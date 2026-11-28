/*
 * XREFs of PrefetchVirtualMemory @ 0x1800847A0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 */

BOOL __cdecl PrefetchVirtualMemory(
        HANDLE hProcess,
        ULONG_PTR NumberOfEntries,
        PWIN32_MEMORY_RANGE_ENTRY VirtualAddresses,
        ULONG Flags)
{
  int v4; // eax
  ULONG VmInformation; // [rsp+58h] [rbp+20h] BYREF

  VmInformation = Flags;
  v4 = NtSetInformationVirtualMemory(
         hProcess,
         VmPrefetchInformation,
         NumberOfEntries,
         (PMEMORY_RANGE_ENTRY)VirtualAddresses,
         &VmInformation,
         4u);
  if ( v4 >= 0 )
    return 1;
  BaseSetLastNTError(v4);
  return 0;
}
