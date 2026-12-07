/*
 * XREFs of ?HamRcLeafCleanup@@YAXPEAU_HAM_RC_TREE_LEAF@@@Z
 * Callers:
 *     ?HampHostIdStoreLeafDestroy@@YAXPEAU_CEM_RC_OBJECT@@@Z
 * Callees:
 *     CemRcObjectCleanup
 *     CemRcObjectDereference
 */

void __fastcall HamRcLeafCleanup(_RTL_BALANCED_NODE *a1)
{
  unsigned __int64 v1; // rbx

  v1 = (unsigned __int64)a1[1].Children[1] & 0xFFFFFFFFFFFFFFFCuLL;
  CemRcObjectCleanup(a1);
  CemRcObjectDereference((_QWORD *)(v1 - 40));
}
