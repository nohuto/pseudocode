/*
 * XREFs of NtFreeVirtualMemory
 * Callers:
 *     RtlpInitializeStackTraceDatabase
 * Callees:
 *     MmFreeVirtualMemory
 */

NTSTATUS __stdcall NtFreeVirtualMemory(HANDLE ProcessHandle, PVOID *BaseAddress, PSIZE_T RegionSize, ULONG FreeType)
{
  char PreviousMode; // dl
  __int64 v8; // rcx
  __int64 v9; // rcx
  NTSTATUS result; // eax
  ULONG_PTR v11; // [rsp+38h] [rbp-20h] BYREF
  PVOID v12[3]; // [rsp+40h] [rbp-18h] BYREF

  v12[0] = 0LL;
  v11 = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    v8 = (__int64)BaseAddress;
    if ( (unsigned __int64)BaseAddress >= 0x7FFFFFFF0000LL )
    {
      v8 = 0x7FFFFFFF0000LL;
    }
    *(_QWORD *)v8 = *(_QWORD *)v8;
    v9 = (__int64)RegionSize;
    if ( (unsigned __int64)RegionSize >= 0x7FFFFFFF0000LL )
    {
      v9 = 0x7FFFFFFF0000LL;
    }
    *(_QWORD *)v9 = *(_QWORD *)v9;
  }
  v12[0] = *BaseAddress;
  v11 = *RegionSize;
  result = MmFreeVirtualMemory(
             (__int64)ProcessHandle,
             (unsigned __int64 *)v12,
             (__int64 *)&v11,
             FreeType,
             PreviousMode,
             0);
  if ( result >= 0 )
  {
    *RegionSize = v11;
    *BaseAddress = v12[0];
  }
  return result;
}
