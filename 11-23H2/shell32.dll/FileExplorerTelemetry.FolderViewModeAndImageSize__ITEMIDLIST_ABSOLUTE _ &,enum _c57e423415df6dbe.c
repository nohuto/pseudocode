/*
 * XREFs of ??$FolderViewModeAndImageSize@AEAPEAU_ITEMIDLIST_ABSOLUTE@@W4FOLDERVIEWMODE@@IPEAGAEAHPEAGAEAHAEBW4DateViewFormat@FileExplorerTelemetry@@@FileExplorerTelemetry@@SAXAEAPEAU_ITEMIDLIST_ABSOLUTE@@$$QEAW4FOLDERVIEWMODE@@$$QEAI$$QEAPEAGAEAH34AEBW4DateViewFormat@0@@Z
 * Callers:
 *     ?_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ
 * Callees:
 *     ?FolderViewModeAndImageSize_@FileExplorerTelemetry@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@W4FOLDERVIEWMODE@@IPEBGH2HW4DateViewFormat@1@@Z
 *     ?get@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z
 *     ?IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z
 */

void __fastcall FileExplorerTelemetry::FolderViewModeAndImageSize<_ITEMIDLIST_ABSOLUTE * &,enum FOLDERVIEWMODE,unsigned int,unsigned short *,int &,unsigned short *,int &,enum FileExplorerTelemetry::DateViewFormat const &>(
        const ITEMIDLIST **a1,
        unsigned int *a2,
        unsigned int *a3,
        __int64 *a4,
        int *a5,
        __int64 *a6,
        int *a7,
        int *a8)
{
  __int64 v12; // rcx

  if ( FileExplorerTelemetry::IsEnabled((__int64)a1) )
  {
    wil::details::static_lazy<FileExplorerTelemetry>::get(
      v12,
      (void (__cdecl *)())_lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_);
    FileExplorerTelemetry::FolderViewModeAndImageSize_(
      (unsigned int)*a5,
      *a1,
      *a2,
      (const char *)*a3,
      *a4,
      *a5,
      *a6,
      *a7,
      *a8);
  }
}
