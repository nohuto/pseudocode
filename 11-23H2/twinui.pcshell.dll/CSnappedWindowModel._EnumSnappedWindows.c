/*
 * XREFs of ?_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@AEBV?$deque@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z
 * Callers:
 *     ?RuntimeClassInitialize@CSnappedWindowModel@@QEAAJPEAUIApplicationView@@PEAUIApplicationViewCollection@@PEAUIImmersiveMonitorManager@@W4SnappedWindowOcclusionModel@@AEBV?$deque@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z
 * Callees:
 *     ??$?0$$V@EnumSnappedWindows@CSnapComponentTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??$?0$$V@ProcessView@CSnapComponentTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??$InvalidAppInEnumeration@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAUIApplicationViewPosition@@@CSnapComponentTelemetry@@SAXAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$QEAPEAUIApplicationViewPosition@@@Z
 *     ??0?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@QEAA@PEAUIObjectArray@@@Z
 *     ??1EnumSnappedWindows@CSnapComponentTelemetry@@QEAA@XZ
 *     ??1ProcessView@CSnapComponentTelemetry@@QEAA@XZ
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CanMaximizeView@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z
 *     ?ComputeOcclusionErrorThresholdForMonitor@SnapRectHelpers@@YAHPEAUIImmersiveMonitor@@@Z
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@AEAAXXZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?IntersectsWithErrorThreshold@SnapRectHelpers@@YA_NAEBUCRect@Geometry@@0H@Z
 *     ?IsEqualWithErrorThreshold@SnapRectHelpers@@YA_NAEBUCRect@Geometry@@0H@Z
 *     ?IsSnappedWindow@SnapLayoutHelpers@@YA_NPEAUIApplicationView@@@Z
 *     ?IsTopMostView@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z
 *     ?IsUnoccluded@SnapLayoutHelpers@@YAJPEAUIApplicationView@@PEAUIObjectArray@@0PEA_N@Z
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?ReleaseAndGetAddressOf@?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAPEAPEAUIImmersiveMonitor@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_GuidedSnapAssistContinuity@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?s_CreateInstance@CSnappedWindow@@SAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?Stop@ProcessView@CSnapComponentTelemetry@@QEAAXPEAUIApplicationView@@PEAUIImmersiveMonitor@@_NW4SnappedWindowOcclusionModel@@22@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall CSnappedWindowModel::_EnumSnappedWindows(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // r14
  int v4; // r15d
  __int64 v5; // rdi
  __int64 (__fastcall *v6)(__int64, __int64 *); // rbx
  int v7; // eax
  unsigned int v8; // ebx
  const struct _GUID *v9; // rdx
  __int64 v10; // rcx
  int Instance; // eax
  struct IUnknown *v12; // rbx
  struct IApplicationView *v13; // rdx
  struct IApplicationView *v14; // rdx
  int v15; // eax
  char v16; // dl
  ULONG (__cdecl *AddRef)(IUnknown *); // rdi
  __int64 *AddressOf; // rax
  struct IApplicationView *v19; // rdx
  ULONG (__cdecl *Release)(IUnknown *); // rdi
  ULONG (__cdecl *v21)(IUnknown *); // rdi
  char IsSnappedWindow; // r13
  char v23; // r12
  __int64 v24; // r8
  int *v25; // r9
  struct IImmersiveMonitor *v26; // rdx
  unsigned int v27; // r15d
  __int64 v28; // rdx
  __int64 v29; // rdi
  __int64 v30; // r14
  __m128i v31; // xmm6
  char v32; // di
  int IsUnoccluded; // eax
  const struct _GUID *v34; // r8
  int v35; // eax
  void *v36; // r8
  __int64 v37; // rdx
  __int64 v38; // rdx
  void **v39; // rax
  int v40; // eax
  __int64 v42; // [rsp+48h] [rbp-C0h] BYREF
  void *v43; // [rsp+50h] [rbp-B8h] BYREF
  SnapRectHelpers *v44; // [rsp+58h] [rbp-B0h] BYREF
  struct IUnknown *v45; // [rsp+60h] [rbp-A8h] BYREF
  int v46[2]; // [rsp+68h] [rbp-A0h]
  struct IApplicationView *v47; // [rsp+70h] [rbp-98h] BYREF
  __int64 v48; // [rsp+78h] [rbp-90h] BYREF
  int v49; // [rsp+80h] [rbp-88h] BYREF
  unsigned int v50; // [rsp+88h] [rbp-80h] BYREF
  struct IUnknown *v51; // [rsp+90h] [rbp-78h] BYREF
  __int64 *v52; // [rsp+98h] [rbp-70h]
  __int64 v53; // [rsp+A0h] [rbp-68h]
  __int64 v54; // [rsp+A8h] [rbp-60h]
  __int64 v55; // [rsp+B0h] [rbp-58h] BYREF
  unsigned int v56; // [rsp+B8h] [rbp-50h]
  enum _TABLETMODESTATE *v57; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v58; // [rsp+C8h] [rbp-40h]
  __int64 v59; // [rsp+D0h] [rbp-38h]
  unsigned int v60; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v61; // [rsp+E0h] [rbp-28h] BYREF
  __int64 *v62; // [rsp+E8h] [rbp-20h]
  __m128i v63; // [rsp+F8h] [rbp-10h] BYREF
  RECT rcSrc2; // [rsp+108h] [rbp+0h] BYREF
  RECT rcSrc1; // [rsp+118h] [rbp+10h] BYREF
  volatile signed __int32 *v66[40]; // [rsp+128h] [rbp+20h] BYREF
  volatile signed __int32 *v67[40]; // [rsp+268h] [rbp+160h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3F0h] [rbp+2E8h]

  v53 = a3;
  v46[0] = a2;
  v3 = a1;
  v54 = a1;
  CSnapComponentTelemetry::EnumSnappedWindows::EnumSnappedWindows((__int64)v67, a2);
  v4 = 0;
  v48 = 0LL;
  v5 = *(_QWORD *)(v3 + 24);
  v6 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 32LL);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v48);
  v7 = v6(v5, &v48);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      97LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snappedwindowmodel.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_53;
  }
  v47 = 0LL;
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v47);
  Instance = CEnumerableObjectCollection::CreateInstance(v10, v9, (void **)&v47);
  v8 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      100LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snappedwindowmodel.cpp",
      (const char *)(unsigned int)Instance);
    goto LABEL_52;
  }
  details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>(
    (__int64)&v55,
    v48);
  v50 = 0;
  v51 = 0LL;
  v52 = &v55;
  details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::GetCurrentObject(&v50);
  v60 = v56;
  v61 = 0LL;
  v62 = &v55;
  details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::GetCurrentObject(&v60);
  while ( 1 )
  {
    if ( v50 == v60 && v52 == v62 )
    {
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v61);
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v51);
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v55);
      wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v67);
      v8 = 0;
      goto LABEL_52;
    }
    v12 = v51;
    v45 = v51;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v45);
    if ( (unsigned int)SHIsSameObject(v12, *(struct IUnknown **)(v3 + 32))
      || !ApplicationViewHelpers::CanMaximizeView(
            (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))v12,
            v13)
      || ApplicationViewHelpers::IsTopMostView(
           (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))v12,
           v14) )
    {
      goto LABEL_48;
    }
    v15 = ((__int64 (__fastcall *)(struct IUnknown *, int *))v12->lpVtbl[9].QueryInterface)(v12, &v49);
    if ( v15 >= 0 )
    {
      break;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      113LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snappedwindowmodel.cpp",
      (const char *)(unsigned int)v15);
LABEL_48:
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v45);
LABEL_49:
    ++v50;
    details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::GetCurrentObject(&v50);
    v3 = v54;
  }
  if ( !v49 )
  {
    goto LABEL_48;
  }
  CSnapComponentTelemetry::ProcessView::ProcessView((__int64)v66, v16);
  v44 = 0LL;
  AddRef = v12->lpVtbl[3].AddRef;
  AddressOf = Microsoft::WRL::ComPtr<IImmersiveMonitor>::ReleaseAndGetAddressOf((__int64 *)&v44);
  if ( ((int (__fastcall *)(struct IUnknown *, __int64 *))AddRef)(v12, AddressOf) < 0 )
  {
    v43 = 0LL;
    v57 = 0LL;
    v58 = 0LL;
    v59 = 0LL;
    Release = v12->lpVtbl[5].Release;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v57);
    v58 = -1LL;
    v59 = -1LL;
    if ( ((int (__fastcall *)(struct IUnknown *, enum _TABLETMODESTATE **))Release)(v12, &v57) >= 0 )
    {
      v21 = v12->lpVtbl[4].AddRef;
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v43);
      if ( ((int (__fastcall *)(struct IUnknown *, GUID *, void **))v21)(
             v12,
             &GUID_f9b8d4b3_64da_447c_b1ba_68861510eed6,
             &v43) >= 0 )
      {
        v63.m128i_i64[0] = (__int64)v43;
        CSnapComponentTelemetry::InvalidAppInEnumeration<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,IApplicationViewPosition *>(
          &v57,
          (struct IApplicationViewPosition **)&v63);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v57);
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v43);
    goto LABEL_47;
  }
  IsSnappedWindow = SnapLayoutHelpers::IsSnappedWindow(
                      (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))v12,
                      v19);
  v23 = 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::GetImpl'::`2'::impl,
    1u,
    v24,
    v25);
  if ( !IsSnappedWindow )
  {
LABEL_29:
    v32 = 0;
    LOBYTE(v42) = 0;
    if ( IsSnappedWindow )
    {
      goto LABEL_30;
    }
    goto LABEL_46;
  }
  v27 = SnapRectHelpers::ComputeOcclusionErrorThresholdForMonitor(v44, v26);
  rcSrc1 = 0LL;
  if ( ((int (__fastcall *)(struct IUnknown *, RECT *))v12->lpVtbl[5].AddRef)(v12, &rcSrc1) < 0 )
  {
    v4 = 0;
    goto LABEL_29;
  }
  v28 = v53;
  v29 = *(_QWORD *)(v53 + 24);
  v30 = v29 + *(_QWORD *)(v53 + 32);
  while ( v29 != v30 )
  {
    v31 = *(__m128i *)*(_QWORD *)(*(_QWORD *)(v28 + 8) + 8 * (v29 & (*(_QWORD *)(v28 + 16) - 1LL)));
    *(_QWORD *)&rcSrc2.left = **(_QWORD **)(*(_QWORD *)(v28 + 8) + 8 * (v29 & (*(_QWORD *)(v28 + 16) - 1LL)));
    *(_QWORD *)&rcSrc2.right = _mm_srli_si128(v31, 8).m128i_u64[0];
    if ( SnapRectHelpers::IntersectsWithErrorThreshold(&rcSrc1, &rcSrc2, (const struct Geometry::CRect *)v27) )
    {
      v63 = v31;
      if ( !SnapRectHelpers::IsEqualWithErrorThreshold(
              (SnapRectHelpers *)&rcSrc1,
              (const struct Geometry::CRect *)&v63,
              (const struct Geometry::CRect *)v27) )
      {
        v23 = 1;
        v4 = 0;
        v32 = 0;
        goto LABEL_46;
      }
    }
    ++v29;
    v28 = v53;
  }
  v4 = 0;
  LOBYTE(v42) = 0;
  v3 = v54;
LABEL_30:
  if ( v46[0] == 1 )
  {
    IsUnoccluded = SnapLayoutHelpers::IsUnoccluded(
                     v12,
                     v47,
                     *(struct IUnknown **)(v3 + 32),
                     (struct IApplicationView *)&v42);
    if ( IsUnoccluded < 0 )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        157LL,
        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snappedwindowmodel.cpp",
        (const char *)(unsigned int)IsUnoccluded);
LABEL_47:
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v44);
      CSnapComponentTelemetry::ProcessView::~ProcessView(v66);
      goto LABEL_48;
    }
    v32 = v42;
  }
  else
  {
    v32 = 1;
  }
  if ( v32 )
  {
    v43 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v43);
    v35 = CSnappedWindow::s_CreateInstance(v44, (struct IApplicationView *)v12, v34, &v43);
    if ( v35 < 0 )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        167LL,
        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snappedwindowmodel.cpp",
        (const char *)(unsigned int)v35);
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v43);
      goto LABEL_47;
    }
    v37 = *(_QWORD *)(v3 + 48);
    if ( v37 == *(_QWORD *)(v3 + 64)
      && (v4 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                 v3 + 40,
                 v37 + 1,
                 v36),
          v4 < 0) )
    {
LABEL_43:
      if ( v4 < 0 )
      {
        wil::details::in1diag3::Log_Hr(
          retaddr,
          168LL,
          (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snappedwindowmodel.cpp",
          (const char *)(unsigned int)v4);
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v43);
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v44);
        CSnapComponentTelemetry::ProcessView::~ProcessView(v66);
        Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v45);
        v4 = 0;
        goto LABEL_49;
      }
    }
    else
    {
      v38 = *(_QWORD *)(v3 + 48);
      *(_QWORD *)(v3 + 48) = v38 + 1;
      v39 = (void **)(*(_QWORD *)(v3 + 40) + 8 * v38);
      if ( v39 )
      {
        *v39 = v43;
        if ( v43 )
        {
          (*(void (__fastcall **)(void *))(*(_QWORD *)v43 + 8LL))(v43);
        }
        goto LABEL_43;
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v43);
    v4 = 0;
  }
LABEL_46:
  CSnapComponentTelemetry::ProcessView::Stop(
    (__int64)v66,
    (int (__fastcall ***)(ApplicationViewTraceLoggingHelpers *, GUID *, __int64 *))v12,
    (__int64)v44,
    IsSnappedWindow,
    v46[0],
    v32,
    v23);
  v40 = (*(__int64 (__fastcall **)(struct IApplicationView *, struct IUnknown *))(*(_QWORD *)v47 + 40LL))(v47, v12);
  v8 = v40;
  if ( v40 >= 0 )
  {
    goto LABEL_47;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    172LL,
    (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snappedwindowmodel.cpp",
    (const char *)(unsigned int)v40);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v44);
  CSnapComponentTelemetry::ProcessView::~ProcessView(v66);
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v45);
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v61);
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v51);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v55);
LABEL_52:
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v47);
LABEL_53:
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v48);
  CSnapComponentTelemetry::EnumSnappedWindows::~EnumSnappedWindows(v67);
  return v8;
}
