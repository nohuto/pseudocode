/*
 * XREFs of ?FireContextMenuTelemetryEvent@CDefView@@AEAAXPEAUHMENU__@@IPEAUIContextMenu@@PEAUIShellItemArray@@W4ContextMenuType@FileExplorerTelemetry@@@Z @ 0x18036C5C4
 * Callers:
 *     ?Invoke@CDefView@@UEAAXPEAUIContextMenu@@PEAUIShellItemArray@@PEAUHMENU__@@IUtagPOINT@@@Z @ 0x18036F7E0 (-Invoke@CDefView@@UEAAXPEAUIContextMenu@@PEAUIShellItemArray@@PEAUHMENU__@@IUtagPOINT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18007F880 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z @ 0x1800B0BE8 (-IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z @ 0x1800B0C0C (-get@-$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z @ 0x1801A4EE8 (-ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z.c)
 *     ?InsertIntoSiteObject@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@PEAUIServiceProvider@@@Z @ 0x1801B2404 (-InsertIntoSiteObject@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@UIUnknown@@@WRL@M.c)
 *     ?_GetCommandString@CDefView@@AEAAJ_KPEAGI@Z @ 0x1801B3582 (-_GetCommandString@CDefView@@AEAAJ_KPEAGI@Z.c)
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAUIUnknown@@@Z @ 0x18032F9B0 (-Make@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelatio_ea_18032F9B0.c)
 *     ?ActionSourceWithShellItemArrayAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItemArray@@AEAVActionDetails@1@H@Z @ 0x180368BF0 (-ActionSourceWithShellItemArrayAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileEx.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDefView::FireContextMenuTelemetryEvent(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        struct IContextMenu *a4,
        struct IShellItemArray *a5)
{
  volatile signed __int32 *v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  IUnknown *v14; // [rsp+30h] [rbp-D0h] BYREF
  IUnknown *v15; // [rsp+38h] [rbp-C8h] BYREF
  void **v16; // [rsp+40h] [rbp-C0h] BYREF
  int v17; // [rsp+48h] [rbp-B8h]
  unsigned __int16 v18[80]; // [rsp+4Ch] [rbp-B4h] BYREF
  __int64 v19; // [rsp+ECh] [rbp-14h]
  int v20; // [rsp+F4h] [rbp-Ch]
  __int16 v21; // [rsp+F8h] [rbp-8h]
  __int64 v22; // [rsp+100h] [rbp+0h]
  unsigned int v23; // [rsp+108h] [rbp+8h]
  __int64 v24; // [rsp+110h] [rbp+10h] BYREF
  int v25; // [rsp+118h] [rbp+18h]
  char v26[160]; // [rsp+120h] [rbp+20h] BYREF

  if ( a3 - 30977 > 0x1FE )
    CDefView::_GetCommandString((CDefView *)a1, (const CHAR *)a3, v26, 0x50u);
  else
    ContextMenu_GetCommandStringVerb(a4, a3 - 30977, v26, 80);
  v17 = 0;
  v19 = 0LL;
  v20 = 0;
  v21 = 0;
  v18[0] = 0;
  v16 = &FileExplorerTelemetry::ContextMenuActionDetails::`vftable';
  v22 = a2;
  v23 = a3;
  v24 = 0LL;
  v25 = -1;
  StringCchCopyW((char *)v18, 80LL, v26);
  v20 = *(_DWORD *)(a1 + 1892);
  LOBYTE(v21) = *(_BYTE *)(a1 + 1888);
  *(_DWORD *)(a1 + 1892) = 0;
  *(_BYTE *)(a1 + 1888) = 0;
  TelemetryCorrelationVectorServiceProvider::Make(
    (volatile signed __int32 **)&v15,
    (IUnknown *)((a1 + 200) & -(__int64)(a1 != 0)));
  v9 = (volatile signed __int32 *)v15;
  TelemetryCorrelationVectorServiceProvider::InsertIntoSiteObject(
    &v14,
    v15,
    (IUnknown *)a4,
    (a1 + 200) & -(__int64)(a1 != 0));
  if ( FileExplorerTelemetry::IsEnabled(v10) )
  {
    wil::details::static_lazy<FileExplorerTelemetry>::get(
      v11,
      (void (__cdecl *)())_lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_);
    FileExplorerTelemetry::ActionSourceWithShellItemArrayAndDetails_(v12, 96, v14, a5, (__int64)&v16);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
  if ( v9 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release(v9);
  return Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v24);
}
