/*
 * XREFs of MapUserPhysicalPages @ 0x180177830
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __stdcall MapUserPhysicalPages(PVOID VirtualAddress, ULONG_PTR NumberOfPages, PULONG_PTR PageArray)
{
  int v3; // eax

  v3 = NtMapUserPhysicalPages(VirtualAddress, NumberOfPages, PageArray);
  if ( v3 >= 0 )
    return 1;
  sub_18002BF60(v3);
  return 0;
}
