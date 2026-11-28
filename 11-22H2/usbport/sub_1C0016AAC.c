/*
 * XREFs of sub_1C0016AAC @ 0x1C0016AAC
 * Callers:
 *     sub_1C0015634 @ 0x1C0015634 (sub_1C0015634.c)
 *     sub_1C0015EE0 @ 0x1C0015EE0 (sub_1C0015EE0.c)
 *     sub_1C0027550 @ 0x1C0027550 (sub_1C0027550.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     _guard_dispatch_icall_nop @ 0x1C001F6C0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall sub_1C0016AAC(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  unsigned int v3; // ebx
  _QWORD *v5; // rsi
  __int64 v7; // rcx
  ULONG_PTR v8; // r15
  unsigned int v9; // eax
  unsigned int v10; // ebp
  unsigned __int64 v11; // rdi
  _QWORD **v12; // r14
  KIRQL v13; // r8
  _QWORD *v14; // rax
  _QWORD **v15; // rcx
  _QWORD *v16; // rdx
  unsigned __int64 v17; // rcx
  void *v18; // rdi
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 Pool2; // rax
  __int64 v24; // r9
  PHYSICAL_ADDRESS *v25; // r14
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rdi
  void *ContiguousNodeMemory; // rax
  PHYSICAL_ADDRESS PhysicalAddress; // [rsp+80h] [rbp+8h] BYREF
  __int64 v31; // [rsp+90h] [rbp+18h] BYREF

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
  }
  v8 = *(_QWORD *)(a1 + 64);
  sub_1C00117B0(v8, *(_DWORD *)v8, 0x4F444648u);
  v9 = *(_DWORD *)(v8 + 2288);
  v10 = (a2 + 4095) & 0xFFFFF000;
  v11 = -(__int64)(v10 < v9) & 0xFFFFFFFFFFFFFFF8uLL;
  v12 = (_QWORD **)(v8 + (-(__int64)(v10 < v9) & 0xFFFFFFFFFFFFFFF0uLL) + 2256);
  v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v8 + 2296));
  v14 = *v12;
  if ( *v12 != v12 )
  {
    while ( 1 )
    {
      v15 = (_QWORD **)*v14;
      v5 = v14 - 1;
      if ( v10 <= *((_DWORD *)v14 + 4) )
        break;
      v14 = (_QWORD *)*v14;
      v5 = 0LL;
      if ( v15 == v12 )
        goto LABEL_8;
    }
    if ( v15[1] != v14 || (v16 = (_QWORD *)v14[1], (_QWORD *)*v16 != v14) )
      __fastfail(3u);
    *v16 = v15;
    v15[1] = v16;
    --*(_DWORD *)(v11 + v8 + 2280);
  }
LABEL_8:
  KeReleaseSpinLock((PKSPIN_LOCK)(v8 + 2296), v13);
  if ( v5 )
  {
    v17 = *((unsigned int *)v5 + 6);
    v18 = (void *)v5[6];
LABEL_10:
    memset(v18, 0, v17);
    goto LABEL_11;
  }
  v5 = 0LL;
  Pool2 = ExAllocatePool2(64LL, 64LL, 1885500277LL);
  v25 = (PHYSICAL_ADDRESS *)Pool2;
  if ( Pool2 )
  {
    v5 = (_QWORD *)Pool2;
    if ( *(_DWORD *)(v8 + 2304) )
    {
      ContiguousNodeMemory = (void *)MmAllocateContiguousNodeMemory(
                                       v10,
                                       0LL,
                                       0x7FFFFFFFLL,
                                       0x100000000LL,
                                       4,
                                       0x80000000);
      v28 = (__int64)ContiguousNodeMemory;
      if ( ContiguousNodeMemory )
      {
        PhysicalAddress = MmGetPhysicalAddress(ContiguousNodeMemory);
LABEL_23:
        *(_DWORD *)(v8 + 5372) += v10;
        v25->LowPart = 1114533187;
        v25[3].LowPart = v10;
        v25[4].QuadPart = v28;
        v18 = (void *)(v28 & 0xFFFFFFFFFFFFF000uLL);
        v25[5] = PhysicalAddress;
        v25[6].QuadPart = (LONGLONG)v18;
        v17 = v10;
        v25[7].LowPart = PhysicalAddress.LowPart & 0xFFFFF000;
        goto LABEL_10;
      }
    }
    else
    {
      if ( *(_DWORD *)(v8 + 2120) )
      {
        v26 = *(_QWORD *)(v8 + 2144);
        v31 = 0xFFFFFFFFLL;
        v27 = (*(__int64 (__fastcall **)(__int64, __int64 *, _QWORD, PHYSICAL_ADDRESS *, char, unsigned int))(*(_QWORD *)(v26 + 8) + 152LL))(
                v26,
                &v31,
                v10,
                &PhysicalAddress,
                1,
                0x80000000);
      }
      else
      {
        LOBYTE(v24) = 1;
        v27 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, PHYSICAL_ADDRESS *, __int64))(*(_QWORD *)(*(_QWORD *)(v8 + 2128)
                                                                                                 + 8LL)
                                                                                     + 16LL))(
                *(_QWORD *)(v8 + 2128),
                v10,
                &PhysicalAddress,
                v24);
      }
      v28 = v27;
      if ( v27 )
        goto LABEL_23;
    }
    ExFreePoolWithTag(v25, 0x70627375u);
    v5 = 0LL;
  }
LABEL_11:
  v19 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v19 + 40) )
  {
    v20 = *(_QWORD *)(v19 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32));
    *(_DWORD *)v20 = 1013801825;
    if ( v5 )
      v21 = v5[6];
    else
      v21 = 0LL;
    *(_QWORD *)(v20 + 8) = v21;
    if ( v5 )
      v3 = *((_DWORD *)v5 + 14);
    *(_QWORD *)(v20 + 16) = v3;
    *(_QWORD *)(v20 + 24) = v5;
  }
  return v5;
}
