/*
 * XREFs of OfferVirtualMemoryInternal @ 0x1800B9DE0
 * Callers:
 *     OfferVirtualMemory @ 0x180182C60 (OfferVirtualMemory.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     VirtualProtectEx @ 0x1800BA1C0 (VirtualProtectEx.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     __chkstk_1 @ 0x180199DA3 (__chkstk_1.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

ULONG __fastcall OfferVirtualMemoryInternal(unsigned __int64 a1, ULONG_PTR a2, unsigned int a3, int a4)
{
  unsigned __int128 v7; // rtt
  int VirtualMemory; // eax
  char *v9; // rsi
  unsigned int v10; // r14d
  ULONG_PTR v11; // r8
  __int64 v12; // rdx
  void **v13; // rdi
  char *v14; // rax
  void **v15; // rbx
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rdx
  int v18; // eax
  unsigned int v19; // eax
  int v20; // eax
  unsigned int VmInformation; // [rsp+30h] [rbp-D0h] BYREF
  PVOID BaseAddress; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v24; // [rsp+40h] [rbp-C0h]
  DWORD flOldProtect; // [rsp+44h] [rbp-BCh] BYREF
  ULONG_PTR RegionSize; // [rsp+48h] [rbp-B8h] BYREF
  _MEMORY_RANGE_ENTRY VirtualAddresses; // [rsp+50h] [rbp-B0h] BYREF
  __int128 VirtualMemoryInformation; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v29; // [rsp+70h] [rbp-90h]
  __int128 v30; // [rsp+80h] [rbp-80h]
  void *v31[14]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v32; // [rsp+100h] [rbp+0h] BYREF

  v24 = a3;
  flOldProtect = 0;
  VmInformation = 0;
  VirtualAddresses = 0LL;
  VirtualMemoryInformation = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  if ( !a1 )
    return 87;
  if ( a1 % (unsigned int)PageSize )
    return 87;
  if ( !a2 )
    return 87;
  *(_QWORD *)&v7 = a2;
  *((_QWORD *)&v7 + 1) = a1 % (unsigned int)PageSize;
  if ( (unsigned __int64)(v7 % (unsigned int)PageSize) )
    return 87;
  VirtualMemory = NtQueryVirtualMemory(
                    (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                    (PVOID)a1,
                    MemoryBasicInformation,
                    &VirtualMemoryInformation,
                    0x30uLL,
                    0LL);
  if ( VirtualMemory < 0 )
    return RtlNtStatusToDosError(VirtualMemory);
  if ( *((_QWORD *)&v29 + 1) < a2 || (_QWORD)v30 != 0x400001000LL )
    return RtlNtStatusToDosError(-1073741755);
  v9 = (char *)a1;
  v10 = 0;
LABEL_9:
  v11 = a2 + a1;
  while ( 1 )
  {
    if ( (unsigned __int64)v9 >= v11 )
      goto LABEL_25;
    v12 = (unsigned int)PageSize;
    v13 = v31;
    v14 = (char *)v11;
    if ( v11 >= (unsigned __int64)&v9[(_DWORD)PageSize << 8] )
      v14 = &v9[(_DWORD)PageSize << 8];
    for ( ; v9 < v14; v13 += 2 )
    {
      *v13 = v9;
      v9 += v12;
    }
    VirtualMemory = NtQueryVirtualMemory(
                      (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                      0LL,
                      MemoryWorkingSetExInformation,
                      v31,
                      ((_DWORD)v13 - ((unsigned int)&v32 - 112)) & 0xFFFFFFF0,
                      0LL);
    if ( VirtualMemory < 0 )
      break;
    v15 = v31;
    v11 = a2 + a1;
    if ( v31 < v13 )
    {
      do
      {
        v16 = (unsigned __int64)v15[1];
        if ( (v16 & 1) != 0 || ((unsigned __int64)v15[1] & 0xC00000) == 0x400000 )
        {
          v17 = v16 >> 24;
          if ( (v17 & 7) > v10 )
            v10 = v17 & 7;
          if ( a4 )
            memset_0(*v15, 0, (unsigned int)PageSize);
        }
        v15 += 2;
      }
      while ( v15 < v13 );
      goto LABEL_9;
    }
  }
  if ( !a4 )
    return RtlNtStatusToDosError(VirtualMemory);
  memset_0(v31[0], 0, a2 + a1 - (unsigned __int64)v31[0]);
  v10 = 4;
LABEL_25:
  BaseAddress = (PVOID)a1;
  RegionSize = a2;
  if ( a1 < (unsigned int)ReserveAlignment )
  {
    RtlSetLastWin32Error(0x57u);
    return NtCurrentTeb()->LastErrorValue;
  }
  v18 = NtAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, &RegionSize, 0x80000u, 4u);
  if ( v18 < 0 )
  {
    BaseSetLastNTError(v18);
    return NtCurrentTeb()->LastErrorValue;
  }
  if ( BaseAddress != (PVOID)a1 )
    return NtCurrentTeb()->LastErrorValue;
  v19 = 1;
  if ( !a4 )
    v19 = v24;
  VmInformation = v19;
  if ( v19 < v10 )
  {
    VirtualAddresses.VirtualAddress = (PVOID)a1;
    VirtualAddresses.NumberOfBytes = a2;
    NtSetInformationVirtualMemory(
      (HANDLE)0xFFFFFFFFFFFFFFFFLL,
      VmPagePriorityInformation,
      1uLL,
      &VirtualAddresses,
      &VmInformation,
      4u);
  }
  if ( a4 )
  {
    RegionSize = a2;
    BaseAddress = (PVOID)a1;
    v20 = NtUnlockVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, 1u);
    if ( v20 < 0 )
      BaseSetLastNTError(v20);
  }
  else
  {
    VirtualProtectEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, (LPVOID)a1, a2, 1u, &flOldProtect);
  }
  return 0;
}
