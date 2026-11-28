/*
 * XREFs of ?PaintComplete@CDefView@@UEAAXH@Z @ 0x180056960
 * Callers:
 *     <none>
 * Callees:
 *     ?ToString@TelemetryCorrelationVectorServiceProvider@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEAUIUnknown@@@Z @ 0x180056AFC (-ToString@TelemetryCorrelationVectorServiceProvider@@SA-AV-$unique_any_t@V-$unique_storage@U-$re.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x180056BC8 (--0-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0I.c)
 *     ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z @ 0x180056CD4 (-IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180056D30 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ??$UIItemsView_ItemsViewFinishedDisplaying@AEAPEAU_ITEMIDLIST_ABSOLUTE@@AEAU_GUID@@AEAIPEADAEBJ@FileExplorerTelemetry@@SAXAEAPEAU_ITEMIDLIST_ABSOLUTE@@AEAU_GUID@@AEAI$$QEAPEADAEBJ@Z @ 0x180056F24 (--$UIItemsView_ItemsViewFinishedDisplaying@AEAPEAU_ITEMIDLIST_ABSOLUTE@@AEAU_GUID@@AEAIPEADAEBJ@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingTriggerOnFELaunch@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180056FA4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingTriggerOnFELaunch@@@details@wi.c)
 *     ?GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x180076E2C (-GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     ??1UIItemsView_ViewModeTransition@FileExplorerTelemetry@@QEAA@XZ @ 0x18008EF40 (--1UIItemsView_ViewModeTransition@FileExplorerTelemetry@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D14B0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?RecordEventThroughSite@FileExplorerSessionWatcher@@YAJPEAUIUnknown@@W4SESSION_EVENT_TYPE@1@PEAUSESSION_EVENT_METADATA@@@Z @ 0x18011A438 (-RecordEventThroughSite@FileExplorerSessionWatcher@@YAJPEAUIUnknown@@W4SESSION_EVENT_TYPE@1@PEAU.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180376330 (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Para.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CDefView::PaintComplete(struct IShellItem **this, int a2)
{
  int v4; // eax
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rdx
  int v8; // [rsp+20h] [rbp-E0h]
  int ItemNamespaceCLSID; // [rsp+30h] [rbp-D0h] BYREF
  int ItemCount; // [rsp+34h] [rbp-CCh] BYREF
  __int64 v11; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v12; // [rsp+40h] [rbp-C0h] BYREF
  struct _GUID v13; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v14[40]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  if ( *((_DWORD *)this + 223) && !*((_BYTE *)this + 896) )
  {
    v13 = GUID_NULL;
    ItemNamespaceCLSID = GetItemNamespaceCLSID(this[45], &v13);
    ItemCount = IListControl_GetItemCount(this[104], 0LL);
    TelemetryCorrelationVectorServiceProvider::ToString(&v12, *(this - 36));
    v11 = v12;
    FileExplorerTelemetry::UIItemsView_ItemsViewFinishedDisplaying<_ITEMIDLIST_ABSOLUTE * &,_GUID &,unsigned int &,char *,long const &>(
      (_DWORD)this + 352,
      (unsigned int)&v13,
      (unsigned int)&ItemCount,
      (unsigned int)&v11,
      (__int64)&ItemNamespaceCLSID);
    v4 = FileExplorerSessionWatcher::RecordEventThroughSite(*(this - 36), 3LL);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x44BC,
        (unsigned int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
        (const char *)(unsigned int)v4,
        v8);
    *((_BYTE *)this + 896) = 1;
    LOBYTE(v5) = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingTriggerOnFELaunch>::ReportUsage(
      &`wil::Feature<__WilFeatureTraits_Feature_SoftLandingTriggerOnFELaunch>::GetImpl'::`2'::impl,
      v5,
      0LL);
    LOBYTE(v6) = 1;
    LOBYTE(v7) = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingTriggerOnFELaunch>::ReportUsage(
      &`wil::Feature<__WilFeatureTraits_Feature_SoftLandingTriggerOnFELaunch>::GetImpl'::`2'::impl,
      v7,
      v6);
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v12);
  }
  if ( a2 )
  {
    wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v14);
    v14[0] = &FileExplorerTelemetry::UIItemsView_ViewModeTransition::`vftable';
    if ( *(_DWORD *)v14[6] == 1 )
      wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(v14);
    FileExplorerTelemetry::UIItemsView_ViewModeTransition::~UIItemsView_ViewModeTransition((FileExplorerTelemetry::UIItemsView_ViewModeTransition *)v14);
  }
}
