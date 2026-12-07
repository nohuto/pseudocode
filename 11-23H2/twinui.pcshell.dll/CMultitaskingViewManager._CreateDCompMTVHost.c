/*
 * XREFs of ?_CreateDCompMTVHost@CMultitaskingViewManager@@AEAAJW4MULTITASKING_VIEW_TYPES@@PEAUIApplicationViewCollection@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_CreateMTVHost@CMultitaskingViewManager@@AEAAJW4MULTITASKING_VIEW_TYPES@@PEAUIApplicationViewCollection@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIMultitaskingViewManager@@UIMultitaskingViewManagerInternal@@UIMultitaskingViewDismissCallback@@UIMultitaskingViewForegroundStaging@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIMultitaskingViewManager@@UIMultitaskingViewManagerInternal@@UIMultitaskingViewDismissCallback@@UIMultitaskingViewForegroundStaging@@@123@AEBU_GUID@@PEAPEAX@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@UENUMERATED_WINDOW@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UENUMERATED_WINDOW@@@@V?$CSimpleArrayStandardCompareHelper@UENUMERATED_WINDOW@@@@V?$CSimpleArrayStandardMergeHelper@UENUMERATED_WINDOW@@@@@@QEAAJ_K0@Z
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?CAltTabViewHost_CreateInstance@@YAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@PEAUIApplicationViewSwitcher@@PEAUIImmersiveAppCrusher@@PEAUIMultitaskingViewVisibilityServiceInternal@@PEAUIMultitaskingViewGestureState@@PEAUIApplicationViewCollection@@PEAUITabController@Tabs@ComposableShell@Internal@Windows@@PEAUIUnknown@@PEAUITouchGestureSettings@@AEBU_GUID@@PEAPEAX@Z
 *     ?CPPIAllUpViewHost_CreateInstance@@YAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@PEAUIApplicationViewSwitcher@@PEAUIImmersiveAppCrusher@@PEAUIMultitaskingViewVisibilityServiceInternal@@PEAUITabletModeViewManager@@AEBU_GUID@@PEAPEAX@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIWICBitmapDecoder@@@WRL@Microsoft@@IEAAKXZ
 *     ?MultitaskingData_CreateInstance@@YAJPEAUIApplicationViewCollection@@PEAUIApplicationViewVisibilityDebouncedNotificationService@@PEAUIVirtualDesktopThumbnailWindowFilter@@PEAUIVirtualDesktopManagerInternal@@PEAUIVirtualDesktopPinnedApps@@PEAUIVirtualDesktopNotificationService@@PEAUIImmersiveSettingsCache@@PEAUISnapServiceProvider@@PEAUIApplicationViewIconLoader@@PEAUITabDataModel@Tabs@ComposableShell@Internal@Windows@@PEAUIUnknown@@W4SwitchItemFilterBehavior@@AEBU_GUID@@PEAPEAX@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_XamlAllUpView@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?VirtualDesktopThumbnailWindowFilter_CreateInstance@@YAJPEAUIVirtualDesktopManagerInternal@@PEAUITabletModeController@@PEAUIVirtualDesktopNotificationService@@AEBU_GUID@@PEAPEAX@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CMultitaskingViewManager::_CreateDCompMTVHost(
        __int64 a1,
        int a2,
        _QWORD **a3,
        __int64 a4,
        struct IMultitaskingViewManagerInternal *a5)
{
  struct IMultitaskingViewManagerInternal *v9; // r15
  const struct _GUID *v10; // r9
  int v11; // eax
  unsigned int v12; // ebx
  __int64 (__fastcall *v13)(_QWORD **, GUID *, __int64 *); // rbx
  int Instance; // eax
  __int64 v15; // rdx
  void *v16; // r8
  int *v17; // r9
  int v18; // esi
  int v19; // esi
  int v20; // eax
  __int64 v21; // rdx
  int v22; // eax
  const char *v23; // r9
  _QWORD *v24; // rdi
  __int64 v25; // rdx
  __int64 v26; // rbx
  __int64 v27; // rbx
  struct _GUID *v29; // [rsp+30h] [rbp-31h]
  struct IUnknown *v30; // [rsp+40h] [rbp-21h]
  __int64 v31; // [rsp+50h] [rbp-11h]
  const struct _GUID *v32; // [rsp+50h] [rbp-11h]
  void **v33; // [rsp+58h] [rbp-9h]
  __int64 v34; // [rsp+60h] [rbp-1h]
  void *v35; // [rsp+70h] [rbp+Fh] BYREF
  struct IMultitaskingData *v36[2]; // [rsp+78h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+57h]
  __int64 v38; // [rsp+C0h] [rbp+5Fh] BYREF

  v9 = a5;
  *(_QWORD *)a5 = 0LL;
  v35 = 0LL;
  if ( *(_QWORD *)(a1 + 120) )
  {
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v35);
    v11 = VirtualDesktopThumbnailWindowFilter_CreateInstance(
            *(struct IVirtualDesktopManagerInternal **)(a1 + 120),
            *(struct ITabletModeController **)(a1 + 136),
            *(struct IVirtualDesktopNotificationService **)(a1 + 144),
            v10,
            &v35);
    v12 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        676LL,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp",
        (const char *)(unsigned int)v11);
LABEL_32:
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v35);
      return v12;
    }
  }
  *(_OWORD *)v36 = 0LL;
  if ( a3 )
  {
    v38 = 0LL;
    v13 = (__int64 (__fastcall *)(_QWORD **, GUID *, __int64 *))**a3;
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v38);
    Instance = v13(a3, &GUID_af6eec2f_c097_4f4a_b536_3cb918550cb3, &v38);
    v12 = Instance;
    if ( Instance < 0 )
    {
      v15 = 686LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v15,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp",
        (const char *)(unsigned int)Instance);
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v38);
LABEL_31:
      Microsoft::WRL::ComPtr<IWICBitmapDecoder>::InternalRelease((__int64 *)&v36[1]);
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)v36);
      goto LABEL_32;
    }
    Microsoft::WRL::ComPtr<IWICBitmapDecoder>::InternalRelease((__int64 *)&v36[1]);
    Instance = MultitaskingData_CreateInstance(
                 (__int64)a3,
                 v38,
                 (__int64)v35,
                 *(struct IVirtualDesktopManagerInternal **)(a1 + 120),
                 *(struct IVirtualDesktopPinnedApps **)(a1 + 128),
                 *(struct IVirtualDesktopNotificationService **)(a1 + 144),
                 *(_QWORD *)(a1 + 176),
                 *(_QWORD *)(a1 + 200),
                 *(_QWORD *)(a1 + 216),
                 *(_QWORD *)(a1 + 248),
                 v31,
                 (__int64)v33,
                 v34,
                 (volatile int *)&v36[1]);
    v12 = Instance;
    if ( Instance < 0 )
    {
      v15 = 700LL;
      goto LABEL_7;
    }
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v38);
  }
  else
  {
    Microsoft::WRL::ComPtr<IWICBitmapDecoder>::InternalRelease((__int64 *)&v36[1]);
    v22 = MultitaskingData_CreateInstance(
            *(_QWORD *)(a1 + 96),
            *(_QWORD *)(a1 + 104),
            (__int64)v35,
            *(struct IVirtualDesktopManagerInternal **)(a1 + 120),
            *(struct IVirtualDesktopPinnedApps **)(a1 + 128),
            *(struct IVirtualDesktopNotificationService **)(a1 + 144),
            *(_QWORD *)(a1 + 176),
            *(_QWORD *)(a1 + 200),
            *(_QWORD *)(a1 + 216),
            *(_QWORD *)(a1 + 248),
            v31,
            (__int64)v33,
            v34,
            (volatile int *)&v36[1]);
    v12 = v22;
    if ( v22 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        717LL,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp",
        (const char *)(unsigned int)v22);
      goto LABEL_31;
    }
  }
  a5 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&a5);
  Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IMultitaskingViewManager,IMultitaskingViewManagerInternal,IMultitaskingViewDismissCallback,IMultitaskingViewForegroundStaging>>(
    a1,
    &GUID_4026878b_100e_4920_8bc7_baeed683a086,
    &a5);
  v18 = a2 - 1;
  if ( v18 )
  {
    v19 = v18 - 1;
    if ( !v19 )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_XamlAllUpView>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_XamlAllUpView>::GetImpl'::`2'::impl,
        1u,
        3u,
        v17);
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        763LL,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp",
        v23);
    }
    if ( v19 == 6 )
    {
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)v36);
      v20 = CPPIAllUpViewHost_CreateInstance(
              v36[1],
              a5,
              *(struct IApplicationViewSwitcher **)(a1 + 112),
              *(struct IImmersiveAppCrusher **)(a1 + 152),
              *(struct IMultitaskingViewVisibilityServiceInternal **)(a1 + 160),
              *(struct ITabletModeViewManager **)(a1 + 184),
              v29,
              (void **)v36);
      v12 = v20;
      if ( v20 < 0 )
      {
        v21 = 774LL;
LABEL_30:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v21,
          (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp",
          (const char *)(unsigned int)v20);
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&a5);
        goto LABEL_31;
      }
    }
  }
  else
  {
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)v36);
    v20 = CAltTabViewHost_CreateInstance(
            v36[1],
            a5,
            *(struct IApplicationViewSwitcher **)(a1 + 112),
            *(struct IImmersiveAppCrusher **)(a1 + 152),
            *(struct IMultitaskingViewVisibilityServiceInternal **)(a1 + 160),
            *(struct IMultitaskingViewGestureState **)(a1 + 168),
            *(struct IApplicationViewCollection **)(a1 + 96),
            *(struct Windows::Internal::ComposableShell::Tabs::ITabController **)(a1 + 256),
            v30,
            *(struct ITouchGestureSettings **)(a1 + 264),
            v32,
            (void **)v36);
    v12 = v20;
    if ( v20 == -2147019873 )
    {
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&a5);
      Microsoft::WRL::ComPtr<IWICBitmapDecoder>::InternalRelease((__int64 *)&v36[1]);
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)v36);
      v12 = -2147019873;
      goto LABEL_32;
    }
    if ( v20 < 0 )
    {
      v21 = 744LL;
      goto LABEL_30;
    }
  }
  v24 = (_QWORD *)(a1 + 296);
  v25 = v24[1];
  if ( v25 != v24[3]
    || (int)CTSimpleArray<ENUMERATED_WINDOW,4294967294,CTPolicyCoTaskMem<ENUMERATED_WINDOW>,CSimpleArrayStandardCompareHelper<ENUMERATED_WINDOW>,CSimpleArrayStandardMergeHelper<ENUMERATED_WINDOW>>::_EnsureCapacity(
              (__int64)v24,
              v25 + 1,
              v16) >= 0 )
  {
    v26 = v24[1];
    v24[1] = v26 + 1;
    v27 = *v24 + 16 * v26;
    if ( v27 )
    {
      *(struct IMultitaskingData **)v27 = v36[0];
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)v27);
      *(struct IMultitaskingData **)(v27 + 8) = v36[1];
      if ( v36[1] )
      {
        (*(void (__fastcall **)(struct IMultitaskingData *))(*(_QWORD *)v36[1] + 8LL))(v36[1]);
      }
    }
  }
  v20 = (**(__int64 (__fastcall ***)(struct IMultitaskingData *, __int64, struct IMultitaskingViewManagerInternal *))v36[0])(
          v36[0],
          a4,
          v9);
  v12 = v20;
  if ( v20 < 0 )
  {
    v21 = 780LL;
    goto LABEL_30;
  }
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&a5);
  Microsoft::WRL::ComPtr<IWICBitmapDecoder>::InternalRelease((__int64 *)&v36[1]);
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)v36);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v35);
  return 0LL;
}
