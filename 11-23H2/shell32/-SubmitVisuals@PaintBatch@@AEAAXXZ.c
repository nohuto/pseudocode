/*
 * XREFs of ?SubmitVisuals@PaintBatch@@AEAAXXZ @ 0x1800C0E04
 * Callers:
 *     ?ProcessBatch@PaintBatch@@AEAAXXZ @ 0x18007B354 (-ProcessBatch@PaintBatch@@AEAAXXZ.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800BE094 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_XTests@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800BE38C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_XTests@@@details@wil@@QEAAX_NW4ReportingK.c)
 *     ?Submitting@DesktopWallpaperTelemetry@@SAXXZ @ 0x1800BE5B4 (-Submitting@DesktopWallpaperTelemetry@@SAXXZ.c)
 *     ??$wait_for_completed@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBUIAsyncAction@Foundation@Windows@1@I@Z @ 0x1800BEDFC (--$wait_for_completed@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@YA-A_PAEBUIAsyncActio.c)
 *     ?AreAllMonitorsPainted@PaintBatch@@AEAA_NXZ @ 0x1800BF658 (-AreAllMonitorsPainted@PaintBatch@@AEAA_NXZ.c)
 *     ?GetResults@?$consume_Windows_Foundation_IAsyncAction@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1800BF898 (-GetResults@-$consume_Windows_Foundation_IAsyncAction@UIAsyncAction@Foundation@Windows@winrt@@@i.c)
 *     ?CreateSharedVisualSurface@?$consume_Windows_UI_Composition_Internal_ICompositorInternal@UICompositorInternal@Internal@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUSizeInt32@Graphics@Windows@3@_N@Z @ 0x1800BF980 (-CreateSharedVisualSurface@-$consume_Windows_UI_Composition_Internal_ICompositorInternal@UICompo.c)
 *     ?SourceVisual@?$consume_Windows_UI_Composition_ICompositionVisualSurface@UICompositionVisualSurface@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUVisual@Composition@UI@Windows@3@@Z @ 0x1800BFA00 (-SourceVisual@-$consume_Windows_UI_Composition_ICompositionVisualSurface@UICompositionVisualSurf.c)
 *     ?SourceSize@?$consume_Windows_UI_Composition_ICompositionVisualSurface@UICompositionVisualSurface@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUfloat2@Numerics@Foundation@Windows@3@@Z @ 0x1800BFA3C (-SourceSize@-$consume_Windows_UI_Composition_ICompositionVisualSurface@UICompositionVisualSurfac.c)
 *     ?SourceOffset@?$consume_Windows_UI_Composition_ICompositionVisualSurface@UICompositionVisualSurface@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUfloat2@Numerics@Foundation@Windows@3@@Z @ 0x1800BFA78 (-SourceOffset@-$consume_Windows_UI_Composition_ICompositionVisualSurface@UICompositionVisualSurf.c)
 *     ?RequestCommitAsync@?$consume_Windows_UI_Composition_ICompositor5@UCompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1800BFAB4 (-RequestCommitAsync@-$consume_Windows_UI_Composition_ICompositor5@UCompositor@Composition@UI@Win.c)
 *     ??$as@UICompositorInternal@Internal@Composition@UI@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@6@$0A@@impl@winrt@@YA?AUICompositorInternal@Internal@Composition@UI@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z @ 0x1800C0A18 (--$as@UICompositorInternal@Internal@Composition@UI@Windows@winrt@@Utype@-$abi@UIUnknown@Foundati.c)
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x1800C1044 (--4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 *     _anonymous_namespace_::GetQualityDownscaleFactor @ 0x1800C1FA4 (_anonymous_namespace_--GetQualityDownscaleFactor.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1E70 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18025B2A8 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall PaintBatch::SubmitVisuals(PaintBatch *this)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  int QualityDownscaleFactor; // ebx
  __int64 v5; // rcx
  void (__fastcall ***v6)(_QWORD, void *, __int64 *); // rcx
  float v7; // xmm0_4
  float v8; // xmm0_4
  __int64 v9; // rbx
  int v10; // eax
  __int64 v11; // [rsp+20h] [rbp-40h] BYREF
  __int64 v12; // [rsp+28h] [rbp-38h] BYREF
  __int64 v13; // [rsp+30h] [rbp-30h] BYREF
  __int64 v14; // [rsp+38h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v2 = *((_QWORD *)this + 4);
  if ( *(_BYTE *)(v2 + 72) && *(_BYTE *)(v2 + 48) && PaintBatch::AreAllMonitorsPainted(this) )
  {
    DesktopWallpaperTelemetry::Submitting(v3);
    QualityDownscaleFactor = anonymous_namespace_::GetQualityDownscaleFactor();
    v5 = *((_QWORD *)this + 4);
    LODWORD(v13) = (*(_DWORD *)(v5 + 84) - *(_DWORD *)(v5 + 76)) / QualityDownscaleFactor;
    HIDWORD(v13) = (*(_DWORD *)(v5 + 88) - *(_DWORD *)(v5 + 80)) / QualityDownscaleFactor;
    winrt::impl::as<winrt::Windows::UI::Composition::Internal::ICompositorInternal,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
      &v11,
      *(__int64 (__fastcall ****)(_QWORD, void *, _QWORD **))(v5 + 24));
    winrt::impl::consume_Windows_UI_Composition_Internal_ICompositorInternal<winrt::Windows::UI::Composition::Internal::ICompositorInternal>::CreateSharedVisualSurface(
      &v11,
      &v14,
      &v13);
    v6 = *(void (__fastcall ****)(_QWORD, void *, __int64 *))(*((_QWORD *)this + 4) + 64LL);
    if ( v6 )
    {
      v12 = 0LL;
      (**v6)(v6, &winrt::impl::guid_v<winrt::Windows::UI::Composition::IVisual>, &v12);
      v13 = v12;
    }
    else
    {
      v13 = 0LL;
    }
    winrt::impl::consume_Windows_UI_Composition_ICompositionVisualSurface<winrt::Windows::UI::Composition::ICompositionVisualSurface>::SourceVisual(
      &v14,
      &v13);
    if ( v13 )
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v13);
    v7 = (float)(*(_DWORD *)(*((_QWORD *)this + 4) + 88LL) - *(_DWORD *)(*((_QWORD *)this + 4) + 80LL))
       / (float)QualityDownscaleFactor;
    *(float *)&v12 = (float)(*(_DWORD *)(*((_QWORD *)this + 4) + 84LL) - *(_DWORD *)(*((_QWORD *)this + 4) + 76LL))
                   / (float)QualityDownscaleFactor;
    *((float *)&v12 + 1) = v7;
    winrt::impl::consume_Windows_UI_Composition_ICompositionVisualSurface<winrt::Windows::UI::Composition::ICompositionVisualSurface>::SourceSize(
      &v14,
      &v12);
    v8 = (float)*(int *)(*((_QWORD *)this + 4) + 80LL) / (float)QualityDownscaleFactor;
    *(float *)&v12 = (float)*(int *)(*((_QWORD *)this + 4) + 76LL) / (float)QualityDownscaleFactor;
    *((float *)&v12 + 1) = v8;
    winrt::impl::consume_Windows_UI_Composition_ICompositionVisualSurface<winrt::Windows::UI::Composition::ICompositionVisualSurface>::SourceOffset(
      &v14,
      &v12);
    winrt::impl::consume_Windows_UI_Composition_ICompositor5<winrt::Windows::UI::Composition::Compositor>::RequestCommitAsync(
      (__int64 *)(*((_QWORD *)this + 4) + 24LL),
      &v13);
    if ( (unsigned int)winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncAction>((__int64)&v13, 0x1388u) )
      winrt::impl::consume_Windows_Foundation_IAsyncAction<winrt::Windows::Foundation::IAsyncAction>::GetResults(&v13);
    else
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x24F,
        (unsigned int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
        (const char *)0x8000000ALL,
        v11);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_XTests>::ReportUsage(
      (__int64)&`wil::Feature<__WilFeatureTraits_Feature_XTests>::GetImpl'::`2'::impl,
      1u,
      3u);
    v9 = v14;
    v10 = DwmpSetBlurredWallpaperSurface(v14, *((_QWORD *)this + 4) + 76LL);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x25B,
        (unsigned int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
        (const char *)(unsigned int)v10,
        v11);
    }
    else
    {
      winrt::Windows::Foundation::IUnknown::operator=(*((_QWORD *)this + 4) + 56LL, &v14);
      *(_BYTE *)(*((_QWORD *)this + 4) + 72LL) = 0;
      v9 = v14;
    }
    if ( v13 )
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v13);
    if ( v9 )
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v14);
    if ( v11 )
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v11);
  }
}
