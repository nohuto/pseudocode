/*
 * XREFs of PnpProcessDependencyRelations
 * Callers:
 *     PnpProcessRelation
 * Callees:
 *     ExReleaseResourceLite
 *     PiEnumerateDependentListEntry
 *     PiGetDependentList
 *     PipIsDevNodeDNStarted
 *     PnpAcquireDependencyRelationsLock
 *     PnpProcessRelation
 *     PpDevNodeUnlockTree
 */

__int64 __fastcall PnpProcessDependencyRelations(__int64 a1, int a2, int a3, int a4, ULONG_PTR a5)
{
  __int64 v5; // rbx
  int v9; // edi
  __int64 *DependentList; // rsi
  __int64 *v11; // rbx
  ULONG_PTR BugCheckParameter3; // rbp
  __int64 v14; // rax
  __int64 v15; // r10
  bool v16; // zf
  __int64 v17; // [rsp+30h] [rbp-38h] BYREF
  char v18; // [rsp+70h] [rbp+8h] BYREF

  v5 = *(_QWORD *)(a1 + 32);
  v17 = 0LL;
  v9 = 0;
  PnpAcquireDependencyRelationsLock(0);
  DependentList = PiGetDependentList(v5);
  v11 = (__int64 *)*DependentList;
  if ( (__int64 *)*DependentList != DependentList )
  {
    BugCheckParameter3 = a5;
    do
    {
      PiEnumerateDependentListEntry((__int64)v11, (__int64)&v17, (__int64)&v18);
      v11 = (__int64 *)*v11;
      if ( v17 )
      {
        v14 = *(_QWORD *)(v17 + 312);
        v15 = *(_QWORD *)(v14 + 40);
        if ( *(_DWORD *)(v15 + 300) == 784 || *(_DWORD *)(v15 + 300) == 785 )
        {
          v16 = ((*(_DWORD *)(v15 + 304) - 788) & 0xFFFFFFFD) == 0;
        }
        else
        {
          v16 = (unsigned __int8)PipIsDevNodeDNStarted(*(_QWORD *)(v14 + 40)) == 0;
        }
        if ( !v16 )
        {
          v9 = PnpProcessRelation(v15, a2, a3, a4, BugCheckParameter3);
        }
        if ( v9 < 0 )
        {
          break;
        }
      }
    }
    while ( v11 != DependentList );
  }
  ExReleaseResourceLite(&PiDependencyRelationsLock);
  PpDevNodeUnlockTree(0);
  return (unsigned int)v9;
}
