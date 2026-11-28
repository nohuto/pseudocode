/*
 * XREFs of ??$UIItemsView_ItemsViewFinishedDisplaying@AEAPEAU_ITEMIDLIST_ABSOLUTE@@AEAU_GUID@@AEAIPEADAEBJ@FileExplorerTelemetry@@SAXAEAPEAU_ITEMIDLIST_ABSOLUTE@@AEAU_GUID@@AEAI$$QEAPEADAEBJ@Z @ 0x180056F24
 * Callers:
 *     ?PaintComplete@CDefView@@UEAAXH@Z @ 0x180056960 (-PaintComplete@CDefView@@UEAAXH@Z.c)
 * Callees:
 *     ?UIItemsView_ItemsViewFinishedDisplaying_@FileExplorerTelemetry@@QEBAXPEBU_ITEMIDLIST_ABSOLUTE@@U_GUID@@IPEBDJ@Z @ 0x180057048 (-UIItemsView_ItemsViewFinishedDisplaying_@FileExplorerTelemetry@@QEBAXPEBU_ITEMIDLIST_ABSOLUTE@@.c)
 *     ?IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z @ 0x180077940 (-IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z @ 0x180077964 (-get@-$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z.c)
 */

void __fastcall FileExplorerTelemetry::UIItemsView_ItemsViewFinishedDisplaying<_ITEMIDLIST_ABSOLUTE * &,_GUID &,unsigned int &,char *,long const &>(
        const struct _ITEMIDLIST_ABSOLUTE **a1,
        struct _GUID *a2,
        unsigned int *a3,
        const char **a4,
        int *a5)
{
  __int64 v9; // rcx
  FileExplorerTelemetry *v10; // rcx
  struct _GUID v11; // [rsp+30h] [rbp-18h] BYREF

  if ( FileExplorerTelemetry::IsEnabled((unsigned __int8)a1, (unsigned __int64)a2) )
  {
    wil::details::static_lazy<FileExplorerTelemetry>::get(
      v9,
      _lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_);
    v11 = *a2;
    FileExplorerTelemetry::UIItemsView_ItemsViewFinishedDisplaying_(v10, *a1, &v11, *a3, *a4, *a5);
  }
}
