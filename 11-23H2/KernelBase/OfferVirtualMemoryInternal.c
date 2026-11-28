/*
 * XREFs of OfferVirtualMemoryInternal @ 0x1800036D4
 * Callers:
 *     DiscardVirtualMemory @ 0x1800036C0 (DiscardVirtualMemory.c)
 *     OfferVirtualMemory @ 0x180170220 (OfferVirtualMemory.c)
 * Callees:
 *     ProcessVirtualMemory @ 0x18000386C (ProcessVirtualMemory.c)
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     VirtualUnlock @ 0x180076450 (VirtualUnlock.c)
 *     VirtualAllocExNuma @ 0x18007AC40 (VirtualAllocExNuma.c)
 *     VirtualProtectEx @ 0x18007D540 (VirtualProtectEx.c)
 */

__int64 __fastcall OfferVirtualMemoryInternal(
        unsigned __int64 lpAddress,
        SIZE_T dwSize,
        unsigned int a3,
        unsigned int a4)
{
  unsigned int v4; // ebx
  unsigned __int128 v9; // rtt
  NTSTATUS VirtualMemory; // eax
  unsigned int v11; // r15d
  unsigned int v12; // eax
  NTSTATUS v14; // ecx
  unsigned int VmInformation; // [rsp+30h] [rbp-50h] BYREF
  DWORD flOldProtect; // [rsp+34h] [rbp-4Ch] BYREF
  _MEMORY_RANGE_ENTRY VirtualAddresses; // [rsp+38h] [rbp-48h] BYREF
  _BYTE VirtualMemoryInformation[24]; // [rsp+48h] [rbp-38h] BYREF
  SIZE_T v20; // [rsp+60h] [rbp-20h]
  int v21; // [rsp+68h] [rbp-18h]
  int v22; // [rsp+6Ch] [rbp-14h]
  unsigned int v23; // [rsp+B0h] [rbp+30h] BYREF

  v4 = 0;
  if ( !lpAddress )
    return 87;
  if ( lpAddress % (unsigned int)Size )
    return 87;
  if ( !dwSize )
    return 87;
  *(_QWORD *)&v9 = dwSize;
  *((_QWORD *)&v9 + 1) = lpAddress % (unsigned int)Size;
  if ( (unsigned __int64)(v9 % (unsigned int)Size) )
    return 87;
  VirtualMemory = NtQueryVirtualMemory(
                    (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                    (PVOID)lpAddress,
                    MemoryBasicInformation,
                    VirtualMemoryInformation,
                    0x30uLL,
                    0LL);
  if ( VirtualMemory < 0 )
    goto LABEL_22;
  if ( v22 != 4 || v20 < dwSize || v21 != 4096 )
  {
    v14 = -1073741755;
    return RtlNtStatusToDosError(v14);
  }
  VirtualMemory = ProcessVirtualMemory(lpAddress, dwSize, a4, &v23);
  if ( VirtualMemory >= 0 )
  {
    v11 = v23;
    goto LABEL_11;
  }
  if ( !a4 )
  {
LABEL_22:
    v14 = VirtualMemory;
    return RtlNtStatusToDosError(v14);
  }
  v11 = 4;
LABEL_11:
  if ( VirtualAllocExNuma((HANDLE)0xFFFFFFFFFFFFFFFFLL, (LPVOID)lpAddress, dwSize, 0x80000u, 4u, 0xFFFFFFFF) != (LPVOID)lpAddress )
    return GetLastError();
  v12 = 1;
  if ( !a4 )
    v12 = a3;
  VmInformation = v12;
  if ( v12 < v11 )
  {
    VirtualAddresses.VirtualAddress = (PVOID)lpAddress;
    VirtualAddresses.NumberOfBytes = dwSize;
    NtSetInformationVirtualMemory(
      (HANDLE)0xFFFFFFFFFFFFFFFFLL,
      VmPagePriorityInformation,
      1uLL,
      &VirtualAddresses,
      &VmInformation,
      4u);
  }
  if ( a4 )
    VirtualUnlock((LPVOID)lpAddress, dwSize);
  else
    VirtualProtectEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, (LPVOID)lpAddress, dwSize, 1u, &flOldProtect);
  return v4;
}
