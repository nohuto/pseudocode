/*
 * XREFs of ?FireContextMenuTelemetryEvent@CDefView@@AEAAXPEAUHMENU__@@PEBGIPEAUIContextMenu@@PEAUIShellItemArray@@@Z @ 0x1802261AC
 * Callers:
 *     ?DoClassicMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@AEBUtagPOINT@@PEAUIShellItemArray@@@Z @ 0x180223ECC (-DoClassicMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@AEBUtagPOINT@@PEAUIShellItemArray@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800DBF00 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?InsertIntoSiteObject@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@PEAUIServiceProvider@@@Z @ 0x18016381C (-InsertIntoSiteObject@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@UIUnknown@@@WRL@M.c)
 *     ??$ActionSourceWithShellItemArrayAndDetails@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@AEAPEAUIShellItemArray@@AEAVContextMenuActionDetails@FileExplorerTelemetry@@@FileExplorerTelemetry@@SAX$$QEAW4NavigationSource@FileExplorerTelemetryBase@@$$QEAPEAUIUnknown@@AEAPEAUIShellItemArray@@AEAVContextMenuActionDetails@0@@Z @ 0x180217E78 (--$ActionSourceWithShellItemArrayAndDetails@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIU.c)
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAUIUnknown@@@Z @ 0x18022B964 (-Make@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelationVectorServic.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CDefView::FireContextMenuTelemetryEvent(
        CDefView *this,
        HMENU a2,
        char *a3,
        int a4,
        struct IContextMenu *a5,
        struct IShellItemArray *a6)
{
  volatile signed __int32 *v7; // rbx
  __int64 v8; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v9; // [rsp+28h] [rbp-D8h] BYREF
  struct IShellItemArray *v10; // [rsp+30h] [rbp-D0h] BYREF
  IUnknown *v11; // [rsp+38h] [rbp-C8h] BYREF
  void **v12; // [rsp+40h] [rbp-C0h] BYREF
  int v13; // [rsp+48h] [rbp-B8h]
  unsigned __int16 v14[80]; // [rsp+4Ch] [rbp-B4h] BYREF
  __int64 v15; // [rsp+ECh] [rbp-14h]
  int v16; // [rsp+F4h] [rbp-Ch]
  char v17; // [rsp+F8h] [rbp-8h]
  HMENU v18; // [rsp+100h] [rbp+0h]
  int v19; // [rsp+108h] [rbp+8h]
  __int64 v20; // [rsp+110h] [rbp+10h] BYREF
  int v21; // [rsp+118h] [rbp+18h]

  v10 = a6;
  v13 = 0;
  v15 = 0LL;
  v16 = 0;
  v17 = 0;
  v14[0] = 0;
  v12 = &FileExplorerTelemetry::ContextMenuActionDetails::`vftable';
  v18 = a2;
  v19 = a4;
  v20 = 0LL;
  v21 = -1;
  StringCchCopyW((char *)v14, 80LL, a3);
  v16 = 1;
  TelemetryCorrelationVectorServiceProvider::Make(
    &v11,
    ((unsigned __int64)this + 200) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
  v7 = (volatile signed __int32 *)v11;
  TelemetryCorrelationVectorServiceProvider::InsertIntoSiteObject(
    &v8,
    v11,
    (IUnknown *)a5,
    ((unsigned __int64)this + 200) & -(__int64)(this != 0LL));
  v9 = v8;
  LODWORD(v11) = 96;
  FileExplorerTelemetry::ActionSourceWithShellItemArrayAndDetails<enum FileExplorerTelemetryBase::NavigationSource,IUnknown *,IShellItemArray * &,FileExplorerTelemetry::ContextMenuActionDetails &>(
    (unsigned int *)&v11,
    &v9,
    &v10,
    (__int64)&v12);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v8);
  if ( v7 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release(v7);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
}
