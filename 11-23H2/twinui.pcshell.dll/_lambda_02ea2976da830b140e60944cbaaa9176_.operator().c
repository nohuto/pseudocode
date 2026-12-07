/*
 * XREFs of _lambda_02ea2976da830b140e60944cbaaa9176_::operator()
 * Callers:
 *     CMultitaskingViewTaskCallback__lambda_02ea2976da830b140e60944cbaaa9176___::RunTask
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?complete@?$test_common_data@$0A@@details@tip@@QEAAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?PTPGestureActionCompletedTelemetry@MultitaskingViewGestureTelemetry@@YAHIIH@Z
 *     ?PTPGestureActionCompletedTelemetry@MultitaskingViewGestureTelemetry@@YAJIIJ@Z
 *     ?RaiseDesktop@MultitaskingViewGestureHandlerHelpers@@YAHXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_3FingerAnimationSwitchApps@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_GTGTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?start_and_watch_errors@?$tip_test@U_tip_QuickSwitchTest@@@tip@@QEAA?AV?$test_watcher@U_tip_QuickSwitchTest@@@2@XZ
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?SwitchToWindow@MultitaskingViewGestureHandlerHelpers@@YAJPEAUIApplicationViewCollection@@PEAUIApplicationViewSwitcher@@PEAUHWND__@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_02ea2976da830b140e60944cbaaa9176_::operator()(__int64 *a1, __int64 a2)
{
  __int64 v4; // r8
  int *v5; // r9
  HWND v6; // r9
  unsigned int v7; // ebx
  int *v8; // r9
  __int64 (__fastcall *v9)(__int64, __int64, GUID *, __int64 *); // rbx
  int v10; // eax
  __int64 v11; // rdx
  unsigned int v12; // eax
  int *v13; // r9
  __int64 (__fastcall *v14)(__int64, __int64, GUID *, __int64 *); // rbx
  int v15; // eax
  __int64 v16; // rdx
  __int64 (__fastcall *v17)(__int64, __int64, GUID *, __int64 *); // rbx
  unsigned int v18; // r14d
  int v19; // eax
  int *v20; // r9
  __int64 v21; // rdx
  unsigned int v22; // eax
  int *v23; // r9
  HWND WindowW; // rax
  BOOL v25; // eax
  int *v26; // r9
  const char *v27; // r9
  __int64 v28; // rdx
  BOOL v29; // eax
  int *v30; // r9
  __int64 (__fastcall *v32)(__int64, __int64, GUID *, __int64 *); // rbx
  int v33; // eax
  __int64 v34; // rdx
  unsigned int v35; // eax
  int *v36; // r9
  __int64 (__fastcall *v37)(__int64, __int64, GUID *, __int64 *); // rbx
  unsigned int v38; // eax
  int *v39; // r9
  std::_Ref_count_base *v40[2]; // [rsp+30h] [rbp-50h] BYREF
  _BYTE v41[8]; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v42[24]; // [rsp+48h] [rbp-38h] BYREF
  int v43; // [rsp+60h] [rbp-20h]
  __int64 v44; // [rsp+70h] [rbp-10h]
  std::_Ref_count_base *v45; // [rsp+78h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]
  __int64 v47; // [rsp+A0h] [rbp+20h] BYREF
  __int64 v48; // [rsp+B0h] [rbp+30h] BYREF

  switch ( *((_DWORD *)a1 + 6) )
  {
    case 1:
      v47 = 0LL;
      v37 = *(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)a2 + 24LL);
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v47);
      v33 = v37(a2, 2LL, &GUID_389221b7_bf28_4d25_9501_b4491d822be1, &v47);
      v7 = v33;
      if ( v33 >= 0 )
      {
        v38 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, bool))(*(_QWORD *)v47 + 48LL))(
                v47,
                a1[1],
                a1[2],
                *((_DWORD *)a1 + 10) == 2);
        v33 = MultitaskingViewGestureTelemetry::PTPGestureActionCompletedTelemetry(
                (MultitaskingViewGestureTelemetry *)*((unsigned int *)a1 + 6),
                *((_DWORD *)a1 + 10),
                v38,
                v39);
        v7 = v33;
        if ( v33 >= 0 )
        {
LABEL_54:
          Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v47);
          return v7;
        }
        v34 = 673LL;
      }
      else
      {
        v34 = 664LL;
      }
LABEL_53:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v34,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
        (const char *)(unsigned int)v33);
      goto LABEL_54;
    case 2:
      v47 = 0LL;
      v32 = *(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)a2 + 40LL);
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v47);
      v33 = v32(a2, 2LL, &GUID_389221b7_bf28_4d25_9501_b4491d822be1, &v47);
      v7 = v33;
      if ( v33 >= 0 )
      {
        v35 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v47 + 64LL))(v47);
        v33 = MultitaskingViewGestureTelemetry::PTPGestureActionCompletedTelemetry(
                (MultitaskingViewGestureTelemetry *)*((unsigned int *)a1 + 6),
                *((_DWORD *)a1 + 10),
                v35,
                v36);
        v7 = v33;
        if ( v33 >= 0 )
        {
          Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v47);
          return 0LL;
        }
        v34 = 683LL;
      }
      else
      {
        v34 = 680LL;
      }
      goto LABEL_53;
    case 3:
      v29 = MultitaskingViewGestureHandlerHelpers::RaiseDesktop((MultitaskingViewGestureHandlerHelpers *)a1);
      if ( (unsigned int)MultitaskingViewGestureTelemetry::PTPGestureActionCompletedTelemetry(
                           (MultitaskingViewGestureTelemetry *)*((unsigned int *)a1 + 6),
                           *((_DWORD *)a1 + 10),
                           v29,
                           v30) )
      {
        return 0LL;
      }
      v28 = 691LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v28,
               (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
               v27);
    case 4:
      WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
      v25 = PostMessageW(WindowW, 0x579u, 2uLL, 0LL);
      if ( (unsigned int)MultitaskingViewGestureTelemetry::PTPGestureActionCompletedTelemetry(
                           (MultitaskingViewGestureTelemetry *)*((unsigned int *)a1 + 6),
                           *((_DWORD *)a1 + 10),
                           v25,
                           v26) )
      {
        return 0LL;
      }
      v28 = 699LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v28,
               (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
               v27);
    case 5:
      v47 = 0LL;
      v17 = *(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)a2 + 24LL);
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v47);
      v18 = 1;
      v19 = v17(a2, 1LL, &GUID_405444d2_baa5_48ed_abfe_a673f70be863, &v47);
      v7 = v19;
      if ( v19 >= 0 )
      {
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_GTGTest>::ReportUsage(
          `wil::Feature<__WilFeatureTraits_Feature_GTGTest>::GetImpl'::`2'::impl,
          1u,
          3u,
          v20);
        if ( *((_DWORD *)a1 + 10) != 2 )
        {
          v18 = 4;
        }
        v22 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64))(*(_QWORD *)v47 + 48LL))(
                v47,
                a1[2],
                v18,
                a1[4]);
        v19 = MultitaskingViewGestureTelemetry::PTPGestureActionCompletedTelemetry(
                (MultitaskingViewGestureTelemetry *)*((unsigned int *)a1 + 6),
                *((_DWORD *)a1 + 10),
                v22,
                v23);
        v7 = v19;
        if ( v19 >= 0 )
        {
          break;
        }
        v21 = 715LL;
      }
      else
      {
        v21 = 706LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v21,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
        (const char *)(unsigned int)v19);
      break;
    case 6:
      v47 = 0LL;
      v14 = *(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)a2 + 40LL);
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v47);
      v15 = v14(a2, 1LL, &GUID_405444d2_baa5_48ed_abfe_a673f70be863, &v47);
      v7 = v15;
      if ( v15 >= 0 )
      {
        v48 = *a1;
        v15 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v47 + 72LL))(v47, &v48);
        v7 = v15;
        if ( v15 >= 0 )
        {
          break;
        }
        v16 = 724LL;
      }
      else
      {
        v16 = 722LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v16,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
        (const char *)(unsigned int)v15);
      break;
    case 7:
      v47 = 0LL;
      v9 = *(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)a2 + 40LL);
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v47);
      v10 = v9(a2, 1LL, &GUID_405444d2_baa5_48ed_abfe_a673f70be863, &v47);
      v7 = v10;
      if ( v10 < 0 )
      {
        v11 = 731LL;
LABEL_22:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v11,
          (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
          (const char *)(unsigned int)v10);
        break;
      }
      v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v47 + 64LL))(v47);
      v10 = MultitaskingViewGestureTelemetry::PTPGestureActionCompletedTelemetry(
              (MultitaskingViewGestureTelemetry *)*((unsigned int *)a1 + 6),
              *((_DWORD *)a1 + 10),
              v12,
              v13);
      v7 = v10;
      if ( v10 < 0 )
      {
        v11 = 734LL;
        goto LABEL_22;
      }
      break;
    case 8:
      *(_OWORD *)v40 = 0LL;
      tip::tip_test<_tip_QuickSwitchTest>::start_and_watch_errors((__int64 *)v40, (__int64)v41);
      if ( v40[1] )
      {
        std::_Ref_count_base::_Decref(v40[1]);
      }
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_3FingerAnimationSwitchApps>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_3FingerAnimationSwitchApps>::GetImpl'::`2'::impl,
        1u,
        v4,
        v5);
      v7 = MultitaskingViewGestureHandlerHelpers::SwitchToWindow(
             (MultitaskingViewGestureHandlerHelpers *)a1[8],
             (struct IApplicationViewCollection *)a1[7],
             (struct IApplicationViewSwitcher *)a1[9],
             v6);
      MultitaskingViewGestureTelemetry::PTPGestureActionCompletedTelemetry(
        (MultitaskingViewGestureTelemetry *)*((unsigned int *)a1 + 6),
        *((_DWORD *)a1 + 10),
        v7,
        v8);
      if ( (v7 & 0x80000000) == 0 )
      {
        tip::details::test_common_data<0>::complete(v44 + 8);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          764LL,
          (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
          (const char *)v7);
      }
      if ( v45 )
      {
        std::_Ref_count_base::_Decref(v45);
      }
      if ( v43 )
      {
        wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v42);
      }
      return v7;
    default:
      return 0LL;
  }
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v47);
  return v7;
}
