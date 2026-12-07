/*
 * XREFs of PipAddDependentsToRebuildPowerRelationsQueue
 * Callers:
 *     IoDuplicateDependency
 *     IoResolveDependency
 *     PnpDeleteAllDependencyRelations
 * Callees:
 *     PiEnumerateDependentListEntry
 *     PiGetDependentList
 *     PipAddtoRebuildPowerRelationsQueue
 */

char __fastcall PipAddDependentsToRebuildPowerRelationsQueue(__int64 a1)
{
  __int64 *DependentList; // rax
  __int64 *v2; // rdi
  __int64 *v3; // rbx
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = 0LL;
  DependentList = PiGetDependentList(a1);
  v2 = DependentList;
  v3 = (__int64 *)*DependentList;
  while ( v3 != v2 )
  {
    LOBYTE(DependentList) = PiEnumerateDependentListEntry((__int64)v3, (__int64)&v5, 0LL);
    v3 = (__int64 *)*v3;
    if ( v5 )
    {
      LOBYTE(DependentList) = PipAddtoRebuildPowerRelationsQueue(v5);
    }
  }
  return (char)DependentList;
}
