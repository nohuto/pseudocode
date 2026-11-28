/*
 * XREFs of USBPORT_HalAllocateCommonBuffer @ 0x1C00134A0
 * Callers:
 *     USBPORT_OpenEndpoint @ 0x1C0012B54 (USBPORT_OpenEndpoint.c)
 *     USBPORT_PokeEndpoint @ 0x1C00131AC (USBPORT_PokeEndpoint.c)
 *     USBPORT_AllocateControllerCommonBuffers @ 0x1C0027970 (USBPORT_AllocateControllerCommonBuffers.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     _guard_dispatch_icall_nop @ 0x1C0019280 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall USBPORT_HalAllocateCommonBuffer(__int64 a1, unsigned int a2)
{
  ULONG_PTR v2; // rdi
  unsigned int v3; // ebx
  _QWORD *v5; // rsi
  __int64 v7; // rcx
  unsigned int v8; // eax
  unsigned int v9; // r15d
  unsigned __int64 v10; // rbp
  _QWORD **v11; // r14
  KIRQL v12; // r8
  _QWORD *v13; // rax
  _QWORD **v14; // rcx
  _QWORD *v15; // rdx
  unsigned __int64 v16; // rcx
  void *v17; // rdi
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 Pool2; // rax
  __int64 v23; // r9
  PHYSICAL_ADDRESS *v24; // r14
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rbp
  void *ContiguousNodeMemory; // rax
  PHYSICAL_ADDRESS PhysicalAddress; // [rsp+80h] [rbp+8h] BYREF
  __int64 v30; // [rsp+90h] [rbp+18h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  v3 = 0;
  PhysicalAddress.QuadPart = 0LL;
  v5 = 0LL;
  if ( *(_QWORD *)(v2 + 40) )
  {
    v7 = *(_QWORD *)(v2 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v2 + 24)) & *(_DWORD *)(v2 + 32));
    *(_DWORD *)v7 = 1047356257;
    *(_QWORD *)(v7 + 8) = 0LL;
    *(_QWORD *)(v7 + 16) = 0LL;
    *(_QWORD *)(v7 + 24) = a2;
    v2 = *(_QWORD *)(a1 + 64);
  }
  USBPORT_AssertSig(v2, *(_DWORD *)v2, 0x4F444648u);
  v8 = *(_DWORD *)(v2 + 2288);
  v9 = (a2 + 4095) & 0xFFFFF000;
  v10 = -(__int64)(v9 < v8) & 0xFFFFFFFFFFFFFFF8uLL;
  v11 = (_QWORD **)(v2 + (-(__int64)(v9 < v8) & 0xFFFFFFFFFFFFFFF0uLL) + 2256);
  v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 2296));
  v13 = *v11;
  if ( *v11 != v11 )
  {
    while ( 1 )
    {
      v14 = (_QWORD **)*v13;
      v5 = v13 - 1;
      if ( v9 <= *((_DWORD *)v13 + 4) )
        break;
      v13 = (_QWORD *)*v13;
      v5 = 0LL;
      if ( v14 == v11 )
        goto LABEL_8;
    }
    if ( v14[1] != v13 || (v15 = (_QWORD *)v13[1], (_QWORD *)*v15 != v13) )
      __fastfail(3u);
    *v15 = v14;
    v14[1] = v15;
    --*(_DWORD *)(v10 + v2 + 2280);
  }
LABEL_8:
  KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 2296), v12);
  if ( v5 )
  {
    v16 = *((unsigned int *)v5 + 6);
    v17 = (void *)v5[6];
LABEL_10:
    memset(v17, 0, v16);
    goto LABEL_11;
  }
  v5 = 0LL;
  Pool2 = ExAllocatePool2(64LL, 64LL, 1885500277LL);
  v24 = (PHYSICAL_ADDRESS *)Pool2;
  if ( Pool2 )
  {
    v5 = (_QWORD *)Pool2;
    if ( *(_DWORD *)(v2 + 2304) )
    {
      ContiguousNodeMemory = (void *)MmAllocateContiguousNodeMemory(v9, 0LL, 0x7FFFFFFFLL, 0x100000000LL, 4, 0x80000000);
      v27 = (__int64)ContiguousNodeMemory;
      if ( ContiguousNodeMemory )
      {
        PhysicalAddress = MmGetPhysicalAddress(ContiguousNodeMemory);
LABEL_23:
        *(_DWORD *)(v2 + 5372) += v9;
        v24->LowPart = 1114533187;
        v24[3].LowPart = v9;
        v24[4].QuadPart = v27;
        v17 = (void *)(v27 & 0xFFFFFFFFFFFFF000uLL);
        v24[5] = PhysicalAddress;
        v24[6].QuadPart = v27 & 0xFFFFFFFFFFFFF000uLL;
        v16 = v9;
        v24[7].LowPart = PhysicalAddress.LowPart & 0xFFFFF000;
        goto LABEL_10;
      }
    }
    else
    {
      if ( *(_DWORD *)(v2 + 2120) )
      {
        v25 = *(_QWORD *)(v2 + 2144);
        v30 = 0xFFFFFFFFLL;
        v26 = (*(__int64 (__fastcall **)(__int64, __int64 *, _QWORD, PHYSICAL_ADDRESS *, char, unsigned int))(*(_QWORD *)(v25 + 8) + 152LL))(
                v25,
                &v30,
                v9,
                &PhysicalAddress,
                1,
                0x80000000);
      }
      else
      {
        LOBYTE(v23) = 1;
        v26 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, PHYSICAL_ADDRESS *, __int64))(*(_QWORD *)(*(_QWORD *)(v2 + 2128)
                                                                                                 + 8LL)
                                                                                     + 16LL))(
                *(_QWORD *)(v2 + 2128),
                v9,
                &PhysicalAddress,
                v23);
      }
      v27 = v26;
      if ( v26 )
        goto LABEL_23;
    }
    ExFreePoolWithTag(v24, 0x70627375u);
    v5 = 0LL;
  }
LABEL_11:
  v18 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v18 + 40) )
  {
    v19 = *(_QWORD *)(v18 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32));
    *(_DWORD *)v19 = 1013801825;
    if ( v5 )
      v20 = v5[6];
    else
      v20 = 0LL;
    *(_QWORD *)(v19 + 8) = v20;
    if ( v5 )
      v3 = *((_DWORD *)v5 + 14);
    *(_QWORD *)(v19 + 16) = v3;
    *(_QWORD *)(v19 + 24) = v5;
  }
  return v5;
}
