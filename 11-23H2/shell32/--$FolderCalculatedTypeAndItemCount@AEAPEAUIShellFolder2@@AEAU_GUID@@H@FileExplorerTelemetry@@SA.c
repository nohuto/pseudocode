/*
 * XREFs of ??$FolderCalculatedTypeAndItemCount@AEAPEAUIShellFolder2@@AEAU_GUID@@H@FileExplorerTelemetry@@SAXAEAPEAUIShellFolder2@@AEAU_GUID@@$$QEAH@Z @ 0x180578B18
 * Callers:
 *     ?_CalculateFolderType@CEnumTask@@AEAAJPEAUIItemStore@@PEBV?$CDSA@UtagITEMKEY@@@@PEAUIShellFolder2@@@Z @ 0x18057E838 (-_CalculateFolderType@CEnumTask@@AEAAJPEAUIItemStore@@PEBV-$CDSA@UtagITEMKEY@@@@PEAUIShellFolder.c)
 * Callees:
 *     ?IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z @ 0x1800B0BE8 (-IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z @ 0x1800B0C0C (-get@-$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z.c)
 *     ?FolderCalculatedTypeAndItemCount_@FileExplorerTelemetry@@QEAAXPEAUIUnknown@@U_GUID@@I@Z @ 0x18057B028 (-FolderCalculatedTypeAndItemCount_@FileExplorerTelemetry@@QEAAXPEAUIUnknown@@U_GUID@@I@Z.c)
 */

void __fastcall FileExplorerTelemetry::FolderCalculatedTypeAndItemCount<IShellFolder2 * &,_GUID &,int>(
        struct IUnknown **a1,
        struct _GUID *a2,
        unsigned int *a3)
{
  __int64 v6; // rcx
  FileExplorerTelemetry *v7; // rcx
  struct _GUID v8; // [rsp+20h] [rbp-18h] BYREF

  if ( FileExplorerTelemetry::IsEnabled((__int64)a1) )
  {
    wil::details::static_lazy<FileExplorerTelemetry>::get(
      v6,
      (void (__cdecl *)())_lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_);
    v8 = *a2;
    FileExplorerTelemetry::FolderCalculatedTypeAndItemCount_(v7, *a1, &v8, *a3);
  }
}
