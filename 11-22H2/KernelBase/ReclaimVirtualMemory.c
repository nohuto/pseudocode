/*
 * XREFs of ReclaimVirtualMemory @ 0x1801779C0
 * Callers:
 *     <none>
 * Callees:
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     VirtualAllocExNuma @ 0x18007AD50 (VirtualAllocExNuma.c)
 *     VirtualProtectEx @ 0x18007D650 (VirtualProtectEx.c)
 */

DWORD __cdecl ReclaimVirtualMemory(const void *VirtualAddress, SIZE_T Size)
{
  DWORD v2; // ebx
  char *v4; // rdi
  unsigned __int128 v5; // rtt
  NTSTATUS VirtualMemory; // eax
  NTSTATUS v7; // ecx
  unsigned __int64 v9; // rcx
  _QWORD v11[4]; // [rsp+30h] [rbp-38h] BYREF
  int v12; // [rsp+50h] [rbp-18h]
  int v13; // [rsp+54h] [rbp-14h]
  DWORD flOldProtect; // [rsp+70h] [rbp+8h] BYREF

  v2 = 0;
  v4 = (char *)VirtualAddress;
  if ( !VirtualAddress )
    return 87;
  if ( (unsigned __int64)VirtualAddress % (unsigned int)PageSize )
    return 87;
  if ( !Size )
    return 87;
  *(_QWORD *)&v5 = Size;
  *((_QWORD *)&v5 + 1) = (unsigned __int64)VirtualAddress % (unsigned int)PageSize;
  if ( (unsigned __int64)(v5 % (unsigned int)PageSize) )
    return 87;
  VirtualMemory = NtQueryVirtualMemory(
                    (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                    (PVOID)VirtualAddress,
                    MemoryBasicInformation,
                    v11,
                    0x30uLL,
                    0LL);
  if ( VirtualMemory < 0 )
  {
    v7 = VirtualMemory;
    return RtlNtStatusToDosError(v7);
  }
  if ( v11[3] < Size || v13 != 1 || v12 != 4096 )
  {
    v7 = -1073741755;
    return RtlNtStatusToDosError(v7);
  }
  VirtualProtectEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, v4, Size, 4u, &flOldProtect);
  if ( !VirtualAllocExNuma((HANDLE)0xFFFFFFFFFFFFFFFFLL, v4, Size, 0x1000000u, 4u, 0xFFFFFFFF) )
    return GetLastError();
  v9 = (unsigned __int64)&v4[Size];
  while ( (unsigned __int64)v4 < v9 )
    v4 += (unsigned int)PageSize;
  return v2;
}
