/*
 * XREFs of ?SubmitVisuals@PaintBatch@@AEAAXXZ
 * Callers:
 *     ?ProcessBatch@PaintBatch@@AEAAXXZ
 * Callees:
 *     ??$as@UICompositorInternal@Internal@Composition@UI@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@6@$0A@@impl@winrt@@YA?AUICompositorInternal@Internal@Composition@UI@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??$wait_for_completed@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBUIAsyncAction@Foundation@Windows@1@I@Z
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AreAllMonitorsPainted@PaintBatch@@AEAA_NXZ
 *     ?CreateSharedVisualSurface@?$consume_Windows_UI_Composition_Internal_ICompositorInternal@UICompositorInternal@Internal@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUSizeInt32@Graphics@Windows@3@_N@Z
 *     ?GetResults@?$consume_Windows_Foundation_IAsyncAction@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_XTests@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?RequestCommitAsync@?$consume_Windows_UI_Composition_ICompositor5@UCompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?SourceOffset@?$consume_Windows_UI_Composition_ICompositionVisualSurface@UICompositionVisualSurface@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUfloat2@Numerics@Foundation@Windows@3@@Z
 *     ?SourceSize@?$consume_Windows_UI_Composition_ICompositionVisualSurface@UICompositionVisualSurface@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUfloat2@Numerics@Foundation@Windows@3@@Z
 *     ?SourceVisual@?$consume_Windows_UI_Composition_ICompositionVisualSurface@UICompositionVisualSurface@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUVisual@Composition@UI@Windows@3@@Z
 *     ?Submitting@DesktopWallpaperTelemetry@@SAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _anonymous_namespace_::GetQualityDownscaleFactor
 *     _guard_xfg_dispatch_icall_nop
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
  int *v9; // r9
  __int64 v10; // rbx
  int v11; // eax
  __int64 v12; // [rsp+20h] [rbp-40h] BYREF
  __int64 v13; // [rsp+28h] [rbp-38h] BYREF
  __int64 v14; // [rsp+30h] [rbp-30h] BYREF
  __int64 v15; // [rsp+38h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v2 = *((_QWORD *)this + 4);
  if ( *(_BYTE *)(v2 + 72) && *(_BYTE *)(v2 + 48) && PaintBatch::AreAllMonitorsPainted(this) )
  {
    DesktopWallpaperTelemetry::Submitting(v3);
    QualityDownscaleFactor = anonymous_namespace_::GetQualityDownscaleFactor();
    v5 = *((_QWORD *)this + 4);
    LODWORD(v14) = (*(_DWORD *)(v5 + 84) - *(_DWORD *)(v5 + 76)) / QualityDownscaleFactor;
    HIDWORD(v14) = (*(_DWORD *)(v5 + 88) - *(_DWORD *)(v5 + 80)) / QualityDownscaleFactor;
    winrt::impl::as<winrt::Windows::UI::Composition::Internal::ICompositorInternal,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
      &v12,
      *(__int64 (__fastcall ****)(_QWORD, void *, _QWORD **))(v5 + 24));
    winrt::impl::consume_Windows_UI_Composition_Internal_ICompositorInternal<winrt::Windows::UI::Composition::Internal::ICompositorInternal>::CreateSharedVisualSurface(
      &v12,
      &v15,
      &v14);
    v6 = *(void (__fastcall ****)(_QWORD, void *, __int64 *))(*((_QWORD *)this + 4) + 64LL);
    if ( v6 )
    {
      v13 = 0LL;
      (**v6)(v6, &winrt::impl::guid_v<winrt::Windows::UI::Composition::IVisual>, &v13);
      v14 = v13;
    }
    else
    {
      v14 = 0LL;
    }
    winrt::impl::consume_Windows_UI_Composition_ICompositionVisualSurface<winrt::Windows::UI::Composition::ICompositionVisualSurface>::SourceVisual(
      &v15,
      &v14);
    if ( v14 )
    {
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v14);
    }
    v7 = (float)(*(_DWORD *)(*((_QWORD *)this + 4) + 88LL) - *(_DWORD *)(*((_QWORD *)this + 4) + 80LL))
       / (float)QualityDownscaleFactor;
    *(float *)&v13 = (float)(*(_DWORD *)(*((_QWORD *)this + 4) + 84LL) - *(_DWORD *)(*((_QWORD *)this + 4) + 76LL))
                   / (float)QualityDownscaleFactor;
    *((float *)&v13 + 1) = v7;
    winrt::impl::consume_Windows_UI_Composition_ICompositionVisualSurface<winrt::Windows::UI::Composition::ICompositionVisualSurface>::SourceSize(
      &v15,
      &v13);
    v8 = (float)*(int *)(*((_QWORD *)this + 4) + 80LL) / (float)QualityDownscaleFactor;
    *(float *)&v13 = (float)*(int *)(*((_QWORD *)this + 4) + 76LL) / (float)QualityDownscaleFactor;
    *((float *)&v13 + 1) = v8;
    winrt::impl::consume_Windows_UI_Composition_ICompositionVisualSurface<winrt::Windows::UI::Composition::ICompositionVisualSurface>::SourceOffset(
      &v15,
      &v13);
    winrt::impl::consume_Windows_UI_Composition_ICompositor5<winrt::Windows::UI::Composition::Compositor>::RequestCommitAsync(
      (__int64 *)(*((_QWORD *)this + 4) + 24LL),
      &v14);
    if ( (unsigned int)winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncAction>(&v14, 0x1388u) )
    {
      winrt::impl::consume_Windows_Foundation_IAsyncAction<winrt::Windows::Foundation::IAsyncAction>::GetResults(&v14);
    }
    else
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        591LL,
        (__int64)"shell\\shell32\\unicpp\\wallpaper2.cpp",
        (const char *)0x8000000ALL);
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_XTests>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_XTests>::GetImpl'::`2'::impl,
      1u,
      3u,
      v9);
    v10 = v15;
    v11 = DwmpSetBlurredWallpaperSurface(v15, *((_QWORD *)this + 4) + 76LL);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        603LL,
        (__int64)"shell\\shell32\\unicpp\\wallpaper2.cpp",
        (const char *)(unsigned int)v11);
    }
    else
    {
      winrt::Windows::Foundation::IUnknown::operator=((__int64 *)(*((_QWORD *)this + 4) + 56LL), &v15);
      *(_BYTE *)(*((_QWORD *)this + 4) + 72LL) = 0;
      v10 = v15;
    }
    if ( v14 )
    {
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v14);
    }
    if ( v10 )
    {
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v15);
    }
    if ( v12 )
    {
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v12);
    }
  }
}
