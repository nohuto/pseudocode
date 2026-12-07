/*
 * XREFs of _lambda_64f38fb71d7311f22065a74329b84cd1_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_64f38fb71d7311f22065a74329b84cd1___::Run
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$?0V?$MoveOnCopy@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$MoveOnCopy@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z
 *     ??$ActivateInstance@UITargetedContentSubscriptionInternal@Internal@TargetedContent@Services@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUITargetedContentSubscriptionInternal@Internal@TargetedContent@Services@1@@Z
 *     ??$call_and_wait_for_completion@UITargetedContentAction@TargetedContent@Services@Windows@@PEAPEAUIAsyncAction@Foundation@4@$$Z$$V@wil@@YA?A_PPEAUITargetedContentAction@TargetedContent@Services@Windows@@P81234@EAAJPEAPEAUIAsyncAction@Foundation@4@@Z@Z
 *     ??$DesktopSpotlightContextMenuOptionClicked@W4SpotlightContextMenuOptions@@@DesktopWallpaperTelemetry@@SAX$$QEAW4SpotlightContextMenuOptions@@@Z
 *     ??$WaitForCompletion@PEAU?$IAsyncOperation@PEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@@Foundation@Windows@@@details@wil@@YAJPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPEA_N@Z
 *     ??$WaitForCompletion@PEAU?$IAsyncOperation@PEAVTargetedContentContainer@TargetedContent@Services@Windows@@@Foundation@Windows@@@details@wil@@YAJPEAU?$IAsyncOperation@PEAVTargetedContentContainer@TargetedContent@Services@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPEA_N@Z
 *     ??0?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ??1LaunchSpotlightHotspotActivity@DesktopWallpaperTelemetry@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightRightClickContextMenu@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightUdk@@@details@wil@@QEAA_NXZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SpotlightHotspotHandler_Action@@YAJPEBG@Z
 *     ?SpotlightHotspotHandler_Dislike@@YAJXZ
 *     ?SpotlightHotspotHandler_Like@@YAJXZ
 *     ?SpotlightHotspotHandler_Next@@YAJXZ
 *     ?SpotlightSwitchedToNextCreative@DesktopWallpaperTelemetry@@SAXXZ
 *     ?StartActivity@LaunchSpotlightHotspotActivity@DesktopWallpaperTelemetry@@QEAAXPEBG@Z
 *     ?Stop@?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=46
__int64 __fastcall lambda_64f38fb71d7311f22065a74329b84cd1_::operator()(__int64 a1)
{
  const unsigned __int16 *v2; // r15
  __int64 v3; // rdx
  __int64 v4; // r8
  int *v5; // r9
  int v6; // eax
  int v7; // ebx
  __int64 v8; // rdx
  const unsigned __int16 *v9; // rbx
  int v10; // ebx
  int ActivationFactory; // eax
  int v12; // eax
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, __int64, _QWORD); // rdi
  int v15; // eax
  __int64 (__fastcall ***v16)(_QWORD, GUID *, __int64 *); // rdi
  unsigned __int64 v17; // r9
  __int64 v18; // rdx
  int v19; // eax
  unsigned int v20; // r14d
  __int64 v21; // rbx
  __int64 (__fastcall *v22)(__int64, _QWORD, HSTRING *); // rdi
  int v23; // eax
  const WCHAR *StringRawBuffer; // r8
  int v25; // r9d
  __int64 v26; // rax
  const WCHAR *v27; // rcx
  unsigned int v28; // esi
  __int64 v29; // rbx
  __int64 (__fastcall *v30)(__int64, _QWORD, HSTRING *); // rdi
  __int64 v31; // rdx
  HSTRING v32; // rdx
  __int64 v33; // rbx
  __int64 (__fastcall *v34)(__int64, _QWORD, HSTRING *); // rdi
  int v35; // eax
  __int64 v36; // rax
  int v37; // eax
  __int64 (__fastcall ***v38)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v39; // rax
  int v40; // eax
  __int64 v41; // rax
  int v42; // eax
  __int64 v43; // rdx
  __int64 v44; // rbx
  __int64 (__fastcall *v45)(__int64, _QWORD, char *); // rdi
  __int64 v46; // rax
  __int64 v47; // rbx
  __int64 (__fastcall *v48)(__int64, _QWORD, __int64 **); // rdi
  __int64 v49; // rax
  int v50; // eax
  __int64 v51; // rax
  int v52; // eax
  __int64 v53; // rcx
  __int64 v54; // rbx
  __int64 (__fastcall *v55)(__int64, PVOID, _QWORD); // rdi
  HSTRING_HEADER *v56; // rax
  int v57; // eax
  __int64 (__fastcall ***v58)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v59; // rbx
  __int64 (__fastcall *v60)(__int64, PVOID, __int64 **); // rdi
  HSTRING_HEADER *v61; // rax
  int v62; // eax
  __int64 v63; // rax
  int v64; // eax
  __int64 v65; // rdx
  const WCHAR *v66; // r14
  __int64 v67; // rax
  int v68; // eax
  __int64 v69; // rdx
  __int64 v70; // rbx
  __int64 (__fastcall *v71)(__int64, _QWORD, _BYTE *); // rdi
  __int64 v72; // rax
  __int64 v73; // rbx
  __int64 (__fastcall *v74)(__int64, _QWORD, __int64 **); // rdi
  __int64 v75; // rax
  int v76; // eax
  __int64 v77; // rax
  int v78; // eax
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v81; // [rsp+48h] [rbp-B8h]
  HSTRING v82; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v83; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v84; // [rsp+60h] [rbp-A0h] BYREF
  __int64 (__fastcall ***v85)(_QWORD, GUID *, __int64 *); // [rsp+68h] [rbp-98h] BYREF
  __int64 v86; // [rsp+70h] [rbp-90h] BYREF
  char v87; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v88[7]; // [rsp+79h] [rbp-87h] BYREF
  __int64 (__fastcall ***v89)(_QWORD, GUID *, __int64 *); // [rsp+80h] [rbp-80h] BYREF
  __int64 (__fastcall ***v90)(_QWORD, GUID *, __int64 *); // [rsp+88h] [rbp-78h] BYREF
  __int64 *v91; // [rsp+90h] [rbp-70h] BYREF
  __int64 *v92; // [rsp+98h] [rbp-68h] BYREF
  __int64 v93; // [rsp+A0h] [rbp-60h] BYREF
  HSTRING string; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v95; // [rsp+B0h] [rbp-50h] BYREF
  __int64 *v96; // [rsp+B8h] [rbp-48h] BYREF
  __int64 *v97; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v98; // [rsp+C8h] [rbp-38h] BYREF
  const WCHAR *v99; // [rsp+D0h] [rbp-30h] BYREF
  const WCHAR *v100; // [rsp+D8h] [rbp-28h] BYREF
  __int64 *v101; // [rsp+E0h] [rbp-20h] BYREF
  __int64 *v102; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v103[2]; // [rsp+F0h] [rbp-10h] BYREF
  volatile signed __int32 *v104[40]; // [rsp+100h] [rbp+0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+178h]

  wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v104,
    (__int64)"LaunchSpotlightHotspotActivity");
  v104[0] = (volatile signed __int32 *)&DesktopWallpaperTelemetry::LaunchSpotlightHotspotActivity::`vftable';
  v2 = *(const unsigned __int16 **)(a1 + 8);
  DesktopWallpaperTelemetry::LaunchSpotlightHotspotActivity::StartActivity(
    (DesktopWallpaperTelemetry::LaunchSpotlightHotspotActivity *)v104,
    v2);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightUdk>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightUdk>::GetImpl'::`2'::impl,
         v3,
         v4,
         v5) )
  {
    DesktopWallpaperTelemetry::TraceLoggingInfo("LaunchSpotlightHotspotHandler::Execute - DesktopWithUndockedDesktopSpotlight enabled");
    if ( *(_BYTE *)(a1 + 108) )
    {
      DesktopWallpaperTelemetry::TraceLoggingInfo("LaunchSpotlightHotspotHandler::Execute - DesktopWithUndockedDesktopSpotlight NEXT");
      v6 = SpotlightHotspotHandler_Next();
      v7 = v6;
      if ( v6 < 0 )
      {
        v8 = 203LL;
LABEL_5:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v8,
          (__int64)"shell\\shell32\\launchspotlighthotspothandler.cpp",
          (const char *)(unsigned int)v6);
        goto LABEL_128;
      }
      if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightRightClickContextMenu>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightRightClickContextMenu>::GetImpl'::`2'::impl) )
      {
        goto LABEL_127;
      }
      v83 = 1;
    }
    else
    {
      v9 = *(const unsigned __int16 **)(a1 + 72);
      if ( v9 && *v9 )
      {
        DesktopWallpaperTelemetry::TraceLoggingInfo(
          "LaunchSpotlightHotspotHandler::Execute - DesktopWithUndockedDesktopSpotlight Action=%ws",
          *(_QWORD *)(a1 + 72));
        v6 = SpotlightHotspotHandler_Action(v9);
        v7 = v6;
        if ( v6 < 0 )
        {
          v8 = 214LL;
          goto LABEL_5;
        }
        if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightRightClickContextMenu>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightRightClickContextMenu>::GetImpl'::`2'::impl) )
        {
          goto LABEL_127;
        }
        if ( *(_DWORD *)(*(_QWORD *)a1 + 248LL) )
        {
          v83 = 4;
        }
        else
        {
          v83 = 0;
        }
      }
      else
      {
        v10 = *(_DWORD *)(a1 + 104);
        if ( !v10 )
        {
          goto LABEL_127;
        }
        DesktopWallpaperTelemetry::TraceLoggingInfo("interaction > 0 => ReportInteraction %d", v10);
        if ( v10 == 3 )
        {
          v6 = SpotlightHotspotHandler_Like();
          v7 = v6;
          if ( v6 < 0 )
          {
            v8 = 232LL;
            goto LABEL_5;
          }
          if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightRightClickContextMenu>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightRightClickContextMenu>::GetImpl'::`2'::impl) )
          {
            goto LABEL_127;
          }
          v83 = 2;
        }
        else
        {
          if ( v10 != 4 )
          {
            goto LABEL_127;
          }
          v6 = SpotlightHotspotHandler_Dislike();
          v7 = v6;
          if ( v6 < 0 )
          {
            v8 = 240LL;
            goto LABEL_5;
          }
          if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightRightClickContextMenu>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightRightClickContextMenu>::GetImpl'::`2'::impl) )
          {
            goto LABEL_127;
          }
          v83 = 3;
        }
      }
    }
    DesktopWallpaperTelemetry::DesktopSpotlightContextMenuOptionClicked<enum SpotlightContextMenuOptions>((int *)&v83);
    goto LABEL_127;
  }
  v103[0] = 0LL;
  v81 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Services.TargetedContent.TargetedContentContainer",
    0x3Au,
    0x39u);
  ActivationFactory = RoGetActivationFactory(v81, (__int64)&GUID_5b47e7fb_2140_4c1f_a736_c59583f227d8, (__int64)v103);
  v7 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      93LL,
      (__int64)"shell\\shell32\\launchspotlighthotspothandler.cpp",
      (const char *)(unsigned int)ActivationFactory);
LABEL_137:
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(v103);
    goto LABEL_128;
  }
  if ( !*(_BYTE *)(a1 + 108) )
  {
    v89 = 0LL;
    v54 = v103[0];
    v55 = *(__int64 (__fastcall **)(__int64, PVOID, _QWORD))(*(_QWORD *)v103[0] + 48LL);
    v89 = 0LL;
    v56 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)(a1 + 8));
    v57 = v55(v54, v56[1].Reserved.Reserved1, &v89);
    v7 = v57;
    if ( v57 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        160LL,
        (__int64)"shell\\shell32\\launchspotlighthotspothandler.cpp",
        (const char *)(unsigned int)v57);
LABEL_136:
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v89);
      goto LABEL_137;
    }
    v93 = 0LL;
    v58 = v89;
    v7 = wil::details::WaitForCompletion<Windows::Foundation::IAsyncOperation<Windows::Services::TargetedContent::TargetedContentContainer *> *>(v89);
    if ( v7 >= 0 )
    {
      v7 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *))(*v58)[8])(
             v58,
             &v93);
    }
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        164LL,
        (__int64)"shell\\shell32\\launchspotlighthotspothandler.cpp",
        (const char *)(unsigned int)v7);
LABEL_135:
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v93);
      goto LABEL_136;
    }
    v92 = 0LL;
    v59 = v93;
    v60 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 **))(*(_QWORD *)v93 + 80LL);
    v92 = 0LL;
    v61 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)(a1 + 40));
    v62 = v60(v59, v61[1].Reserved.Reserved1, &v92);
    v7 = v62;
    if ( v62 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        167LL,
        (__int64)"shell\\shell32\\launchspotlighthotspothandler.cpp",
        (const char *)(unsigned int)v62);
LABEL_134:
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v92);
      goto LABEL_135;
    }
    v91 = 0LL;
    v63 = *v92;
    v91 = 0LL;
    v64 = (*(__int64 (__fastcall **)(__int64 *, __int64 **))(v63 + 64))(v92, &v91);
    v7 = v64;
    if ( v64 < 0 )
    {
      v65 = 170LL;
LABEL_132:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v65,
        (__int64)"shell\\shell32\\launchspotlighthotspothandler.cpp",
        (const char *)(unsigned int)v64);
      goto LABEL_133;
    }
    v66 = *(const WCHAR **)(a1 + 72);
    if ( v66 && *v66 )
    {
      v98 = 0LL;
      v67 = *v91;
      v98 = 0LL;
      v68 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v67 + 80))(v91, &v98);
      v7 = v68;
      if ( v68 < 0 )
      {
        v69 = 176LL;
LABEL_113:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v69,
          (__int64)"shell\\shell32\\launchspotlighthotspothandler.cpp",
          (const char *)(unsigned int)v68);
LABEL_114:
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v98);
LABEL_133:
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v91);
        goto LABEL_134;
      }
      v70 = v98;
      v71 = *(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v98 + 64LL);
      v100 = v66;
      v72 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)&hstringHeader, &v100);
      v68 = v71(v70, *(_QWORD *)(v72 + 24), v88);
      v7 = v68;
      if ( v68 < 0 )
      {
        v69 = 178LL;
        goto LABEL_113;
      }
      if ( v88[0] )
      {
        v102 = 0LL;
        v73 = v98;
        v74 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 **))(*(_QWORD *)v98 + 48LL);
        v102 = 0LL;
        v99 = v66;
        v75 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)&hstringHeader, &v99);
        v76 = v74(v73, *(_QWORD *)(v75 + 24), &v102);
        v7 = v76;
        if ( v76 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            182LL,
            (__int64)"shell\\shell32\\launchspotlighthotspothandler.cpp",
            (const char *)(unsigned int)v76);
LABEL_120:
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v102);
          goto LABEL_114;
        }
        v100 = 0LL;
        v77 = *v102;
        v100 = 0LL;
        v78 = (*(__int64 (__fastcall **)(__int64 *, const WCHAR **))(v77 + 112))(v102, &v100);
        v7 = v78;
        if ( v78 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            184LL,
            (__int64)"shell\\shell32\\launchspotlighthotspothandler.cpp",
            (const char *)(unsigned int)v78);
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v100);
          goto LABEL_120;
        }
        ___call_and_wait_for_completion_UITargetedContentAction_TargetedContent_Services_Windows__PEAPEAUIAsyncAction_Foundation_4___Z__V_wil__YA_A_PPEAUITargetedContentAction_TargetedContent_Services_Windows__P81234_EAAJPEAPEAUIAsyncAction_Foundation_4__Z_Z((__int64)v100);
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v100);
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v102);
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v98);
    }
    else if ( *(_DWORD *)(a1 + 104) )
    {
      v64 = (*(__int64 (__fastcall **)(__int64 *))(*v91 + 56))(v91);
      v7 = v64;
      if ( v64 < 0 )
      {
        v65 = 192LL;
        goto LABEL_132;
      }
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v91);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v92);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v93);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v89);
    goto LABEL_126;
  }
  v86 = 0LL;
  v81 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Services.TargetedContent.Internal.TargetedContentSubscriptionInternal",
    0x4Eu,
    0x4Du);
  v12 = Windows::Foundation::ActivateInstance<Windows::Services::TargetedContent::Internal::ITargetedContentSubscriptionInternal>(
          v81,
          &v86);
  v7 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      102LL,
      (__int64)"shell\\shell32\\launchspotlighthotspothandler.cpp",
      (const char *)(unsigned int)v12);
LABEL_33:
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v86);
    goto LABEL_137;
  }
  v85 = 0LL;
  v13 = v86;
  v14 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v86 + 48LL);
  v85 = 0LL;
  v81 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Desktop", 8u, 7u);
  v15 = v14(v13, v81, &v85);
  v7 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      105LL,
      (__int64)"shell\\shell32\\launchspotlighthotspothandler.cpp",
      (const char *)(unsigned int)v15);
LABEL_36:
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v85);
    goto LABEL_33;
  }
  v84 = 0LL;
  v16 = v85;
  v7 = wil::details::WaitForCompletion<Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<HSTRING__ *> *> *>(v85);
  if ( v7 >= 0 )
  {
    v7 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *))(*v16)[8])(v16, &v84);
  }
  if ( v7 < 0 )
  {
    v17 = (unsigned int)v7;
    v18 = 107LL;
    goto LABEL_41;
  }
  v19 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v84 + 56LL))(v84, &v83);
  v7 = v19;
  if ( v19 < 0 )
  {
    v17 = (unsigned int)v19;
    v18 = 110LL;
LABEL_41:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v18,
      (__int64)"shell\\shell32\\launchspotlighthotspothandler.cpp",
      (const char *)v17);
LABEL_42:
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v84);
    goto LABEL_36;
  }
  if ( v83 <= 1 )
  {
    goto LABEL_98;
  }
  v82 = 0LL;
  v20 = 0;
  while ( 1 )
  {
    string = 0LL;
    v21 = v84;
    v22 = *(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v84 + 48LL);
    WindowsDeleteString(0LL);
    string = 0LL;
    v23 = v22(v21, v20, &string);
    v7 = v23;
    if ( v23 < 0 )
    {
      v31 = 117LL;
LABEL_68:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v31,
        (__int64)"shell\\shell32\\launchspotlighthotspothandler.cpp",
        (const char *)(unsigned int)v23);
      WindowsDeleteString(string);
      string = 0LL;
LABEL_69:
      WindowsDeleteString(v82);
      v82 = 0LL;
      goto LABEL_42;
    }
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    if ( StringRawBuffer )
    {
      v25 = -1;
    }
    else
    {
      StringRawBuffer = &pszStart;
      v25 = 0;
    }
    v26 = *(_QWORD *)(a1 + 16);
    if ( v26 != -1 )
    {
      v27 = v2;
      if ( v2 )
      {
        goto LABEL_58;
      }
      goto LABEL_57;
    }
    if ( !v2 )
    {
      LODWORD(v26) = 0;
LABEL_57:
      v27 = &pszStart;
      goto LABEL_58;
    }
    do
    {
      ++v26;
    }
    while ( v2[v26] );
    v27 = v2;
LABEL_58:
    ++v20;
    if ( CompareStringOrdinal(v27, v26, StringRawBuffer, v25, 0) == 2 )
    {
      break;
    }
    WindowsDeleteString(string);
    if ( v20 >= v83 )
    {
      goto LABEL_64;
    }
  }
  v28 = v20 % v83;
  v29 = v84;
  v30 = *(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v84 + 48LL);
  WindowsDeleteString(v82);
  v82 = 0LL;
  v23 = v30(v29, v28, &v82);
  v7 = v23;
  if ( v23 < 0 )
  {
    v31 = 122LL;
    goto LABEL_68;
  }
  WindowsDeleteString(string);
LABEL_64:
  v32 = v82;
  if ( !v82 )
  {
    v33 = v84;
    v34 = *(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v84 + 48LL);
    WindowsDeleteString(0LL);
    v82 = 0LL;
    v35 = v34(v33, 0LL, &v82);
    v7 = v35;
    if ( v35 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        129LL,
        (__int64)"shell\\shell32\\launchspotlighthotspothandler.cpp",
        (const char *)(unsigned int)v35);
      goto LABEL_69;
    }
    v32 = v82;
  }
  v90 = 0LL;
  v36 = *(_QWORD *)v103[0];
  v90 = 0LL;
  v37 = (*(__int64 (__fastcall **)(__int64, HSTRING, _QWORD))(v36 + 48))(v103[0], v32, &v90);
  v7 = v37;
  if ( v37 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      133LL,
      (__int64)"shell\\shell32\\launchspotlighthotspothandler.cpp",
      (const char *)(unsigned int)v37);
LABEL_73:
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v90);
    goto LABEL_69;
  }
  v97 = 0LL;
  v38 = v90;
  v7 = wil::details::WaitForCompletion<Windows::Foundation::IAsyncOperation<Windows::Services::TargetedContent::TargetedContentContainer *> *>(v90);
  if ( v7 >= 0 )
  {
    v7 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 **))(*v38)[8])(v38, &v97);
  }
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      135LL,
      (__int64)"shell\\shell32\\launchspotlighthotspothandler.cpp",
      (const char *)(unsigned int)v7);
LABEL_78:
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v97);
    goto LABEL_73;
  }
  v96 = 0LL;
  v39 = *v97;
  v96 = 0LL;
  v40 = (*(__int64 (__fastcall **)(__int64 *, __int64 **))(v39 + 72))(v97, &v96);
  v7 = v40;
  if ( v40 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      137LL,
      (__int64)"shell\\shell32\\launchspotlighthotspothandler.cpp",
      (const char *)(unsigned int)v40);
LABEL_81:
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v96);
    goto LABEL_78;
  }
  v95 = 0LL;
  v41 = *v96;
  v95 = 0LL;
  v42 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v41 + 80))(v96, &v95);
  v7 = v42;
  if ( v42 < 0 )
  {
    v43 = 139LL;
    goto LABEL_84;
  }
  v44 = v95;
  v45 = *(__int64 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v95 + 64LL);
  v46 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
          (__int64)&hstringHeader,
          (const WCHAR **)&off_1806E22E0);
  v42 = v45(v44, *(_QWORD *)(v46 + 24), &v87);
  v7 = v42;
  if ( v42 < 0 )
  {
    v43 = 141LL;
LABEL_84:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v43,
      (__int64)"shell\\shell32\\launchspotlighthotspothandler.cpp",
      (const char *)(unsigned int)v42);
LABEL_85:
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v95);
    goto LABEL_81;
  }
  if ( v87 )
  {
    v101 = 0LL;
    v47 = v95;
    v48 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 **))(*(_QWORD *)v95 + 48LL);
    v101 = 0LL;
    v49 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            (__int64)&hstringHeader,
            (const WCHAR **)&off_1806E22E0);
    v50 = v48(v47, *(_QWORD *)(v49 + 24), &v101);
    v7 = v50;
    if ( v50 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        145LL,
        (__int64)"shell\\shell32\\launchspotlighthotspothandler.cpp",
        (const char *)(unsigned int)v50);
LABEL_91:
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v101);
      goto LABEL_85;
    }
    v99 = 0LL;
    v51 = *v101;
    v99 = 0LL;
    v52 = (*(__int64 (__fastcall **)(__int64 *, const WCHAR **))(v51 + 112))(v101, &v99);
    v7 = v52;
    if ( v52 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        147LL,
        (__int64)"shell\\shell32\\launchspotlighthotspothandler.cpp",
        (const char *)(unsigned int)v52);
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v99);
      goto LABEL_91;
    }
    ___call_and_wait_for_completion_UITargetedContentAction_TargetedContent_Services_Windows__PEAPEAUIAsyncAction_Foundation_4___Z__V_wil__YA_A_PPEAUITargetedContentAction_TargetedContent_Services_Windows__P81234_EAAJPEAPEAUIAsyncAction_Foundation_4__Z_Z((__int64)v99);
    DesktopWallpaperTelemetry::SpotlightSwitchedToNextCreative(v53);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightRightClickContextMenu>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightRightClickContextMenu>::GetImpl'::`2'::impl) )
    {
      LODWORD(v89) = 1;
      DesktopWallpaperTelemetry::DesktopSpotlightContextMenuOptionClicked<enum SpotlightContextMenuOptions>((int *)&v89);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v99);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v101);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v95);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v96);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v97);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v90);
  WindowsDeleteString(v82);
LABEL_98:
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v84);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v85);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v86);
LABEL_126:
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(v103);
LABEL_127:
  wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64 *)v104,
    0);
  v7 = 0;
LABEL_128:
  DesktopWallpaperTelemetry::LaunchSpotlightHotspotActivity::~LaunchSpotlightHotspotActivity(v104);
  return (unsigned int)v7;
}
