/*
 * XREFs of ?PositionSearchAppWindow@UndockedSearchAppExperienceManager@@AEAAJXZ
 * Callers:
 *     ?InputHostHiding@UndockedSearchAppExperienceManager@@QEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z
 *     ?InputHostShowing@UndockedSearchAppExperienceManager@@QEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z
 *     ?ProcessShellViewButtonBoundsChanged@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?SetPositioningAnchorRect@UndockedSearchAppExperienceManager@@UEAAJURect@Foundation@Windows@@0@Z
 *     ?Uncloak@UndockedSearchAppExperienceManager@@UEAAJXZ
 *     ?WorkAreaMayHaveChanged@UndockedSearchAppExperienceManager@@UEAAJXZ
 * Callees:
 *     ??$?0$$V@UndockedSearchAppExperienceManager_PositionSearchAppWindow@SearchAppExperienceManagerTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??$_Emplace_reallocate@AEBUtagRECT@@@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@QEAAPEAUtagRECT@@QEAU2@AEBU2@@Z
 *     ??$As@UINtUserViewWrapper@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@@Details@12@@Z
 *     ??1UndockedSearchAppExperienceManager_PositionSearchAppWindow@SearchAppExperienceManagerTelemetry@@QEAA@XZ
 *     ??4SearchAppSizeAndBorderInfo@@QEAAAEAU0@$$QEAU0@@Z
 *     ??B?$tip_test@V?$merged_data@U_tip_SearchHomeRenderTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_44533041@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@AEAAXXZ
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?end_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@AEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SearchBoxOnTaskbar@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetZBand@UndockedSearchAppExperienceManager@@AEAAJXZ
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VSearchAppLauncherLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?Stop@UndockedSearchAppExperienceManager_PositionSearchAppWindow@SearchAppExperienceManagerTelemetry@@QEAAXAEBUSearchAppSizeAndBorderInfo@@AEBUtagRECT@@@Z
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?ViewNotAvailable@UndockedSearchAppExperienceManager_PositionSearchAppWindow@SearchAppExperienceManagerTelemetry@@QEAAXXZ
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall UndockedSearchAppExperienceManager::PositionSearchAppWindow(
        UndockedSearchAppExperienceManager *this)
{
  volatile signed __int32 **v2; // r15
  volatile signed __int32 **v3; // rbx
  char v4; // dl
  volatile signed __int32 *v5; // rax
  int v6; // edx
  float v8; // xmm0_4
  float v9; // xmm1_4
  int v10; // eax
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  int *v14; // r9
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v15; // rdx
  __m128i *v16; // rsi
  __m128i *v17; // r12
  __m128i v18; // xmm0
  __int64 v19; // rbx
  __int64 v20; // r8
  int *v21; // r9
  int v22; // eax
  unsigned int v23; // ebx
  int v24; // eax
  unsigned int v25; // ebx
  int v26; // eax
  unsigned int v27; // ebx
  volatile signed __int32 *v28; // rdi
  int v29; // [rsp+40h] [rbp-2C8h] BYREF
  __int64 v30; // [rsp+48h] [rbp-2C0h] BYREF
  void **v31; // [rsp+50h] [rbp-2B8h] BYREF
  _QWORD v32[3]; // [rsp+58h] [rbp-2B0h] BYREF
  int v33; // [rsp+70h] [rbp-298h]
  __int64 v34; // [rsp+78h] [rbp-290h]
  LPVOID pv; // [rsp+80h] [rbp-288h]
  LPVOID v36; // [rsp+88h] [rbp-280h] BYREF
  __int128 v37; // [rsp+90h] [rbp-278h]
  __int128 v38; // [rsp+A0h] [rbp-268h] BYREF
  _DWORD v39[4]; // [rsp+B0h] [rbp-258h] BYREF
  struct tagRECT v40; // [rsp+C0h] [rbp-248h] BYREF
  int v41; // [rsp+D0h] [rbp-238h] BYREF
  int v42; // [rsp+D4h] [rbp-234h]
  _BYTE v43[32]; // [rsp+E0h] [rbp-228h] BYREF
  _BYTE v44[16]; // [rsp+100h] [rbp-208h] BYREF
  unsigned int v45; // [rsp+110h] [rbp-1F8h]
  __m128i *v46; // [rsp+118h] [rbp-1F0h] BYREF
  __int128 v47; // [rsp+120h] [rbp-1E8h]
  volatile signed __int32 *v48[40]; // [rsp+130h] [rbp-1D8h] BYREF
  _BYTE v49[72]; // [rsp+270h] [rbp-98h] BYREF
  _BYTE v50[24]; // [rsp+2B8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+308h] [rbp+0h]

  v2 = (volatile signed __int32 **)((char *)this + 824);
  v3 = tip2::tip_test<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::ensure_data((volatile signed __int32 **)this + 103);
  v31 = &tip2::test_watcher<tip2::details::merged_data<_tip_AppPrelaunch,_tip_AppPrelaunch>>::`vftable';
  v32[0] = 0LL;
  v32[1] = &v31;
  v32[2] = 0LL;
  v33 = 0;
  v34 = 0LL;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v32);
  v5 = *v3;
  pv = (LPVOID)v5;
  if ( v5 )
  {
    _InterlockedIncrement(v5 + 84);
  }
  SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_PositionSearchAppWindow::UndockedSearchAppExperienceManager_PositionSearchAppWindow(
    v48,
    v4);
  if ( *((_QWORD *)this + 8) )
  {
    v8 = *((float *)this + 32);
    v9 = *((float *)this + 33);
    v39[0] = (int)v8;
    v39[1] = (int)v9;
    v39[2] = (int)(float)(v8 + *((float *)this + 34));
    v39[3] = (int)(float)(v9 + *((float *)this + 35));
    v10 = (*(__int64 (__fastcall **)(_QWORD, struct tagRECT *, int *))(**((_QWORD **)this + 10) + 40LL))(
            *((_QWORD *)this + 10),
            &v40,
            &v29);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2798LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
        (const char *)(unsigned int)v10);
    }
    if ( v29 == 2 )
    {
      v37 = 0LL;
      v40 = 0LL;
    }
    v46 = 0LL;
    v47 = 0LL;
    v11 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, _DWORD *, struct tagRECT *, _DWORD, _BYTE, char *))(**((_QWORD **)this + 13) + 8LL))(
            *((_QWORD *)this + 13),
            v49,
            v39,
            &v40,
            *((_DWORD *)this + 36),
            *((_BYTE *)this + 872),
            (char *)this + 152);
    SearchAppSizeAndBorderInfo::operator=((__int64)&v41, v11);
    std::vector<tagRECT>::_Tidy((__int64)v50);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_44533041>::__private_IsEnabled(
           `wil::Feature<__WilFeatureTraits_Feature_44533041>::GetImpl'::`2'::impl,
           v12,
           v13,
           v14) )
    {
      *((_QWORD *)this + 29) = *((_QWORD *)this + 28);
      v16 = v46;
      v17 = (__m128i *)v47;
      while ( v16 != v17 )
      {
        v18 = *v16;
        LODWORD(v38) = v41 + _mm_cvtsi128_si32(*v16);
        DWORD2(v38) = v41 + v18.m128i_i32[2];
        DWORD1(v38) = v42 + v18.m128i_i32[1];
        HIDWORD(v38) = v42 + v18.m128i_i32[3];
        v15 = (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)*((_QWORD *)this + 29);
        if ( v15 == *((struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **)this + 30) )
        {
          std::vector<tagRECT>::_Emplace_reallocate<tagRECT const &>((const void **)this + 28, v15, &v38);
        }
        else
        {
          *(_OWORD *)v15 = v38;
          *((_QWORD *)this + 29) += 16LL;
        }
        ++v16;
      }
    }
    v19 = ExperienceManagerUtils::WindowFromViewWrapper(*((ExperienceManagerUtils **)this + 8), v15);
    if ( v19 )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_SearchBoxOnTaskbar>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_SearchBoxOnTaskbar>::GetImpl'::`2'::impl,
        1u,
        v20,
        v21);
      (*(void (__fastcall **)(_QWORD, __int64, _BYTE *, __m128i **))(**((_QWORD **)this + 12) + 64LL))(
        *((_QWORD *)this + 12),
        v19,
        v43,
        &v46);
      (*(void (__fastcall **)(_QWORD, __int64, _BYTE *, _QWORD))(**((_QWORD **)this + 12) + 24LL))(
        *((_QWORD *)this + 12),
        v19,
        v44,
        v45);
      v30 = 0LL;
      v22 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<INtUserViewWrapper>(
              (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 8,
              &v30);
      v23 = v22;
      if ( v22 >= 0 )
      {
        v24 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v30 + 32LL))(v30, &v41);
        v25 = v24;
        if ( v24 >= 0 )
        {
          v26 = UndockedSearchAppExperienceManager::SetZBand(this);
          v27 = v26;
          if ( v26 >= 0 )
          {
            SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_PositionSearchAppWindow::Stop(
              (SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_PositionSearchAppWindow *)v48,
              (const struct SearchAppSizeAndBorderInfo *)&v41,
              &v40);
            if ( tip2::tip_test<tip2::details::merged_data<_tip_SearchHomeRenderTest,_tip_SearchHomeRenderTest>>::operator bool((__int64 *)v2) )
            {
              v28 = *tip2::tip_test<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::ensure_data(v2);
              v36 = (LPVOID)v28;
              if ( v28 )
              {
                _InterlockedIncrement(v28 + 84);
              }
              tip2::details::shared_data<1,0,0>::begin_update((__int64)(v28 + 2));
              *((_BYTE *)v28 + 278) = 1;
              tip2::details::shared_data<1,0,0>::end_update((__int64)(v28 + 2));
              wil::com_ptr_t<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>,wil::err_returncode_policy>::reset((volatile signed __int32 **)&v36);
              if ( v36 )
              {
                tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>::Release((volatile signed __int32 *)v36);
              }
            }
            Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v30);
            std::vector<tagRECT>::_Tidy((__int64)&v46);
            SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_PositionSearchAppWindow::~UndockedSearchAppExperienceManager_PositionSearchAppWindow(v48);
            if ( pv )
            {
              tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>::Release((volatile signed __int32 *)pv);
            }
            if ( v33 )
            {
              wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v32);
            }
            return 0LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              2853LL,
              (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
              (const char *)(unsigned int)v26);
            Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v30);
            std::vector<tagRECT>::_Tidy((__int64)&v46);
            SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_PositionSearchAppWindow::~UndockedSearchAppExperienceManager_PositionSearchAppWindow(v48);
            if ( pv )
            {
              tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>::Release((volatile signed __int32 *)pv);
            }
            if ( v33 )
            {
              wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v32);
            }
            return v27;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            2851LL,
            (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
            (const char *)(unsigned int)v24);
          Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v30);
          std::vector<tagRECT>::_Tidy((__int64)&v46);
          SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_PositionSearchAppWindow::~UndockedSearchAppExperienceManager_PositionSearchAppWindow(v48);
          if ( pv )
          {
            tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>::Release((volatile signed __int32 *)pv);
          }
          if ( v33 )
          {
            wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v32);
          }
          return v25;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          2850LL,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
          (const char *)(unsigned int)v22);
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v30);
        std::vector<tagRECT>::_Tidy((__int64)&v46);
        SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_PositionSearchAppWindow::~UndockedSearchAppExperienceManager_PositionSearchAppWindow(v48);
        if ( pv )
        {
          tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>::Release((volatile signed __int32 *)pv);
        }
        if ( v33 )
        {
          wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v32);
        }
        return v23;
      }
    }
    else
    {
      std::vector<tagRECT>::_Tidy((__int64)&v46);
      SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_PositionSearchAppWindow::~UndockedSearchAppExperienceManager_PositionSearchAppWindow(v48);
      if ( pv )
      {
        tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>::Release((volatile signed __int32 *)pv);
      }
      if ( v33 )
      {
        wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v32);
      }
      return 2147947423LL;
    }
  }
  else
  {
    SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_PositionSearchAppWindow::ViewNotAvailable((SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_PositionSearchAppWindow *)v48);
    wil::ActivityBase<SearchAppLauncherLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64)v48,
      v6);
    SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_PositionSearchAppWindow::~UndockedSearchAppExperienceManager_PositionSearchAppWindow(v48);
    if ( pv )
    {
      tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>::Release((volatile signed __int32 *)pv);
    }
    if ( v33 )
    {
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v32);
    }
    return 0LL;
  }
}
