/*
 * XREFs of ?PaintComplete@CDefView@@UEAAXH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$UIItemsView_ItemsViewFinishedDisplaying@AEAPEAU_ITEMIDLIST_ABSOLUTE@@AEAU_GUID@@AEAIPEADAEBJ@FileExplorerTelemetry@@SAXAEAPEAU_ITEMIDLIST_ABSOLUTE@@AEAU_GUID@@AEAI$$QEAPEADAEBJ@Z
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ??1UIItemsView_ViewModeTransition@FileExplorerTelemetry@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z
 *     ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z
 *     ?RecordEventThroughSite@FileExplorerSessionWatcher@@YAJPEAUIUnknown@@W4SESSION_EVENT_TYPE@1@PEAUSESSION_EVENT_METADATA@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingTriggerOnFELaunch@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?ToString@TelemetryCorrelationVectorServiceProvider@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEAUIUnknown@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
void __fastcall CDefView::PaintComplete(CDefView *this, int a2)
{
  int v4; // eax
  int *v5; // r9
  int *v6; // r9
  int v7; // edx
  int ItemNamespaceCLSID; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int ItemCount; // [rsp+34h] [rbp-CCh] BYREF
  const char *v10; // [rsp+38h] [rbp-C8h] BYREF
  const char *v11; // [rsp+40h] [rbp-C0h] BYREF
  struct _GUID v12; // [rsp+48h] [rbp-B8h] BYREF
  volatile signed __int32 *v13[40]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  if ( *((_DWORD *)this + 223) && !*((_BYTE *)this + 896) )
  {
    v12 = GUID_NULL;
    ItemNamespaceCLSID = GetItemNamespaceCLSID(*((struct IShellItem **)this + 45), &v12);
    ItemCount = IListControl_GetItemCount(*((_QWORD *)this + 104), 0LL);
    TelemetryCorrelationVectorServiceProvider::ToString((void **)&v11, *((IUnknown **)this - 36));
    v10 = v11;
    FileExplorerTelemetry::UIItemsView_ItemsViewFinishedDisplaying<_ITEMIDLIST_ABSOLUTE * &,_GUID &,unsigned int &,char *,long const &>(
      (const ITEMIDLIST **)this + 44,
      &v12,
      &ItemCount,
      &v10,
      &ItemNamespaceCLSID);
    v4 = FileExplorerSessionWatcher::RecordEventThroughSite(*((IUnknown **)this - 36), 3u, 0LL);
    if ( v4 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        17582LL,
        (__int64)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
        (const char *)(unsigned int)v4);
    }
    *((_BYTE *)this + 896) = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingTriggerOnFELaunch>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_SoftLandingTriggerOnFELaunch>::GetImpl'::`2'::impl,
      1u,
      0,
      v5);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingTriggerOnFELaunch>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_SoftLandingTriggerOnFELaunch>::GetImpl'::`2'::impl,
      1u,
      1u,
      v6);
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v11);
  }
  if ( a2 )
  {
    wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v13,
      (__int64)this + 1128,
      **((_DWORD **)this + 147) == 1);
    v13[0] = (volatile signed __int32 *)&FileExplorerTelemetry::UIItemsView_ViewModeTransition::`vftable';
    if ( *v13[6] == 1 )
    {
      wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64 *)v13,
        v7);
    }
    FileExplorerTelemetry::UIItemsView_ViewModeTransition::~UIItemsView_ViewModeTransition(v13);
  }
}
