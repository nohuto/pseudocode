/*
 * XREFs of CmpInitializeKeyNodeStack
 * Callers:
 *     CmpDoAccessCheckOnLayeredSubtree
 *     CmpFullPromoteHiveRootFromKcbStack
 *     CmpGetSubKeyCountForKcbStack
 *     CmpKeyEnumStackInitialize
 *     CmpKeyEnumStackStartFromKcbStack
 *     CmpPromoteSingleKeyFromKcbStacks
 *     CmpPromoteSingleKeyFromParentKcbAndChildKeyNode
 *     CmpPromoteSubtree
 *     CmpValueEnumStackStartFromKcbStack
 *     CmQueryLayeredKey
 *     CmRenameKey
 *     CmSaveKey
 * Callees:
 *     HvpGetCellContextReinitialize
 *     memset
 */

__int64 __fastcall CmpInitializeKeyNodeStack(void *a1)
{
  __int64 v2; // rbx
  __int64 v3; // rdi
  __int64 result; // rax

  memset(a1, 0, 0x50uLL);
  v2 = (__int64)a1 + 32;
  v3 = 2LL;
  do
  {
    *(_OWORD *)(v2 - 24) = 0LL;
    *(_OWORD *)(v2 - 8) = 0LL;
    *(_DWORD *)(v2 - 16) = -1;
    result = HvpGetCellContextReinitialize(v2);
    v2 += 32LL;
    --v3;
  }
  while ( v3 );
  return result;
}
