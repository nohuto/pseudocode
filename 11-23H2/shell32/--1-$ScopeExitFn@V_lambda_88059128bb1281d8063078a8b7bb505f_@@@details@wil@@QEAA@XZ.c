/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_88059128bb1281d8063078a8b7bb505f_@@@details@wil@@QEAA@XZ @ 0x1806B8F28
 * Callers:
 *     ?Alloc@?$SimpleList@VWorkspaceData@@@@QEAAJ_K@Z @ 0x1800CF974 (-Alloc@-$SimpleList@VWorkspaceData@@@@QEAAJ_K@Z.c)
 * Callees:
 *     ?Clear@?$SimpleList@VWorkspaceData@@@@QEAAXXZ @ 0x1800CFA74 (-Clear@-$SimpleList@VWorkspaceData@@@@QEAAXXZ.c)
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
