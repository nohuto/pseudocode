/*
 * XREFs of ?_NavigateTextFilterWorker@CDefView@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@K@Z
 * Callers:
 *     ?_NavigateTextFilter@CDefView@@AEAAJXZ
 *     ?OnGroupZoom@CDefView@@UEAAJPEAUIItem@@@Z
 * Callees:
 *     ??$ActionSourceWithIDList@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@AEAPEAU_ITEMIDLIST_ABSOLUTE@@@FileExplorerTelemetry@@SAX$$QEAW4NavigationSource@FileExplorerTelemetryBase@@$$QEAPEAUIUnknown@@AEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_AddTextFilterToLocation@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z
 *     ?_BrowseToIDList@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@K@Z
 *     ?ChainSite@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsCurrentTravelEntryAutoNavigated@@YAHPEAUIUnknown@@PEAPEAUITravelEntry@@@Z
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAUIUnknown@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     __security_check_cookie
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
  IUnknown *v11; // [rsp+20h] [rbp-30h] BYREF
  IUnknown *v12; // [rsp+28h] [rbp-28h] BYREF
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
    v7 = CDefView::_AddTextFilterToLocation((CDefView *)this, a2, (struct _ITEMIDLIST_ABSOLUTE **)&pv);
    v6 = (const struct _ITEMIDLIST_ABSOLUTE *)pv;
    if ( v7 < 0 )
    {
      goto LABEL_13;
    }
  }
  else if ( (unsigned int)IsCurrentTravelEntryAutoNavigated(this[18], 0LL) )
  {
    v5 |= 0x100000u;
  }
  if ( v6 )
  {
    v3 = v6;
  }
  v7 = CDefView::_BrowseToIDList(this, v3, v5);
  if ( v7 >= 0 )
  {
    TelemetryCorrelationVectorServiceProvider::Make(
      (volatile signed __int32 **)&v15,
      (IUnknown *)((unsigned __int64)(this + 25) & -(__int64)(this != 0LL)));
    v8 = (volatile signed __int32 *)v15;
    TelemetryCorrelationVectorServiceProvider::ChainSite(
      (__int64 *)&v11,
      v15,
      (struct IUnknown *)((unsigned __int64)(this + 25) & -(__int64)(this != 0LL)));
    p_pv = (const ITEMIDLIST **)&pv;
    if ( !v6 )
    {
      p_pv = &v14;
    }
    v12 = v11;
    LODWORD(v15) = 37;
    FileExplorerTelemetry::ActionSourceWithIDList<enum FileExplorerTelemetryBase::NavigationSource,IUnknown *,_ITEMIDLIST_ABSOLUTE * &>(
      (int *)&v15,
      &v12,
      p_pv);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v11);
    if ( v8 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release(v8);
    }
  }
LABEL_13:
  CoTaskMemFree(v6);
  return (unsigned int)v7;
}
