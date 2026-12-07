/*
 * XREFs of PnpBuildRemovalRelationList
 * Callers:
 *     PnpProcessQueryRemoveAndEject
 * Callees:
 *     IopAllocateRelationList
 *     IopFreeRelationList
 *     IopSortRelationListForRemove
 *     PnpProcessRelation
 */

__int64 __fastcall PnpBuildRemovalRelationList(__int64 a1, int a2, __int64 a3, __int64 **a4)
{
  __int64 v4; // rax
  __int64 v8; // r14
  __int64 *BugCheckParameter3; // rax
  __int64 *v10; // rbx
  int v11; // edi

  v4 = *(_QWORD *)(a1 + 312);
  *a4 = 0LL;
  v8 = *(_QWORD *)(v4 + 40);
  BugCheckParameter3 = (__int64 *)IopAllocateRelationList(a2);
  v10 = BugCheckParameter3;
  if ( !BugCheckParameter3 )
  {
    return 3221225626LL;
  }
  v11 = PnpProcessRelation(v8, a2, 2LL, a3, BugCheckParameter3);
  if ( v11 < 0 )
  {
    IopFreeRelationList((_DWORD **)v10);
  }
  else
  {
    *a4 = v10;
    IopSortRelationListForRemove((__int64)v10);
  }
  return (unsigned int)v11;
}
