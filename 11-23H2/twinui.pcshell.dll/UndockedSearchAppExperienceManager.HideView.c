/*
 * XREFs of ?HideView@UndockedSearchAppExperienceManager@@AEAAJXZ
 * Callers:
 *     ?Hide@UndockedSearchAppExperienceManager@@UEAAJXZ
 *     ?HideWithArgs@UndockedSearchAppExperienceManager@@UEAAJPEAUHSTRING__@@@Z
 *     ?OnSearchAppHideRequestedTimer@UndockedSearchAppExperienceManager@@AEAAXXZ
 * Callees:
 *     ??$As@UINtUserViewWrapper@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$InvokeAll@PEAVUndockedSearchAppExperienceManager@@$$T@?$EventSource@U?$ITypedEventHandler@PEAVCortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVUndockedSearchAppExperienceManager@@$$T@Z
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??B?$tip_test@V?$merged_data@U_tip_SearchHomeRenderTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ
 *     ??B?$tip_test@V?$merged_data@U_tip_VirtualDesktopSwitcherShowReliabiltyTest@SwitcherTip@@U12@@details@tip2@@@tip2@@QEBA_NXZ
 *     ??C?$tip_test@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_54322664@@@details@wil@@QEAA_NXZ
 *     ?begin_update@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ
 *     ?CancelSearchAppHideRequestedTimer@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?CancelVisibilityChangedTimeoutTimer@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?CompleteFullActivationTest@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?CompleteHideTest@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?end_update@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_SearchHideTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_SearchHideTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?Provider@SearchAppLauncherLogging@@SAQEBU_tlgProvider_t@@XZ
 *     ?Release@?$merged_data@U_tip_SearchHideTest@@U1@@details@tip2@@AEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SearchBoxOnTaskbar@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_SearchHideTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?ResetAppRectClip@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartLastResortSuspensionTimer@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?TryInstallDefaultWebSearchProviderWhenSearchHidden@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall UndockedSearchAppExperienceManager::HideView(UndockedSearchAppExperienceManager *this)
{
  const struct _tlgProvider_t *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  int *v5; // r9
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // r8
  int *v10; // r9
  volatile signed __int32 *v11; // rsi
  __int64 v12; // rdx
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // r8
  int *v16; // r9
  __int64 v18; // r8
  int *v19; // r9
  __int64 v20; // rdx
  __int64 v21; // r8
  int *v22; // r9
  __int64 v23; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v25; // [rsp+50h] [rbp+8h] BYREF
  LPVOID pv; // [rsp+58h] [rbp+10h] BYREF
  volatile signed __int32 *v27; // [rsp+60h] [rbp+18h] BYREF

  v2 = SearchAppLauncherLogging::Provider((__int64)this);
  if ( *(_DWORD *)v2 > 5u )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)v2,
      byte_180854752,
      0LL);
  }
  if ( *((_QWORD *)this + 8) )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SearchBoxOnTaskbar>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_SearchBoxOnTaskbar>::GetImpl'::`2'::impl,
      1u,
      v4,
      v5);
    Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::CortanaExperienceManager *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<2>>::InvokeAll<UndockedSearchAppExperienceManager *,std::nullptr_t>(
      (__int64)this + 344,
      (__int64)this);
    *((_OWORD *)this + 8) = 0LL;
    v25 = 0LL;
    v6 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<INtUserViewWrapper>(
           (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 8,
           &v25);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 2940LL;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v8,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
        (const char *)(unsigned int)v6);
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v25);
      return v7;
    }
    v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v25 + 24LL))(v25, 1LL);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 2941LL;
      goto LABEL_15;
    }
    if ( tip2::tip_test<tip2::details::merged_data<SwitcherTip::_tip_VirtualDesktopSwitcherShowReliabiltyTest,SwitcherTip::_tip_VirtualDesktopSwitcherShowReliabiltyTest>>::operator bool((__int64 *)this + 108) )
    {
      v11 = *tip2::tip_test<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>::ensure_data((volatile signed __int32 **)this + 108);
      pv = (LPVOID)v11;
      if ( v11 )
      {
        _InterlockedIncrement(v11 + 82);
      }
      tip2::details::shared_data<0,0,1>::begin_update((__int64)(v11 + 2));
      *((_BYTE *)v11 + 265) = 1;
      tip2::details::shared_data<0,0,0>::end_update((__int64)(v11 + 2), v12);
      wil::com_ptr_t<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>,wil::err_returncode_policy>::reset((volatile signed __int32 **)&pv);
      if ( pv )
      {
        tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>::Release((volatile signed __int32 *)pv);
      }
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SearchBoxOnTaskbar>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_SearchBoxOnTaskbar>::GetImpl'::`2'::impl,
      1u,
      v9,
      v10);
    UndockedSearchAppExperienceManager::ResetAppRectClip(this, v13);
    v6 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 8) + 344LL))(*((_QWORD *)this + 8), 3LL);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 2963LL;
      goto LABEL_15;
    }
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_54322664>::__private_IsEnabled(
            `wil::Feature<__WilFeatureTraits_Feature_54322664>::GetImpl'::`2'::impl,
            v14,
            v15,
            v16) )
    {
      UndockedSearchAppExperienceManager::StartLastResortSuspensionTimer((_TP_TIMER **)this);
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SearchBoxOnTaskbar>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_SearchBoxOnTaskbar>::GetImpl'::`2'::impl,
      1u,
      v18,
      v19);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v25);
  }
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_54322664>::__private_IsEnabled(
          `wil::Feature<__WilFeatureTraits_Feature_54322664>::GetImpl'::`2'::impl,
          v3,
          v4,
          v5) )
  {
    *((_DWORD *)this + 184) = 10;
  }
  v23 = *((_QWORD *)this + 6);
  if ( v23 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v23 + 56LL))(v23, 0LL);
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_54322664>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_54322664>::GetImpl'::`2'::impl,
         v20,
         v21,
         v22) )
  {
    *((_DWORD *)this + 184) = 6;
    UndockedSearchAppExperienceManager::CancelSearchAppHideRequestedTimer(this);
    UndockedSearchAppExperienceManager::CancelVisibilityChangedTimeoutTimer(this);
    UndockedSearchAppExperienceManager::TryInstallDefaultWebSearchProviderWhenSearchHidden(this);
    if ( tip2::tip_test<tip2::details::merged_data<_tip_SearchHomeRenderTest,_tip_SearchHomeRenderTest>>::operator bool((__int64 *)this + 103) )
    {
      *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::operator->(
                    (volatile signed __int32 **)this + 103,
                    &v27)
      + 274) = 1;
      tip2::test_data_control<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::~test_data_control<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>(&v27);
      UndockedSearchAppExperienceManager::CompleteFullActivationTest(this);
    }
    if ( tip2::tip_test<tip2::details::merged_data<SwitcherTip::_tip_VirtualDesktopSwitcherShowReliabiltyTest,SwitcherTip::_tip_VirtualDesktopSwitcherShowReliabiltyTest>>::operator bool((__int64 *)this + 108) )
    {
      UndockedSearchAppExperienceManager::CompleteHideTest(this);
    }
  }
  return 0LL;
}
