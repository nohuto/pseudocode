/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_2d244b0278302c256aa771d3d156fa63_@@@details@wil@@QEAA@XZ @ 0x180606D44
 * Callers:
 *     ?GetDesktopKey@DesktopData@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180095850 (-GetDesktopKey@DesktopData@@QEBA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXP.c)
 * Callees:
 *     ?Clear@?$SimpleList@VGridWorkspaceWorker@@@@QEAAXXZ @ 0x180095C0C (-Clear@-$SimpleList@VGridWorkspaceWorker@@@@QEAAXXZ.c)
 */

void __fastcall wil::details::ScopeExitFn<_lambda_2d244b0278302c256aa771d3d156fa63_>::~ScopeExitFn<_lambda_2d244b0278302c256aa771d3d156fa63_>(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    SimpleList<GridWorkspaceWorker>::Clear(*(_QWORD *)a1);
  }
}
