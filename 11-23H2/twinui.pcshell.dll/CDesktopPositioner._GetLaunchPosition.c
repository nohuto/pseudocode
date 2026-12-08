/*
 * XREFs of ?_GetLaunchPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIApplicationViewPosition@@@Z
 * Callers:
 *     ?_GetRestorePosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAUViewSizePreferences@PositionerPropertySetHelpers@@PEAPEAUIApplicationViewPosition@@@Z
 * Callees:
 *     ??$?4UIOcclusionBasedApplicationViewPosition@@@?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@QEAAAEAV012@AEBV?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@12@@Z
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCCommonApplicationViewPositionImpl@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCCommonApplicationViewPositionImpl@@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z
 *     ??$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIApplicationViewPosition@@W4ARRANGEMENT_BASED_VIEW_STATE@@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@@012@$$QEAW4ARRANGEMENT_BASED_VIEW_STATE@@AEAUtagRECT@@@Z
 *     ??0CCommonApplicationViewPosition@@QEAA@XZ
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_ConvertScreenRectToWorkAreaRect@CDesktopPositioner@@AEAAJAEBUtagRECT@@PEAU2@@Z
 *     ?_FixPosition@CDesktopPositioner@@AEAAJW4PositionScenario@@PEAUIApplicationViewPosition@@PEAPEAU3@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_GetDefaultRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@W4DefaultSizeOptions@@PEAU2@@Z
 *     ?Attach@?$ComPtr@VCCommonApplicationViewPosition@@@WRL@Microsoft@@QEAAXPEAVCCommonApplicationViewPosition@@@Z
 *     ?DefaultLaunchPositionOverride_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCCommonApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReleaseAndGetAddressOf@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAPEAPEAUIImmersiveApplication@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PeopleBar@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_VoiceAssistantPositioner@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CDesktopPositioner::_GetLaunchPosition(
        IUnknown *punkSite,
        struct IApplicationView *a2,
        struct IApplicationViewPosition **a3,
        int *a4)
{
  int v5; // r15d
  struct wil::details::IFunctorHost *v6; // r8
  __int64 (__fastcall *v7)(struct IApplicationView *, __int64 *); // rbx
  int v8; // eax
  int v9; // ebx
  __int64 (__fastcall *v10)(struct IApplicationView *, __int64 *); // rbx
  int v11; // eax
  IUnknownVtbl *lpVtbl; // rdi
  int (__fastcall *v13)(IUnknownVtbl *, __int64, __int64, __int64 *); // rbx
  __int64 v14; // r8
  int *v15; // r9
  const struct _GUID *v16; // rcx
  int Instance; // eax
  void *v18; // rax
  volatile int *v19; // rax
  volatile int *p_left; // rcx
  __int64 v21; // rcx
  BOOL v22; // r14d
  int (__fastcall *v23)(struct IApplicationView *, GUID *, __int64 *); // rbx
  __int64 v24; // rbx
  int (__fastcall *v25)(__int64, __int64 *); // rdi
  __int64 *AddressOf; // rax
  int DefaultRect; // eax
  CDesktopPositioner *v28; // rcx
  __int64 v29; // rdx
  void *v30; // rax
  volatile int *v31; // rax
  volatile int *v32; // rcx
  unsigned __int64 v33; // r9
  int fixed; // eax
  struct tagRECT *v36; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v37; // [rsp+38h] [rbp-C8h] BYREF
  struct IApplicationView *v38; // [rsp+40h] [rbp-C0h] BYREF
  __int64 (__fastcall ***v39)(_QWORD, GUID *, __int64 *); // [rsp+48h] [rbp-B8h] BYREF
  IUnknown *punk; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v41; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v42; // [rsp+60h] [rbp-A0h] BYREF
  struct IApplicationViewPosition **v43; // [rsp+68h] [rbp-98h] BYREF
  void *v44[2]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v45; // [rsp+80h] [rbp-80h] BYREF
  __int64 v46; // [rsp+88h] [rbp-78h]
  __int64 v47; // [rsp+90h] [rbp-70h]
  __int64 v48; // [rsp+98h] [rbp-68h] BYREF
  __int64 v49; // [rsp+A0h] [rbp-60h]
  __int64 v50; // [rsp+A8h] [rbp-58h]
  struct tagRECT v51; // [rsp+B0h] [rbp-50h] BYREF
  char v52; // [rsp+C0h] [rbp-40h]
  _QWORD v53[3]; // [rsp+C8h] [rbp-38h] BYREF
  DiagnosticsInfo v54; // [rsp+E0h] [rbp-20h] BYREF
  const char *v55; // [rsp+E8h] [rbp-18h]
  __int64 v56; // [rsp+F0h] [rbp-10h]
  __int16 v57; // [rsp+F8h] [rbp-8h]
  char v58[8]; // [rsp+100h] [rbp+0h] BYREF
  __int64 v59; // [rsp+108h] [rbp+8h]
  int v60; // [rsp+114h] [rbp+14h]
  struct tagRECT v61; // [rsp+128h] [rbp+28h] BYREF
  struct tagRECT v62; // [rsp+138h] [rbp+38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v38 = a2;
  v43 = a3;
  *a3 = 0LL;
  v53[0] = &v38;
  v53[1] = punkSite;
  v53[2] = &v43;
  v54 = (DiagnosticsInfo)retaddr;
  v55 = "pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp";
  v56 = 0LL;
  v57 = 1773;
  v5 = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PeopleBar>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_PeopleBar>::GetImpl'::`2'::impl,
    1u,
    (__int64)a3,
    a4);
  v44[0] = &off_1807C7AC0;
  v44[1] = v53;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v58, 6353283, &v54);
  wil::details::RunFunctor((wil::details *)v44, (struct wil::details::IFunctor *)v58, v6);
  if ( v59 )
  {
    *(_DWORD *)(v59 + 16) = v60;
  }
  if ( !*v43 )
  {
    v39 = 0LL;
    v48 = 0LL;
    v49 = 0LL;
    v50 = 0LL;
    v7 = *(__int64 (__fastcall **)(struct IApplicationView *, __int64 *))(*(_QWORD *)v38 + 136LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v48);
    v49 = -1LL;
    v50 = -1LL;
    v8 = v7(v38, &v48);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1789LL,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
        (const char *)(unsigned int)v8);
LABEL_45:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v48);
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v39);
      return (unsigned int)v9;
    }
    v45 = 0LL;
    v46 = 0LL;
    v47 = 0LL;
    v10 = *(__int64 (__fastcall **)(struct IApplicationView *, __int64 *))(*(_QWORD *)v38 + 488LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v45);
    v46 = -1LL;
    v47 = -1LL;
    v11 = v10(v38, &v45);
    v9 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1792LL,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
        (const char *)(unsigned int)v11);
LABEL_44:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v45);
      goto LABEL_45;
    }
    v42 = 0LL;
    lpVtbl = punkSite[35].lpVtbl;
    v13 = (int (__fastcall *)(IUnknownVtbl *, __int64, __int64, __int64 *))*((_QWORD *)lpVtbl->QueryInterface + 3);
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v42);
    if ( v13(lpVtbl, v48, v45, &v42) >= 0 )
    {
      Microsoft::WRL::ComPtr<IApplicationViewPosition>::operator=<IOcclusionBasedApplicationViewPosition>(
        (__int64 *)&v39,
        &v42);
      v5 = 0;
    }
    else
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_VoiceAssistantPositioner>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_VoiceAssistantPositioner>::GetImpl'::`2'::impl,
        1u,
        v14,
        v15);
      punk = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&punk);
      Instance = DefaultLaunchPositionOverride_CreateInstance(v16, (void **)&punk);
      v9 = Instance;
      if ( Instance < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1802LL,
          (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
          (const char *)(unsigned int)Instance);
LABEL_20:
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&punk);
LABEL_43:
        Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v42);
        goto LABEL_44;
      }
      IUnknown_SetSite(punk, punkSite);
      v52 = 0;
      if ( ((int (__fastcall *)(IUnknown *, struct IApplicationView *, struct tagRECT *))punk->lpVtbl[1].QueryInterface)(
             punk,
             v38,
             &v51) >= 0
        && v52 )
      {
        v37 = 0LL;
        Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v37);
        v37 = 0LL;
        v18 = operator new(72LL, (const struct std::nothrow_t *)&std::nothrow);
        v44[0] = v18;
        if ( v18 )
        {
          v19 = (volatile int *)CCommonApplicationViewPosition::CCommonApplicationViewPosition((CCommonApplicationViewPosition *)v18);
          v36 = 0LL;
          Microsoft::WRL::ComPtr<CCommonApplicationViewPosition>::Attach((__int64 *)&v36, v19);
          v44[0] = 0LL;
          p_left = &v36->left;
          v36[1] = v51;
          v9 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CCommonApplicationViewPositionImpl,Microsoft::WRL::FtmBase>>(
                 (__int64)p_left,
                 &GUID_f9b8d4b3_64da_447c_b1ba_68861510eed6,
                 &v37);
          Microsoft::WRL::ComPtr<CCommonApplicationViewPosition>::InternalRelease((volatile int **)&v36);
        }
        else
        {
          v9 = -2147024882;
        }
        Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(v44);
        if ( v9 >= 0 )
        {
          v21 = v37;
          v37 = 0LL;
          *v43 = (struct IApplicationViewPosition *)v21;
          v9 = 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1809LL,
            (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
            (const char *)(unsigned int)v9);
        }
        Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v37);
        goto LABEL_20;
      }
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&punk);
      v22 = 0;
      v41 = 0LL;
      v23 = **(int (__fastcall ***)(struct IApplicationView *, GUID *, __int64 *))v38;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v41);
      if ( v23(v38, &GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b, &v41) >= 0 )
      {
        v36 = 0LL;
        v24 = v41;
        v25 = *(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v41 + 24LL);
        AddressOf = Microsoft::WRL::ComPtr<IImmersiveApplication>::ReleaseAndGetAddressOf((__int64 *)&v36);
        if ( v25(v24, AddressOf) >= 0 )
        {
          v22 = (*(__int64 (__fastcall **)(struct tagRECT *, _QWORD))(*(_QWORD *)&v36->left + 328LL))(v36, 0LL) != 0;
        }
        Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v36);
      }
      DefaultRect = CDesktopPositioner::_GetDefaultRect((CDesktopPositioner *)punkSite, 0LL, v22, &v61);
      v9 = DefaultRect;
      if ( DefaultRect < 0 )
      {
        v29 = 1835LL;
LABEL_37:
        v33 = (unsigned int)DefaultRect;
        goto LABEL_38;
      }
      if ( LODWORD(punkSite[69].lpVtbl) )
      {
        Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v39);
        v39 = 0LL;
        v30 = operator new(72LL, (const struct std::nothrow_t *)&std::nothrow);
        v44[0] = v30;
        if ( v30 )
        {
          v31 = (volatile int *)CCommonApplicationViewPosition::CCommonApplicationViewPosition((CCommonApplicationViewPosition *)v30);
          v36 = 0LL;
          Microsoft::WRL::ComPtr<CCommonApplicationViewPosition>::Attach((__int64 *)&v36, v31);
          v44[0] = 0LL;
          v32 = &v36->left;
          v36[1] = v61;
          v9 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CCommonApplicationViewPositionImpl,Microsoft::WRL::FtmBase>>(
                 (__int64)v32,
                 &GUID_f9b8d4b3_64da_447c_b1ba_68861510eed6,
                 &v39);
          Microsoft::WRL::ComPtr<CCommonApplicationViewPosition>::InternalRelease((volatile int **)&v36);
        }
        else
        {
          v9 = -2147024882;
        }
        Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(v44);
        if ( v9 < 0 )
        {
          v33 = (unsigned int)v9;
          v29 = 1839LL;
LABEL_38:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v29,
            (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
            (const char *)v33);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v41);
          goto LABEL_43;
        }
      }
      else
      {
        DefaultRect = CDesktopPositioner::_ConvertScreenRectToWorkAreaRect(v28, &v61, &v62);
        v9 = DefaultRect;
        if ( DefaultRect < 0 )
        {
          v29 = 1844LL;
          goto LABEL_37;
        }
        LODWORD(v37) = 3;
        DefaultRect = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewOcclusionPosition,IApplicationViewPosition,enum ARRANGEMENT_BASED_VIEW_STATE,tagRECT &>(
                        (__int64 *)&v39,
                        (unsigned int *)&v37,
                        &v62);
        v9 = DefaultRect;
        if ( DefaultRect < 0 )
        {
          v29 = 1845LL;
          goto LABEL_37;
        }
      }
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v41);
    }
    fixed = CDesktopPositioner::_FixPosition((CDesktopPositioner *)punkSite, v5, v39, v43);
    v9 = fixed;
    if ( fixed < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1860LL,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
        (const char *)(unsigned int)fixed);
      goto LABEL_43;
    }
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v42);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v45);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v48);
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v39);
  }
  return 0LL;
}
