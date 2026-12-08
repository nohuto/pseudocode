/*
 * XREFs of ??$ActionSourceWithDataObjectAndDetails@W4NavigationSource@FileExplorerTelemetryBase@@AEAPEAUIUnknown@@AEAPEAUIDataObject@@AEAVContextMenuActionDetails@FileExplorerTelemetry@@@FileExplorerTelemetry@@SAX$$QEAW4NavigationSource@FileExplorerTelemetryBase@@AEAPEAUIUnknown@@AEAPEAUIDataObject@@AEAVContextMenuActionDetails@0@@Z
 * Callers:
 *     ?_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z
 * Callees:
 *     ?ActionSourceWithDataObjectAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIDataObject@@AEAVActionDetails@1@@Z
 *     ?get@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z
 *     ?IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z
 */

char __fastcall FileExplorerTelemetry::ActionSourceWithDataObjectAndDetails<enum FileExplorerTelemetryBase::NavigationSource,IUnknown * &,IDataObject * &,FileExplorerTelemetry::ContextMenuActionDetails &>(
        struct _POINTL *a1,
        IUnknown **a2,
        __int64 *a3,
        __int64 a4)
{
  char result; // al
  __int64 v9; // rcx
  __int64 v10; // rcx

  result = FileExplorerTelemetry::IsEnabled((__int64)a1);
  if ( result )
  {
    wil::details::static_lazy<FileExplorerTelemetry>::get(
      v9,
      (void (__cdecl *)())_lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_);
    return FileExplorerTelemetry::ActionSourceWithDataObjectAndDetails_(v10, a1->x, *a2, *a3, a4);
  }
  return result;
}
