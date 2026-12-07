/*
 * XREFs of ??$NavPaneResult@W4FavoritesState@FileExplorerTelemetry@@AEAW4ShowAllFoldersState@2@AEAW4ShowLibrariesState@2@AEAW4ExpandToOpenFolderState@2@AEB_NAEAJAEAV?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@FileExplorerTelemetry@@SAX$$QEAW4FavoritesState@0@AEAW4ShowAllFoldersState@0@AEAW4ShowLibrariesState@0@AEAW4ExpandToOpenFolderState@0@AEB_NAEAJAEAV?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@Z
 * Callers:
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z
 * Callees:
 *     ?get@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z
 *     ?IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z
 *     ?NavPaneResult_@FileExplorerTelemetry@@QEBAXW4FavoritesState@1@W4ShowAllFoldersState@1@W4ShowLibrariesState@1@W4ExpandToOpenFolderState@1@_NJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 */

void __fastcall FileExplorerTelemetry::NavPaneResult<enum FileExplorerTelemetry::FavoritesState,enum FileExplorerTelemetry::ShowAllFoldersState &,enum FileExplorerTelemetry::ShowLibrariesState &,enum FileExplorerTelemetry::ExpandToOpenFolderState &,bool const &,long &,CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE> &>(
        unsigned int *a1,
        unsigned int *a2,
        unsigned int *a3,
        _DWORD *a4,
        char *a5,
        int *a6,
        struct _ITEMIDLIST_ABSOLUTE **a7)
{
  __int64 v11; // rcx
  __int64 v12; // rcx

  if ( FileExplorerTelemetry::IsEnabled((__int64)a1) )
  {
    wil::details::static_lazy<FileExplorerTelemetry>::get(
      v11,
      (void (__cdecl *)())_lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_);
    LOBYTE(v12) = *a5;
    FileExplorerTelemetry::NavPaneResult_(
      v12,
      (const unsigned __int16 *)*a1,
      *a2,
      (const char *)*a3,
      *a4,
      *a5,
      *a6,
      *a7);
  }
}
