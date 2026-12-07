/*
 * XREFs of IppFindOrCreateLocalAddressIdentifier
 * Callers:
 *     IppCreateLocalAddress
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 *     memcmp
 *     memmove
 */

_QWORD *__fastcall IppFindOrCreateLocalAddressIdentifier(__int64 a1, const void *a2, int a3)
{
  __int64 v3; // r15
  KSPIN_LOCK *v4; // r12
  unsigned int v8; // edi
  _QWORD **v9; // rsi
  _QWORD *v10; // r14
  size_t v11; // rax
  _QWORD *v12; // rdi
  ULONG v13; // r8d
  _DWORD *Pool2; // rax
  __int64 v15; // r8
  _QWORD *v16; // rcx
  _QWORD *v17; // rax
  KIRQL NewIrql; // [rsp+60h] [rbp+8h]
  size_t Size; // [rsp+78h] [rbp+20h]

  v3 = *(_QWORD *)(a1 + 40);
  v4 = (KSPIN_LOCK *)(a1 + 680);
  v8 = *(unsigned __int16 *)(*(_QWORD *)(v3 + 16) + 6LL);
  v9 = (_QWORD **)(a1 + 688);
  NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 680));
  v10 = *v9;
  v11 = v8;
  Size = v8;
  if ( *v9 == v9 )
  {
LABEL_5:
    v13 = 1767978057;
    if ( *(_WORD *)(v3 + 28) != 2 )
    {
      v13 = 1767978569;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, *(unsigned __int16 *)(v3 + 64), v13);
    v12 = Pool2;
    if ( Pool2 )
    {
      *(_QWORD *)Pool2 = Pool2 + 10;
      Pool2[2] = a3;
      Pool2[8] = 1;
      memmove(Pool2 + 10, a2, Size);
      v16 = *(_QWORD **)(a1 + 696);
      v17 = v12 + 2;
      if ( (_QWORD **)*v16 != v9 )
      {
        __fastfail(3u);
      }
      *v17 = v9;
      v12[3] = v16;
      *v16 = v17;
      *(_QWORD *)(a1 + 696) = v17;
      ++*(_DWORD *)(a1 + 704);
    }
    else if ( unk_1C0222703 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v15,
        L"address identifier (IPNG)");
    }
  }
  else
  {
    while ( 1 )
    {
      v12 = v10 - 2;
      if ( !memcmp((const void *)*(v10 - 2), a2, v11) && *((_DWORD *)v12 + 2) == a3 )
      {
        break;
      }
      v10 = (_QWORD *)*v10;
      if ( v10 == v9 )
      {
        goto LABEL_5;
      }
      v11 = Size;
    }
    _InterlockedIncrement((volatile signed __int32 *)v12 + 8);
  }
  KeReleaseSpinLock(v4, NewIrql);
  return v12;
}
