/*
 * XREFs of ?SubmitVisuals@PaintBatch@@AEAAXXZ @ 0x18006DFAC
 * Callers:
 *     ?ProcessBatch@PaintBatch@@AEAAXXZ @ 0x18006B728 (-ProcessBatch@PaintBatch@@AEAAXXZ.c)
 * Callees:
 *     ?AreAllMonitorsPainted@PaintBatch@@AEAA_NXZ @ 0x180051DF0 (-AreAllMonitorsPainted@PaintBatch@@AEAA_NXZ.c)
 *     ??$wait_for_completed@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@YA@AEBUIAsyncAction@Foundation@Windows@1@I@Z @ 0x1800522F0 (--$wait_for_completed@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@YA@AEBUIAsyncAction@F.c)
 *     ?unconditional_release_ref@?$com_ptr@UIUnknown@Foundation@Windows@winrt@@@winrt@@AEAAXXZ @ 0x180052AE8 (-unconditional_release_ref@-$com_ptr@UIUnknown@Foundation@Windows@winrt@@@winrt@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::GetQualityDownscaleFactor @ 0x18006B6D4 (_anonymous_namespace_--GetQualityDownscaleFactor.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_XTests@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18007E9F0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_XTests@@@details@wil@@QEAAX_NW4ReportingK.c)
 *     ?RequestCommitAsync@?$consume_Windows_UI_Composition_ICompositor5@UCompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA?AUIAsyncAction@Foundation@Windows@3@XZ @ 0x1800E7DC8 (-RequestCommitAsync@-$consume_Windows_UI_Composition_ICompositor5@UCompositor@Composition@UI@Win.c)
 *     ??$as@UICompositorInternal@Internal@Composition@UI@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@6@$0A@@impl@winrt@@YA?AUICompositorInternal@Internal@Composition@UI@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z @ 0x1800EAF28 (--$as@UICompositorInternal@Internal@Composition@UI@Windows@winrt@@Utype@-$abi@UIUnknown@Foundati.c)
 *     ?Submitting@DesktopWallpaperTelemetry@@SAXXZ @ 0x1800EB240 (-Submitting@DesktopWallpaperTelemetry@@SAXXZ.c)
 *     ?CreateSharedVisualSurface@?$consume_Windows_UI_Composition_Internal_ICompositorInternal@UICompositorInternal@Internal@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA?AUCompositionVisualSurface@Composition@UI@Windows@3@AEBUSizeInt32@Graphics@73@_N@Z @ 0x1800EB2A8 (-CreateSharedVisualSurface@-$consume_Windows_UI_Composition_Internal_ICompositorInternal@UICompo.c)
 *     ?SourceOffset@?$consume_Windows_UI_Composition_ICompositionVisualSurface@UICompositionVisualSurface@Composition@UI@Windows@winrt@@@impl@winrt@@QEBAXAEBUfloat2@Numerics@Foundation@Windows@3@@Z @ 0x1800ED270 (-SourceOffset@-$consume_Windows_UI_Composition_ICompositionVisualSurface@UICompositionVisualSurf.c)
 *     ?SourceSize@?$consume_Windows_UI_Composition_ICompositionVisualSurface@UICompositionVisualSurface@Composition@UI@Windows@winrt@@@impl@winrt@@QEBAXAEBUfloat2@Numerics@Foundation@Windows@3@@Z @ 0x1800ED2AC (-SourceSize@-$consume_Windows_UI_Composition_ICompositionVisualSurface@UICompositionVisualSurfac.c)
 *     ?SourceVisual@?$consume_Windows_UI_Composition_ICompositionVisualSurface@UICompositionVisualSurface@Composition@UI@Windows@winrt@@@impl@winrt@@QEBAXAEBUVisual@Composition@UI@Windows@3@@Z @ 0x1800ED2E8 (-SourceVisual@-$consume_Windows_UI_Composition_ICompositionVisualSurface@UICompositionVisualSurf.c)
 *     ?GetResults@?$consume_Windows_Foundation_IAsyncAction@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@QEBAXXZ @ 0x1800ED4C8 (-GetResults@-$consume_Windows_Foundation_IAsyncAction@UIAsyncAction@Foundation@Windows@winrt@@@i.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1801F9EA0 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall PaintBatch::SubmitVisuals(PaintBatch *this)
{
  __int64 v2; // rax
  int QualityDownscaleFactor; // ebx
  __int64 v4; // rcx
  void (__fastcall ***v5)(_QWORD, void *, __int64 *); // rcx
  float v6; // xmm0_4
  float v7; // xmm0_4
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rbx
  int v11; // eax
  __int64 *v12; // rdi
  __int64 v13; // rax
  __int64 v14; // [rsp+20h] [rbp-40h] BYREF
  __int64 v15; // [rsp+28h] [rbp-38h] BYREF
  __int64 v16; // [rsp+30h] [rbp-30h] BYREF
  __int64 v17; // [rsp+38h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v2 = *((_QWORD *)this + 4);
  if ( *(_BYTE *)(v2 + 64) && *(_BYTE *)(v2 + 40) && PaintBatch::AreAllMonitorsPainted(this) )
  {
    DesktopWallpaperTelemetry::Submitting();
    QualityDownscaleFactor = anonymous_namespace_::GetQualityDownscaleFactor();
    v4 = *((_QWORD *)this + 4);
    LODWORD(v16) = (*(_DWORD *)(v4 + 76) - *(_DWORD *)(v4 + 68)) / QualityDownscaleFactor;
    HIDWORD(v16) = (*(_DWORD *)(v4 + 80) - *(_DWORD *)(v4 + 72)) / QualityDownscaleFactor;
    winrt::impl::as<winrt::Windows::UI::Composition::Internal::ICompositorInternal,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
      &v14,
      *(_QWORD *)(v4 + 24));
    winrt::impl::consume_Windows_UI_Composition_Internal_ICompositorInternal<winrt::Windows::UI::Composition::Internal::ICompositorInternal>::CreateSharedVisualSurface(
      &v14,
      &v17,
      &v16);
    v5 = *(void (__fastcall ****)(_QWORD, void *, __int64 *))(*((_QWORD *)this + 4) + 56LL);
    if ( v5 )
    {
      v15 = 0LL;
      (**v5)(v5, &winrt::impl::guid_v<winrt::Windows::UI::Composition::IVisual>, &v15);
      v16 = v15;
    }
    else
    {
      v16 = 0LL;
    }
    winrt::impl::consume_Windows_UI_Composition_ICompositionVisualSurface<winrt::Windows::UI::Composition::ICompositionVisualSurface>::SourceVisual(
      &v17,
      &v16);
    if ( v16 )
      winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref(&v16);
    v6 = (float)(*(_DWORD *)(*((_QWORD *)this + 4) + 80LL) - *(_DWORD *)(*((_QWORD *)this + 4) + 72LL))
       / (float)QualityDownscaleFactor;
    *(float *)&v15 = (float)(*(_DWORD *)(*((_QWORD *)this + 4) + 76LL) - *(_DWORD *)(*((_QWORD *)this + 4) + 68LL))
                   / (float)QualityDownscaleFactor;
    *((float *)&v15 + 1) = v6;
    winrt::impl::consume_Windows_UI_Composition_ICompositionVisualSurface<winrt::Windows::UI::Composition::ICompositionVisualSurface>::SourceSize(
      &v17,
      &v15);
    v7 = (float)*(int *)(*((_QWORD *)this + 4) + 72LL) / (float)QualityDownscaleFactor;
    *(float *)&v15 = (float)*(int *)(*((_QWORD *)this + 4) + 68LL) / (float)QualityDownscaleFactor;
    *((float *)&v15 + 1) = v7;
    winrt::impl::consume_Windows_UI_Composition_ICompositionVisualSurface<winrt::Windows::UI::Composition::ICompositionVisualSurface>::SourceOffset(
      &v17,
      &v15);
    winrt::impl::consume_Windows_UI_Composition_ICompositor5<winrt::Windows::UI::Composition::Compositor>::RequestCommitAsync(
      *((_QWORD *)this + 4) + 24LL,
      &v16);
    if ( (unsigned int)winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncAction>(&v16, 0x1388u) )
      winrt::impl::consume_Windows_Foundation_IAsyncAction<winrt::Windows::Foundation::IAsyncAction>::GetResults(&v16);
    else
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x1FA,
        (unsigned int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
        (const char *)0x8000000ALL,
        v14);
    LOBYTE(v9) = 3;
    LOBYTE(v8) = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_XTests>::ReportUsage(
      &`wil::Feature<__WilFeatureTraits_Feature_XTests>::GetImpl'::`2'::impl,
      v8,
      v9);
    v10 = v17;
    v11 = DwmpSetBlurredWallpaperSurface(v17, *((_QWORD *)this + 4) + 68LL);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x206,
        (int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
        (const char *)(unsigned int)v11);
    }
    else
    {
      v12 = (__int64 *)(*((_QWORD *)this + 4) + 48LL);
      if ( v12 != &v17 )
      {
        if ( *v12 )
          winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref((__int64 *)(*((_QWORD *)this + 4) + 48LL));
        v13 = v10;
        v10 = 0LL;
        v17 = 0LL;
        *v12 = v13;
      }
      *(_BYTE *)(*((_QWORD *)this + 4) + 64LL) = 0;
    }
    if ( v16 )
      winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref(&v16);
    if ( v10 )
      winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref(&v17);
    if ( v14 )
      winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref(&v14);
  }
}
