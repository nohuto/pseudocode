/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_88059128bb1281d8063078a8b7bb505f_@@@details@wil@@QEAA@XZ
 * Callers:
 *     ?Alloc@?$SimpleList@VWorkspaceData@@@@QEAAJ_K@Z
 * Callees:
 *     ?Clear@?$SimpleList@VWorkspaceData@@@@QEAAXXZ
 */

void __fastcall wil::details::ScopeExitFn<_lambda_88059128bb1281d8063078a8b7bb505f_>::~ScopeExitFn<_lambda_88059128bb1281d8063078a8b7bb505f_>(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    SimpleList<WorkspaceData>::Clear(*(_QWORD *)a1);
  }
}
