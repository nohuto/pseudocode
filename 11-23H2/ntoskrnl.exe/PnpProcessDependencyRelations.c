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

__int64 __fastcall PnpProcessDependencyRelations(__int64 a1, int a2, int a3, int a4, ULONG_PTR BugCheckParameter3)
{
  __int64 v5; // rbx
  int v9; // edi
  __int64 *DependentList; // rsi
  __int64 *v11; // rbx
  __int64 v13; // rax
  __int64 v14; // r10
  bool v15; // zf
  __int64 v16; // [rsp+30h] [rbp-38h] BYREF

  v5 = *(_QWORD *)(a1 + 32);
  v16 = 0LL;
  v9 = 0;
  PnpAcquireDependencyRelationsLock(0);
  DependentList = PiGetDependentList(v5);
  v11 = (__int64 *)*DependentList;
  while ( v11 != DependentList )
  {
    PiEnumerateDependentListEntry((__int64)v11, (__int64)&v16);
    v11 = (__int64 *)*v11;
    if ( v16 )
    {
      v13 = *(_QWORD *)(v16 + 312);
      v14 = *(_QWORD *)(v13 + 40);
      if ( *(_DWORD *)(v14 + 300) == 784 || *(_DWORD *)(v14 + 300) == 785 )
      {
        v15 = ((*(_DWORD *)(v14 + 304) - 788) & 0xFFFFFFFD) == 0;
      }
      else
      {
        v15 = (unsigned __int8)PipIsDevNodeDNStarted(*(_QWORD *)(v13 + 40)) == 0;
      }
      if ( !v15 )
      {
        v9 = PnpProcessRelation(v14, a2, a3, a4, BugCheckParameter3);
      }
      if ( v9 < 0 )
      {
        break;
      }
    }
  }
  ExReleaseResourceLite(&PiDependencyRelationsLock);
  PpDevNodeUnlockTree(0);
  return (unsigned int)v9;
}
