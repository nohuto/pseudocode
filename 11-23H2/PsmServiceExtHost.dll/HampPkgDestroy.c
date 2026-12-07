/*
 * XREFs of ?HampPkgDestroy@@YAXPEAU_CEM_RC_OBJECT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     CemRcObjectCleanup
 *     CemRcObjectDereference
 */

void __fastcall HampPkgDestroy(_RTL_BALANCED_NODE *a1)
{
  unsigned __int64 v2; // rbx
  _QWORD *ParentValue; // rcx

  v2 = (unsigned __int64)a1[1].Children[1] & 0xFFFFFFFFFFFFFFFCuLL;
  CemRcObjectCleanup(a1);
  CemRcObjectDereference((_QWORD *)(v2 - 40));
  ParentValue = (_QWORD *)a1[3].ParentValue;
  if ( ParentValue )
  {
    CemRcObjectDereference(ParentValue);
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
}
