/*
 * XREFs of IppFindOrCreateGroupForFragment @ 0x1C01A05B0
 * Callers:
 *     IppAddFragmentToGroup @ 0x1C019FE70 (IppAddFragmentToGroup.c)
 * Callees:
 *     INET_UNALIGNED_ADDR_EQUAL @ 0x1C0004814 (INET_UNALIGNED_ADDR_EQUAL.c)
 *     memmove @ 0x1C00D4100 (memmove.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0145D24 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppInsertReassembly @ 0x1C019BD50 (IppInsertReassembly.c)
 *     IppReassemblyHashKey @ 0x1C019C0F8 (IppReassemblyHashKey.c)
 */

__int64 __fastcall IppFindOrCreateGroupForFragment(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        void *Src,
        void *a6,
        int a7,
        int a8,
        char a9,
        __int64 *a10,
        KIRQL *a11,
        _DWORD *a12)
{
  __int64 v12; // rdi
  KSPIN_LOCK *v15; // rbp
  _RTL_DYNAMIC_HASH_TABLE *v18; // r13
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int16 v20; // cx
  __int64 v21; // rbx
  __int64 v22; // rax
  __int64 v23; // r8
  const wchar_t *v24; // r9
  __int64 v25; // rsi
  __int64 v26; // rax
  __int64 v27; // rdi
  __int64 v28; // rdx
  __int128 v30; // [rsp+30h] [rbp-58h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+40h] [rbp-48h] BYREF
  ULONG_PTR v33; // [rsp+E0h] [rbp+58h]

  v12 = a1;
  Context.Signature = 0LL;
  v30 = 0LL;
  v15 = (KSPIN_LOCK *)(a1 + 22320);
  *a10 = 0LL;
  *a12 = 16;
  *a11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 22320));
  v18 = (_RTL_DYNAMIC_HASH_TABLE *)(v12 + 22368);
  v33 = (unsigned int)IppReassemblyHashKey(a2, a7, a4);
  *(_OWORD *)&Context.ChainHead = 0LL;
  for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v12 + 22368), v33, &Context);
        ;
        i = RtlGetNextEntryHashTable(v18, &Context) )
  {
    v21 = (__int64)i;
    if ( !i )
      break;
    if ( i[2].Linkage.Blink == (_LIST_ENTRY *)a2
      && LODWORD(i[5].Linkage.Blink) == a7
      && INET_UNALIGNED_ADDR_EQUAL(*(_WORD *)(v12 + 28), (__int64)&i[5].Linkage.Blink + 4, (__int64)Src)
      && INET_UNALIGNED_ADDR_EQUAL(v20, v21 + 148, (__int64)a6) )
    {
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v21 + 48));
      if ( *(_DWORD *)(v21 + 68) != 1 )
        goto LABEL_23;
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v21 + 48));
      v12 = a1;
    }
  }
  v30 = 1uLL;
  v22 = ExAllocatePool3(64LL, 200LL, 1734758473LL, &v30, 1);
  v21 = v22;
  if ( !v22 )
  {
    KeReleaseSpinLock(v15, *a11);
    if ( byte_1C0221743 < 0 )
    {
      v24 = L"fragment group (IPNG)";
LABEL_19:
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v23, v24);
      goto LABEL_20;
    }
    goto LABEL_20;
  }
  KeInitializeSpinLock((PKSPIN_LOCK)(v22 + 48));
  *(_DWORD *)(v21 + 120) = -1;
  *(_QWORD *)(v21 + 96) = 0LL;
  *(_QWORD *)(v21 + 104) = v21 + 96;
  *(_DWORD *)(v21 + 168) = a8;
  *(_QWORD *)(v21 + 64) = 2LL;
  *(_DWORD *)(v21 + 80) = 0;
  *(_DWORD *)(v21 + 72) = 1024;
  *(_QWORD *)(v21 + 56) = a2;
  *(_QWORD *)(v21 + 112) = 0LL;
  *(_DWORD *)(v21 + 86) = 0;
  *(_WORD *)(v21 + 84) = 0;
  *(_DWORD *)(v21 + 128) = a7;
  *(_DWORD *)(v21 + 124) = 0;
  if ( a9 )
  {
    v25 = FwppGetvSwitchNblContext(a3);
    v26 = NetioAllocateAndReferenceNetBufferAndNetBufferList(0LL, 0LL, 0LL, 0LL, 0, 1);
    v27 = v26;
    if ( !v26 )
      goto LABEL_17;
    if ( (unsigned int)FwppvSwitchCopyVmSwitchNblInfo(v25, v26, a3) )
    {
      LOBYTE(v28) = 1;
      NetioFreeNetBufferAndNetBufferList(v27, v28);
LABEL_17:
      KeReleaseSpinLock(v15, *a11);
      ExFreePoolWithTag((PVOID)v21, 0);
      if ( byte_1C0221743 < 0 )
      {
        v24 = L"vmSwitch OOB data (IPNG)";
        goto LABEL_19;
      }
LABEL_20:
      *a12 = 3;
      return 3221225626LL;
    }
    *(_QWORD *)(v21 + 192) = v27;
    *(_QWORD *)(v21 + 184) = v25;
    FwppReferencevSwitchNblContext(v25);
  }
  *(_OWORD *)(v21 + 24) = 0LL;
  *(_QWORD *)(v21 + 40) = 0LL;
  RtlInitializeTimerWheelEntry(0LL, v21 + 24, 0LL, 0LL);
  *(_DWORD *)(v21 + 76) = MEMORY[0xFFFFF78000000014] / 100000;
  memmove((void *)(v21 + 132), Src, *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL));
  memmove((void *)(v21 + 148), a6, *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL));
  *(_QWORD *)(v21 + 16) = v33;
  *(_QWORD *)(v21 + 176) = &gIPsecDummyReassemblyCtxtInitializer;
  *(_DWORD *)(v21 + 164) = *(_DWORD *)(a3 + 272);
  IppInsertReassembly((__int64)v15, v21);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v21 + 48));
LABEL_23:
  KeReleaseSpinLockFromDpcLevel(v15);
  if ( *(_DWORD *)(v21 + 164) != *(_DWORD *)(a3 + 272) )
    *(_DWORD *)(v21 + 164) = 0;
  *a10 = v21;
  return 0LL;
}
