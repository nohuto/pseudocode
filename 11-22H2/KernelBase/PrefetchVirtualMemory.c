/*
 * XREFs of PrefetchVirtualMemory @ 0x180087720
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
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
  sub_18002BF60(v4);
  return 0;
}
