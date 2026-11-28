/*
 * XREFs of ?_NavigateTextFilterWorker@CDefView@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x1803806F8
 * Callers:
 *     ?OnGroupZoom@CDefView@@UEAAJPEAUIItem@@@Z @ 0x180372850 (-OnGroupZoom@CDefView@@UEAAJPEAUIItem@@@Z.c)
 *     ?_NavigateTextFilter@CDefView@@AEAAJXZ @ 0x18038055C (-_NavigateTextFilter@CDefView@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18007F880 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?ChainSite@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@@Z @ 0x180319B10 (-ChainSite@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@P.c)
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAUIUnknown@@@Z @ 0x18032F9B0 (-Make@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelatio_ea_18032F9B0.c)
 *     ??$ActionSourceWithIDList@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@AEAPEAU_ITEMIDLIST_ABSOLUTE@@@FileExplorerTelemetry@@SAX$$QEAW4NavigationSource@FileExplorerTelemetryBase@@$$QEAPEAUIUnknown@@AEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18036382C (--$ActionSourceWithIDList@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@AEAPEAU_IT.c)
 *     ?_AddTextFilterToLocation@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x180377CF8 (-_AddTextFilterToLocation@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?_BrowseToIDList@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x180379DEC (-_BrowseToIDList@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@K@Z.c)
 *     ?IsCurrentTravelEntryAutoNavigated@@YAHPEAUIUnknown@@PEAPEAUITravelEntry@@@Z @ 0x18064DB38 (-IsCurrentTravelEntryAutoNavigated@@YAHPEAUIUnknown@@PEAPEAUITravelEntry@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::_NavigateTextFilterWorker(struct IUnknown **this, const ITEMIDLIST *a2, int a3)
{
  const struct _ITEMIDLIST_ABSOLUTE *v3; // r14
  int v5; // ebx
  const struct _ITEMIDLIST_ABSOLUTE *v6; // rdi
  int v7; // r15d
  volatile signed __int32 *v8; // rbx
  const ITEMIDLIST **p_pv; // r8
  __int64 v11; // [rsp+20h] [rbp-30h] BYREF
  __int64 v12; // [rsp+28h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  const ITEMIDLIST *v14; // [rsp+38h] [rbp-18h] BYREF
  CWRLObjectWithGITSite *v15; // [rsp+40h] [rbp-10h] BYREF

  v3 = (const struct _ITEMIDLIST_ABSOLUTE *)a2;
  v14 = a2;
  v5 = a3 | 0x280104;
  v6 = 0LL;
  pv = 0LL;
  if ( this[149] )
  {
    v7 = CDefView::_AddTextFilterToLocation((CDefView *)this, a2, (const ITEMIDLIST *)&pv);
    v6 = (const struct _ITEMIDLIST_ABSOLUTE *)pv;
    if ( v7 < 0 )
      goto LABEL_13;
  }
  else if ( IsCurrentTravelEntryAutoNavigated(this[18], 0LL) )
  {
    v5 |= 0x100000u;
  }
  if ( v6 )
    v3 = v6;
  v7 = CDefView::_BrowseToIDList(this, v3, v5);
  if ( v7 >= 0 )
  {
    TelemetryCorrelationVectorServiceProvider::Make(
      (volatile signed __int32 **)&v15,
      (IUnknown *)((unsigned __int64)(this + 25) & -(__int64)(this != 0LL)));
    v8 = (volatile signed __int32 *)v15;
    TelemetryCorrelationVectorServiceProvider::ChainSite(
      &v11,
      v15,
      (struct IUnknown *)((unsigned __int64)(this + 25) & -(__int64)(this != 0LL)));
    p_pv = (const ITEMIDLIST **)&pv;
    if ( !v6 )
      p_pv = &v14;
    v12 = v11;
    LODWORD(v15) = 37;
    FileExplorerTelemetry::ActionSourceWithIDList<enum FileExplorerTelemetryBase::NavigationSource,IUnknown *,_ITEMIDLIST_ABSOLUTE * &>(
      (unsigned int *)&v15,
      &v12,
      p_pv);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
    if ( v8 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release(v8);
  }
LABEL_13:
  CoTaskMemFree(v6);
  return (unsigned int)v7;
}
