/*
 * XREFs of AllocateUserPhysicalPages @ 0x1801774D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __stdcall AllocateUserPhysicalPages(HANDLE hProcess, PULONG_PTR NumberOfPages, PULONG_PTR PageArray)
{
  int UserPhysicalPages; // eax

  UserPhysicalPages = NtAllocateUserPhysicalPages(hProcess, NumberOfPages, PageArray);
  if ( UserPhysicalPages >= 0 )
    return 1;
  sub_18002BF60(UserPhysicalPages);
  return 0;
}
