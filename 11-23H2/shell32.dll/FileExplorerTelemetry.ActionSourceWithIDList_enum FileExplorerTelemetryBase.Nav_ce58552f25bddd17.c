/*
 * XREFs of ??$ActionSourceWithIDList@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@AEAPEAU_ITEMIDLIST_ABSOLUTE@@@FileExplorerTelemetry@@SAX$$QEAW4NavigationSource@FileExplorerTelemetryBase@@$$QEAPEAUIUnknown@@AEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     ?_NavigateTextFilterWorker@CDefView@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@K@Z
 *     ?_SearchOnTextFilter@CDefView@@AEAAJXZ
 * Callees:
 *     ?ActionSourceWithIDList_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?get@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z
 *     ?IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z
 */

char __fastcall FileExplorerTelemetry::ActionSourceWithIDList<enum FileExplorerTelemetryBase::NavigationSource,IUnknown *,_ITEMIDLIST_ABSOLUTE * &>(
        int *a1,
        IUnknown **a2,
        const ITEMIDLIST **a3)
{
  char result; // al
  __int64 v7; // rcx
  __int64 v8; // rcx

  result = FileExplorerTelemetry::IsEnabled((__int64)a1);
  if ( result )
  {
    wil::details::static_lazy<FileExplorerTelemetry>::get(
      v7,
      (void (__cdecl *)())_lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_);
    return FileExplorerTelemetry::ActionSourceWithIDList_(v8, *a1, *a2, *a3);
  }
  return result;
}
