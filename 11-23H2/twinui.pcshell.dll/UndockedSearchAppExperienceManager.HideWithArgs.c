/*
 * XREFs of ?HideWithArgs@UndockedSearchAppExperienceManager@@UEAAJPEAUHSTRING__@@@Z
 * Callers:
 *     ?OnMessageHandler@UndockedSearchAppExperienceManager@@AEAAJI_K_J@Z
 * Callees:
 *     ??$?0Uhstring@winrt@@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBUhstring@winrt@@AEBV?$allocator@G@1@@Z
 *     ??$InvokeAll@PEAVUndockedSearchAppExperienceManager@@$$T@?$EventSource@U?$ITypedEventHandler@PEAVCortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVUndockedSearchAppExperienceManager@@$$T@Z
 *     ??0?$test_watcher@V?$merged_data@U_tip_SearchHideTest@@U1@@details@tip2@@@tip2@@QEAA@$$T@Z
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z
 *     ??4?$test_watcher@V?$merged_data@U_tip_SearchHideTest@@U1@@details@tip2@@@tip2@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4hstring@winrt@@QEAAAEAU01@AEBU01@@Z
 *     ??B?$tip_test@V?$merged_data@U_tip_SearchHomeRenderTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ
 *     ??B?$tip_test@V?$merged_data@U_tip_VirtualDesktopSwitcherShowReliabiltyTest@SwitcherTip@@U12@@details@tip2@@@tip2@@QEBA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_44533041@@@details@wil@@QEAA_NXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?CancelSearchAppHideRequestedTimer@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?CancelVisibilityChangedTimeoutTimer@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?CompleteFullActivationTest@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?end_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_SearchHideTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_SearchHideTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?get@?$static_lazy@VSearchAppLauncherLogging@@@details@wil@@QEAAPEAVSearchAppLauncherLogging@@P6AXXZ@Z
 *     ?HideView@UndockedSearchAppExperienceManager@@AEAAJXZ
 *     ?Release@?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@AEAAKXZ
 *     ?Release@?$merged_data@U_tip_SearchHideTest@@U1@@details@tip2@@AEAAKXZ
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartHideTest@UndockedSearchAppExperienceManager@@AEAAX_N@Z
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?UnboostPriority@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?UndockedSearchAppExperienceManager_HideInitiatedBySearchApp@SearchAppExperienceManagerTelemetry@@SAXXZ
 *     ?UnregisterViewCoordinatorEvents@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall UndockedSearchAppExperienceManager::HideWithArgs(
        UndockedSearchAppExperienceManager *this,
        winrt::impl *a2)
{
  _DWORD *v4; // rcx
  char *v6; // rdx
  char *i; // rax
  __int64 v8; // rcx
  char *v9; // r9
  char *v10; // rax
  __int64 v11; // r11
  const WCHAR *v12; // r9
  bool v13; // cc
  WCHAR v14; // cx
  unsigned __int64 v15; // rax
  char *v16; // rdx
  char *j; // rsi
  __int64 v18; // rax
  char *v19; // rcx
  char *v20; // rsi
  __int64 v21; // r8
  const wchar_t *v22; // rcx
  bool v23; // cc
  wchar_t v24; // ax
  __int64 v25; // rsi
  __int64 v26; // rcx
  volatile signed __int32 *v27; // r14
  volatile signed __int32 **v28; // rbx
  volatile signed __int32 *v29; // rax
  char *v30; // rcx
  int v31; // eax
  __int64 v32; // rdx
  __int64 v33; // r8
  int *v34; // r9
  unsigned int v35; // ebx
  volatile signed __int32 *v36; // [rsp+30h] [rbp-F8h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-F0h] BYREF
  winrt::impl *v38; // [rsp+40h] [rbp-E8h] BYREF
  char v39; // [rsp+48h] [rbp-E0h]
  void **v40; // [rsp+50h] [rbp-D8h] BYREF
  _BYTE v41[24]; // [rsp+58h] [rbp-D0h] BYREF
  int v42; // [rsp+70h] [rbp-B8h]
  LPVOID v43; // [rsp+80h] [rbp-A8h]
  char v44[8]; // [rsp+88h] [rbp-A0h] BYREF
  _BYTE v45[24]; // [rsp+90h] [rbp-98h] BYREF
  int v46; // [rsp+A8h] [rbp-80h]
  LPVOID v47; // [rsp+B8h] [rbp-70h]
  _QWORD v48[2]; // [rsp+C0h] [rbp-68h] BYREF
  unsigned __int64 v49; // [rsp+D0h] [rbp-58h]
  unsigned __int64 v50; // [rsp+D8h] [rbp-50h]
  _EVENT_DATA_DESCRIPTOR v51; // [rsp+E0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  v38 = a2;
  v4 = (_DWORD *)wil::details::static_lazy<SearchAppLauncherLogging>::get(
                   (__int64)this,
                   (void (__cdecl *)())_lambda_96ed31eb20dc318a71419abe3e3a699d_::_lambda_invoker_cdecl_)[1];
  if ( *v4 > 5u )
  {
    tlgWriteTransfer_EventWriteTransfer((__int64)v4, (unsigned __int8 *)dword_1808546C8, 0LL, 0LL, 2u, &v51);
  }
  if ( !a2 )
  {
    return 2147549183LL;
  }
  v36 = 0LL;
  winrt::hstring::operator=(&v36, &v38);
  std::wstring::wstring(v48, (__int64 *)&v36);
  v6 = (char *)v48;
  if ( v50 >= 8 )
  {
    v6 = (char *)v48[0];
  }
  if ( v49 >= 0x10 )
  {
    for ( i = v6; ; i = v10 + 2 )
    {
      v8 = (&v6[2 * v49 - 30] - i) >> 1;
      v9 = 0LL;
      if ( v8 )
      {
        while ( *(_WORD *)i != 83 )
        {
          if ( v8 == 1 )
          {
            goto LABEL_15;
          }
          --v8;
          i += 2;
        }
        v9 = i;
      }
LABEL_15:
      v10 = v9;
      if ( !v9 )
      {
        break;
      }
      v11 = 16LL;
      v12 = L"Source=SearchApp";
      if ( *(_WORD *)v10 >= 0x53u )
      {
        v13 = *(_WORD *)v10 <= 0x53u;
        while ( v13 )
        {
          if ( v11 == 1 )
          {
            v15 = (v10 - v6) >> 1;
            if ( v15 == -1LL )
            {
              goto LABEL_73;
            }
            v16 = (char *)v48;
            if ( v50 >= 8 )
            {
              v16 = (char *)v48[0];
            }
            if ( v49 >= 0x19 && v15 <= v49 - 25 )
            {
              for ( j = &v16[2 * v15]; ; j = v20 + 2 )
              {
                v18 = (&v16[2 * v49 - 48] - j) >> 1;
                v19 = 0LL;
                if ( v18 )
                {
                  while ( *(_WORD *)j != 73 )
                  {
                    if ( v18 == 1 )
                    {
                      goto LABEL_34;
                    }
                    --v18;
                    j += 2;
                  }
                  v19 = j;
                }
LABEL_34:
                v20 = v19;
                if ( !v19 )
                {
                  break;
                }
                v21 = 25LL;
                v22 = L"InitiatedBySearchApp=true";
                if ( *(_WORD *)v20 >= 0x49u )
                {
                  v23 = *(_WORD *)v20 <= 0x49u;
                  while ( v23 )
                  {
                    if ( v21 == 1 )
                    {
                      v25 = (v20 - v16) >> 1;
                      goto LABEL_43;
                    }
                    --v21;
                    v24 = *(const wchar_t *)((char *)++v22 + v20 - (char *)L"InitiatedBySearchApp=true");
                    v23 = v24 <= *v22;
                    if ( v24 < *v22 )
                    {
                      break;
                    }
                  }
                }
              }
            }
            v25 = -1LL;
LABEL_43:
            if ( tip2::tip_test<tip2::details::merged_data<_tip_SearchHomeRenderTest,_tip_SearchHomeRenderTest>>::operator bool((__int64 *)this + 103) )
            {
              v27 = *tip2::tip_test<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::ensure_data((volatile signed __int32 **)this + 103);
              pv = (LPVOID)v27;
              if ( v27 )
              {
                _InterlockedIncrement(v27 + 84);
              }
              tip2::details::shared_data<1,0,0>::begin_update((__int64)(v27 + 2));
              *((_BYTE *)v27 + 276) = 1;
              tip2::details::shared_data<1,0,0>::end_update((__int64)(v27 + 2));
              wil::com_ptr_t<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>,wil::err_returncode_policy>::reset((volatile signed __int32 **)&pv);
              if ( pv )
              {
                tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>::Release((volatile signed __int32 *)pv);
              }
              UndockedSearchAppExperienceManager::CompleteFullActivationTest(this);
            }
            if ( v25 != -1 )
            {
              SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_HideInitiatedBySearchApp(v26);
              UndockedSearchAppExperienceManager::StartHideTest(this, 0);
            }
            tip2::test_watcher<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>::test_watcher<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>((__int64)v44);
            if ( tip2::tip_test<tip2::details::merged_data<SwitcherTip::_tip_VirtualDesktopSwitcherShowReliabiltyTest,SwitcherTip::_tip_VirtualDesktopSwitcherShowReliabiltyTest>>::operator bool((__int64 *)this + 108) )
            {
              v28 = tip2::tip_test<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>::ensure_data((volatile signed __int32 **)this + 108);
              v40 = &tip2::test_watcher<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>::`vftable';
              wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
                (wil::details::ThreadFailureCallbackHolder *)v41,
                (struct wil::details::IFailureCallback *)&v40,
                0LL,
                1);
              v29 = *v28;
              v43 = (LPVOID)v29;
              if ( v29 )
              {
                _InterlockedIncrement(v29 + 82);
              }
              tip2::test_watcher<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>::operator=(
                (__int64)v44,
                (__int64)&v40);
              if ( v43 )
              {
                tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>::Release((volatile signed __int32 *)v43);
              }
              if ( v42 )
              {
                wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v41);
              }
            }
            UndockedSearchAppExperienceManager::CancelSearchAppHideRequestedTimer(this);
            UndockedSearchAppExperienceManager::CancelVisibilityChangedTimeoutTimer(this);
            v38 = this;
            v39 = 1;
            *((_DWORD *)this + 184) = 9;
            UndockedSearchAppExperienceManager::UnregisterViewCoordinatorEvents(this);
            v30 = (char *)this + 488;
            if ( *((_DWORD *)this + 36) != 1 )
            {
              v30 = (char *)this + 512;
            }
            Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::CortanaExperienceManager *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<2>>::InvokeAll<UndockedSearchAppExperienceManager *,std::nullptr_t>(
              (__int64)v30,
              (__int64)this);
            v31 = UndockedSearchAppExperienceManager::HideView(this);
            v35 = v31;
            if ( v31 >= 0 )
            {
              if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_44533041>::__private_IsEnabled(
                     `wil::Feature<__WilFeatureTraits_Feature_44533041>::GetImpl'::`2'::impl,
                     v32,
                     v33,
                     v34) )
              {
                wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
                  (_TP_TIMER **)this + 27,
                  0LL);
                *((_BYTE *)this + 208) = 0;
              }
              UndockedSearchAppExperienceManager::UnboostPriority((_TP_TIMER **)this);
              if ( v47 )
              {
                tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>::Release((volatile signed __int32 *)v47);
              }
              if ( v46 )
              {
                wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v45);
              }
              std::wstring::_Tidy_deallocate((__int64)v48);
              winrt::handle_type<winrt::impl::hstring_traits>::close(&v36);
              return 0LL;
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                1445LL,
                (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
                (const char *)(unsigned int)v31);
              UndockedSearchAppExperienceManager::UnboostPriority((_TP_TIMER **)this);
              if ( v47 )
              {
                tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>::Release((volatile signed __int32 *)v47);
              }
              if ( v46 )
              {
                wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v45);
              }
              std::wstring::_Tidy_deallocate((__int64)v48);
              winrt::handle_type<winrt::impl::hstring_traits>::close(&v36);
              return v35;
            }
          }
          --v11;
          v14 = *(const WCHAR *)((char *)++v12 + v10 - (char *)L"Source=SearchApp");
          v13 = v14 <= *v12;
          if ( v14 < *v12 )
          {
            break;
          }
        }
      }
    }
  }
LABEL_73:
  std::wstring::_Tidy_deallocate((__int64)v48);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v36);
  return 2147549183LL;
}
