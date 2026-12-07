/*
 * XREFs of ?OnDragSizeInfoEvent@CShellSnapComponent@@AEAAJPEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@AEBUDragSizeInfoEventArgs@3456@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CanSnapWindow@CShellSnapComponent@@AEAA_NPEAUHWND__@@@Z
 *     ?HideAsync@SnapFlyoutHost@@QEAA?AUfire_and_forget@winrt@@_N@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DITest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SNTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Reset@SnapLayoutProvider@@QEAAXXZ
 *     ?ShowSnapBarAsync@SnapFlyoutHost@@QEAA?AUfire_and_forget@winrt@@W4InputDeviceKind@Shell@UI@WindowsUdk@3@PEAUHWND__@@@Z
 *     ?Stop@OnSnappingCancelled@CSnapComponentTelemetry@@QEAAX_N@Z
 */

__int64 __fastcall CShellSnapComponent::OnDragSizeInfoEvent(
        CShellSnapComponent *this,
        struct Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *a2,
        ApplicationViewHelpers **a3,
        int *a4)
{
  ApplicationViewHelpers *v5; // rbp
  int v7; // ebx
  SnapLayoutProvider *v8; // rcx
  __int64 v9; // r8
  int *v10; // r9
  char v12; // [rsp+40h] [rbp+18h] BYREF

  v5 = *a3;
  if ( *((_DWORD *)a3 + 2) == 2 )
  {
    v7 = 0;
    if ( *((_BYTE *)this + 921) && CShellSnapComponent::CanSnapWindow(this, *a3) )
    {
      switch ( *((_DWORD *)a3 + 4) )
      {
        case 1:
          v7 = 3;
          break;
        case 2:
          v7 = 2;
          break;
        case 4:
          v7 = 1;
          break;
        case 8:
          v7 = 4;
          break;
      }
      SnapFlyoutHost::ShowSnapBarAsync(*((_QWORD *)this + 114), &v12, v7, (__int64)v5);
    }
  }
  else if ( *((_DWORD *)a3 + 2) == 3 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SNTest>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_SNTest>::GetImpl'::`2'::impl,
      1u,
      3u,
      a4);
    v8 = (SnapLayoutProvider *)*((_QWORD *)this + 73);
    if ( v8 )
    {
      SnapLayoutProvider::Reset(v8);
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_DITest>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_DITest>::GetImpl'::`2'::impl,
        1u,
        v9,
        v10);
      if ( **((_DWORD **)this + 154) == 1 )
      {
        CSnapComponentTelemetry::OnSnappingCancelled::Stop((CShellSnapComponent *)((char *)this + 1184), 1u);
      }
    }
    if ( *((_BYTE *)this + 921) && CShellSnapComponent::CanSnapWindow(v8, v5) )
    {
      SnapFlyoutHost::HideAsync(*((_QWORD *)this + 114), &v12, 1);
    }
  }
  return 0LL;
}
