/*
 * XREFs of ??$ActionSourceWithShellItemAndDetails@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@AEAPEAUIShellItem@@AEAVDefViewInvokeActionDetails@FileExplorerTelemetry@@AEAH@FileExplorerTelemetry@@SAX$$QEAW4NavigationSource@FileExplorerTelemetryBase@@$$QEAPEAUIUnknown@@AEAPEAUIShellItem@@AEAVDefViewInvokeActionDetails@0@AEAH@Z @ 0x180363880
 * Callers:
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x18037F7D4 (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z.c)
 * Callees:
 *     ?IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z @ 0x1800B0BE8 (-IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z @ 0x1800B0C0C (-get@-$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z.c)
 *     ?ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@AEAVActionDetails@1@H@Z @ 0x180367E18 (-ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplore.c)
 */

char __fastcall FileExplorerTelemetry::ActionSourceWithShellItemAndDetails<enum FileExplorerTelemetryBase::NavigationSource,IUnknown *,IShellItem * &,FileExplorerTelemetry::DefViewInvokeActionDetails &,int &>(
        unsigned int *a1,
        _QWORD *a2,
        _QWORD *a3,
        __int64 a4,
        _DWORD *a5)
{
  char result; // al
  __int64 v10; // rcx
  __int64 *v11; // rax

  result = FileExplorerTelemetry::IsEnabled((__int64)a1);
  if ( result )
  {
    v11 = wil::details::static_lazy<FileExplorerTelemetry>::get(
            v10,
            (void (__cdecl *)())_lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_);
    return FileExplorerTelemetry::ActionSourceWithShellItemAndDetails_(v11, *a1, *a2, *a3, a4, *a5);
  }
  return result;
}
