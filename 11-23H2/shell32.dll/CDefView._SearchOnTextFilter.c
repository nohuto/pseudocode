/*
 * XREFs of ?_SearchOnTextFilter@CDefView@@AEAAJXZ
 * Callers:
 *     ?_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z
 *     ?_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z
 * Callees:
 *     ??$ActionSourceWithIDList@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@AEAPEAU_ITEMIDLIST_ABSOLUTE@@@FileExplorerTelemetry@@SAX$$QEAW4NavigationSource@FileExplorerTelemetryBase@@$$QEAPEAUIUnknown@@AEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ??1DefViewSearchNavigate@FileExplorerTelemetry@@QEAA@XZ
 *     ?_AddTextFilterToLocation@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z
 *     ?_BrowseToIDList@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@K@Z
 *     ?_CreateSearchOnAnyFolder@CDefView@@AEAAJPEAUIShellItem@@U_GUID@@AEBU_tagpropertykey@@W4SCOPE_ITEM_DEPTH@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?ChainSite@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@@Z
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@UEAAJPEAPEAD@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAUIUnknown@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FileExplorerAccessibility_13531170@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@QEAAXPEAD@Z
 *     ?StartActivityWithCorrelationVector@DefViewSearchNavigate@FileExplorerTelemetry@@QEAAXPEBDPEAUIUnknown@@1@Z
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDefView::_SearchOnTextFilter(CDefView *this)
{
  struct IUnknown *v2; // r14
  char *v3; // rdi
  volatile signed __int32 *v4; // rbx
  int v5; // edi
  __int64 v6; // r8
  int *v7; // r9
  char *v9; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v11; // [rsp+40h] [rbp-C0h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v12; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v13; // [rsp+50h] [rbp-B0h] BYREF
  volatile signed __int32 *v14; // [rsp+60h] [rbp-A0h] BYREF
  volatile signed __int32 *v15[40]; // [rsp+70h] [rbp-90h] BYREF

  v2 = (struct IUnknown *)((char *)this + 200);
  TelemetryCorrelationVectorServiceProvider::Make(
    &v14,
    (IUnknown *)(((unsigned __int64)this + 200) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
  v3 = 0LL;
  v9 = 0LL;
  v4 = v14;
  if ( v14 )
  {
    wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>::reset(
      (void **)&v9,
      0LL);
    TelemetryCorrelationVectorServiceProvider::Increment((TelemetryCorrelationVectorServiceProvider *)(v4 + 12), &v9);
    v3 = v9;
  }
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v15,
    (__int64)"DefViewSearchNavigate");
  v15[0] = (volatile signed __int32 *)&FileExplorerTelemetry::DefViewSearchNavigate::`vftable';
  FileExplorerTelemetry::DefViewSearchNavigate::StartActivityWithCorrelationVector(
    (FileExplorerTelemetry::DefViewSearchNavigate *)v15,
    v3,
    *((struct IUnknown **)this + 18),
    *((struct IUnknown **)this + 99));
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v9);
  v13 = *((_OWORD *)this + 30);
  v5 = CDefView::_CreateSearchOnAnyFolder(
         (__int64)this,
         *((IUnknown **)this + 99),
         &v13,
         (__int64)&PKEY_Null,
         *((_DWORD *)this + 300),
         (ITEMIDLIST **)&v12);
  if ( v5 >= 0 )
  {
    v5 = CDefView::_AddTextFilterToLocation(this, (const ITEMIDLIST *)v12, (struct _ITEMIDLIST_ABSOLUTE **)&pv);
    if ( v5 >= 0 )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FileExplorerAccessibility_13531170>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_Servicing_FileExplorerAccessibility_13531170>::GetImpl'::`2'::impl,
        1u,
        v6,
        v7);
      v5 = CDefView::_BrowseToIDList(
             (IUnknown **)this,
             (const struct _ITEMIDLIST_ABSOLUTE *)pv,
             *((_BYTE *)this + 1184) != 0 ? 2304 : 526592);
      *((_DWORD *)this + 234) = 1;
      if ( v5 >= 0 )
      {
        TelemetryCorrelationVectorServiceProvider::ChainSite(&v11, (CWRLObjectWithGITSite *)v4, v2);
        *(_QWORD *)&v13 = v11;
        LODWORD(v9) = 37;
        FileExplorerTelemetry::ActionSourceWithIDList<enum FileExplorerTelemetryBase::NavigationSource,IUnknown *,_ITEMIDLIST_ABSOLUTE * &>(
          (int *)&v9,
          (IUnknown **)&v13,
          (const ITEMIDLIST **)&pv);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
      }
      CoTaskMemFree(pv);
    }
    CoTaskMemFree(v12);
  }
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64 *)v15,
    v5);
  FileExplorerTelemetry::DefViewSearchNavigate::~DefViewSearchNavigate(v15);
  if ( v4 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release(v4);
  }
  return (unsigned int)v5;
}
