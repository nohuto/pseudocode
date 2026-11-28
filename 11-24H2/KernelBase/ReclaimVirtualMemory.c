/*
 * XREFs of ReclaimVirtualMemory @ 0x180182DB0
 * Callers:
 *     <none>
 * Callees:
 *     VirtualProtectEx @ 0x1800BA1C0 (VirtualProtectEx.c)
 *     VirtualAllocExNuma @ 0x1800BA6C0 (VirtualAllocExNuma.c)
 */

DWORD __cdecl ReclaimVirtualMemory(const void *VirtualAddress, SIZE_T Size)
{
  DWORD v2; // ebx
  char *v4; // rdi
  unsigned __int128 v5; // rtt
  NTSTATUS v6; // eax
  NTSTATUS v7; // ecx
  unsigned __int64 v8; // rcx
  __int128 VirtualMemoryInformation; // [rsp+30h] [rbp-38h] BYREF
  __int128 v11; // [rsp+40h] [rbp-28h]
  __int128 v12; // [rsp+50h] [rbp-18h]
  DWORD flOldProtect; // [rsp+70h] [rbp+8h] BYREF

  v2 = 0;
  flOldProtect = 0;
  v4 = (char *)VirtualAddress;
  VirtualMemoryInformation = 0LL;
  v11 = 0LL;
  v12 = 0LL;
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
  v6 = NtQueryVirtualMemory(
         (HANDLE)0xFFFFFFFFFFFFFFFFLL,
         (PVOID)VirtualAddress,
         MemoryBasicInformation,
         &VirtualMemoryInformation,
         0x30uLL,
         0LL);
  if ( v6 < 0 )
  {
    v7 = v6;
    return RtlNtStatusToDosError(v7);
  }
  if ( *((_QWORD *)&v11 + 1) < Size || DWORD1(v12) != 1 || (_DWORD)v12 != 4096 )
  {
    v7 = -1073741755;
    return RtlNtStatusToDosError(v7);
  }
  VirtualProtectEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, v4, Size, 4u, &flOldProtect);
  if ( !VirtualAllocExNuma((HANDLE)0xFFFFFFFFFFFFFFFFLL, v4, Size, 0x1000000u, 4u, 0xFFFFFFFF) )
    return NtCurrentTeb()->LastErrorValue;
  v8 = (unsigned __int64)&v4[Size];
  while ( (unsigned __int64)v4 < v8 )
    v4 += (unsigned int)PageSize;
  return v2;
}
