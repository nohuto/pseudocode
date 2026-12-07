/*
 * XREFs of ?HamRcNodeCleanup@@YAXPEAU_HAM_RC_TREE_NODE@@@Z
 * Callers:
 *     ?HampHostIdStoreApplicationDestroy@@YAXPEAU_CEM_RC_OBJECT@@@Z
 *     ?HampHostIdStoreLeafDestroy@@YAXPEAU_CEM_RC_OBJECT@@@Z
 *     ?HampPkgDestroy@@YAXPEAU_CEM_RC_OBJECT@@@Z
 *     ?HampUserDestroy@@YAXPEAU_CEM_RC_OBJECT@@@Z
 * Callees:
 *     CemRcObjectCleanup
 *     CemRcObjectDereference
 */

void __fastcall HamRcNodeCleanup(_RTL_BALANCED_NODE *a1)
{
  unsigned __int64 v1; // rbx

  v1 = (unsigned __int64)a1[1].Children[1] & 0xFFFFFFFFFFFFFFFCuLL;
  CemRcObjectCleanup(a1);
  CemRcObjectDereference((_QWORD *)(v1 - 40));
}
