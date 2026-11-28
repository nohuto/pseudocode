/*
 * XREFs of IppFindOrCreateLocalAddressIdentifier @ 0x1C008E97C
 * Callers:
 *     IppCreateLocalAddress @ 0x1C008E1B8 (IppCreateLocalAddress.c)
 * Callees:
 *     memcmp @ 0x1C00C8F20 (memcmp.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 */

_QWORD *__fastcall IppFindOrCreateLocalAddressIdentifier(__int64 a1, const void *a2, int a3)
{
  __int64 v3; // r15
  const void *v6; // r13
  size_t v7; // r12
  _QWORD **v8; // rsi
  _QWORD *v9; // r14
  _QWORD *v10; // rdi
  __int64 v11; // r8
  __int64 Pool2; // rax
  __int64 v13; // r8
  _QWORD *v14; // rcx
  _QWORD *v15; // rax
  KIRQL NewIrql; // [rsp+60h] [rbp+8h]
  KSPIN_LOCK *SpinLock; // [rsp+78h] [rbp+20h]

  v3 = *(_QWORD *)(a1 + 40);
  v6 = a2;
  v7 = *(unsigned __int16 *)(*(_QWORD *)(v3 + 16) + 6LL);
  SpinLock = (KSPIN_LOCK *)(a1 + 680);
  v8 = (_QWORD **)(a1 + 688);
  NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 680));
  v9 = *v8;
  if ( *v8 == v8 )
  {
LABEL_5:
    v11 = 1767978057LL;
    if ( *(_WORD *)(v3 + 28) != 2 )
      v11 = 1767978569LL;
    Pool2 = ExAllocatePool2(64LL, *(unsigned __int16 *)(v3 + 64), v11);
    v10 = (_QWORD *)Pool2;
    if ( Pool2 )
    {
      *(_DWORD *)(Pool2 + 8) = a3;
      *(_QWORD *)Pool2 = Pool2 + 40;
      *(_DWORD *)(Pool2 + 32) = 1;
      memmove((void *)(Pool2 + 40), v6, v7);
      v14 = *(_QWORD **)(a1 + 696);
      v15 = v10 + 2;
      if ( (_QWORD **)*v14 != v8 )
        __fastfail(3u);
      *v15 = v8;
      v10[3] = v14;
      *v14 = v15;
      *(_QWORD *)(a1 + 696) = v15;
      ++*(_DWORD *)(a1 + 704);
    }
    else if ( byte_1C0219083 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v13,
        L"address identifier (IPNG)");
    }
  }
  else
  {
    while ( 1 )
    {
      v10 = v9 - 2;
      if ( !memcmp((const void *)*(v9 - 2), a2, v7) && *((_DWORD *)v10 + 2) == a3 )
        break;
      v9 = (_QWORD *)*v9;
      if ( v9 == v8 )
      {
        v6 = a2;
        goto LABEL_5;
      }
    }
    _InterlockedIncrement((volatile signed __int32 *)v10 + 8);
  }
  KeReleaseSpinLock(SpinLock, NewIrql);
  return v10;
}
