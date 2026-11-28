/*
 * XREFs of ?ApplyMonitorBrush@PaintBatch@@AEAA_NAEBUMonitorData@1@@Z @ 0x1800C1CD8
 * Callers:
 *     ?ProcessBatch@PaintBatch@@AEAAXXZ @ 0x180081F7C (-ProcessBatch@PaintBatch@@AEAAXXZ.c)
 * Callees:
 *     ?reset@?$shared_ptr@V?$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@std@@QEAAXXZ @ 0x180021650 (-reset@-$shared_ptr@V-$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@std@@QEAA.c)
 *     ?PruneExcessCrossFades@PaintBatch@@AEAAXAEBUCompositionEffectBrush@Composition@UI@Windows@winrt@@@Z @ 0x180053BC4 (-PruneExcessCrossFades@PaintBatch@@AEAAXAEBUCompositionEffectBrush@Composition@UI@Windows@winrt@.c)
 *     ?CreateCrossFadeEffectBrush@PaintBatch@@AEAA?AUCompositionEffectBrush@Composition@UI@Windows@winrt@@AEBU23456@0@Z @ 0x180053C24 (-CreateCrossFadeEffectBrush@PaintBatch@@AEAA-AUCompositionEffectBrush@Composition@UI@Windows@win.c)
 *     ?Comment@?$consume_Windows_UI_Composition_ICompositionObject2@UCompositionEffectBrush@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1800542C8 (-Comment@-$consume_Windows_UI_Composition_ICompositionObject2@UCompositionEffectBru_ea_1800542C8.c)
 *     ??8winrt@@YA_NAEBUhstring@0@PEBG@Z @ 0x180054658 (--8winrt@@YA_NAEBUhstring@0@PEBG@Z.c)
 *     ?CreateCrossFadeAnimation@PaintBatch@@AEAA?AUScalarKeyFrameAnimation@Composition@UI@Windows@winrt@@XZ @ 0x18005C7C4 (-CreateCrossFadeAnimation@PaintBatch@@AEAA-AUScalarKeyFrameAnimation@Composition@UI@Windows@winr.c)
 *     ?StartAnimation@?$consume_Windows_UI_Composition_ICompositionObject@UCompositionEffectBrush@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUCompositionAnimation@Composition@UI@Windows@3@@Z @ 0x1800676AC (-StartAnimation@-$consume_Windows_UI_Composition_ICompositionObject@UCompositionEffectBrush@Comp.c)
 *     _anonymous_namespace_::IsCrossFadeAnimationEnabled @ 0x1800685E4 (_anonymous_namespace_--IsCrossFadeAnimationEnabled.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x18006A970 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?CreateScopedBatch@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBW4CompositionBatchTypes@Composition@UI@Windows@3@@Z @ 0x18006AB18 (-CreateScopedBatch@-$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Wind.c)
 *     ?Completed@?$consume_Windows_UI_Composition_ICompositionScopedBatch@UICompositionScopedBatch@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBU?$TypedEventHandler@UIInspectable@Foundation@Windows@winrt@@UCompositionBatchCompletedEventArgs@Composition@UI@34@@Foundation@Windows@3@@Z @ 0x18006C564 (-Completed@-$consume_Windows_UI_Composition_ICompositionScopedBatch@UICompositionScopedBatch@Com.c)
 *     ?End@?$consume_Windows_UI_Composition_ICompositionScopedBatch@UICompositionScopedBatch@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x18006D21C (-End@-$consume_Windows_UI_Composition_ICompositionScopedBatch@UICompositionScopedBatch@Compositi.c)
 *     ?end_update@?$test_common_data@$0A@@details@tip@@QEAAXXZ @ 0x1800809E0 (-end_update@-$test_common_data@$0A@@details@tip@@QEAAXXZ.c)
 *     ??0?$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z @ 0x1800824D8 (--0-$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z.c)
 *     ?ensure_data@?$tip_test@U_tip_PaintWallpaperTest@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_PaintWallpaperTest@@@details@tip@@@std@@XZ @ 0x180082938 (-ensure_data@-$tip_test@U_tip_PaintWallpaperTest@@@tip@@AEBAAEAV-$shared_ptr@V-$test_merged_data.c)
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800BEC24 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ?CreateSurfaceBrush@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUICompositionSurface@Composition@UI@Windows@3@@Z @ 0x1800C1230 (-CreateSurfaceBrush@-$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Win.c)
 *     ?Size@?$consume_Windows_UI_Composition_ICompositionDrawingSurface@UICompositionDrawingSurface@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1800C12AC (-Size@-$consume_Windows_UI_Composition_ICompositionDrawingSurface@UICompositionDrawingSurface@Co.c)
 *     ?Size@?$consume_Windows_UI_Composition_IVisual@USpriteVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUfloat2@Numerics@Foundation@Windows@3@@Z @ 0x1800C12F0 (-Size@-$consume_Windows_UI_Composition_IVisual@USpriteVisual@Composition@UI@Windows@winrt@@@impl.c)
 *     ?Offset@?$consume_Windows_UI_Composition_IVisual@USpriteVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUfloat3@Numerics@Foundation@Windows@3@@Z @ 0x1800C17B8 (-Offset@-$consume_Windows_UI_Composition_IVisual@USpriteVisual@Composition@UI@Windows@winrt@@@im.c)
 *     ?CreateBlurEffectBrush@PaintBatch@@AEAA?AUCompositionEffectBrush@Composition@UI@Windows@winrt@@AEBUCompositionSurfaceBrush@3456@M@Z @ 0x1800C1880 (-CreateBlurEffectBrush@PaintBatch@@AEAA-AUCompositionEffectBrush@Composition@UI@Windows@winrt@@A.c)
 *     ?GetMonitorVisual@PaintBatch@@AEAA?AUSpriteVisual@Composition@UI@Windows@winrt@@I@Z @ 0x1800C2410 (-GetMonitorVisual@PaintBatch@@AEAA-AUSpriteVisual@Composition@UI@Windows@winrt@@I@Z.c)
 *     _anonymous_namespace_::GetQualityDownscaleFactor @ 0x1800C26D4 (_anonymous_namespace_--GetQualityDownscaleFactor.c)
 *     ??$Skip@AEBIAEBJAEBJJJAEBMAEB_N@DesktopWallpaperTelemetry@@SAXAEBIAEBJ1$$QEAJ2AEBMAEB_N@Z @ 0x1800C2728 (--$Skip@AEBIAEBJAEBJJJAEBMAEB_N@DesktopWallpaperTelemetry@@SAXAEBIAEBJ1$$QEAJ2AEBMAEB_N@Z.c)
 *     ?create_string_reference@hstring@param@winrt@@AEAAXQEBG_K@Z @ 0x1800C28E0 (-create_string_reference@hstring@param@winrt@@AEAAXQEBG_K@Z.c)
 *     ?Brush@?$consume_Windows_UI_Composition_ISpriteVisual@UISpriteVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUCompositionBrush@Composition@UI@Windows@3@@Z @ 0x1800C2B04 (-Brush@-$consume_Windows_UI_Composition_ISpriteVisual@UISpriteVisual@Composition@UI@Windows@winr.c)
 *     ?Brush@?$consume_Windows_UI_Composition_ISpriteVisual@UISpriteVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1800C2FE8 (-Brush@-$consume_Windows_UI_Composition_ISpriteVisual@UISpriteVisual@Composition@UI_ea_1800C2FE8.c)
 *     ??$as@UCompositionEffectBrush@Composition@UI@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@5@$0A@@impl@winrt@@YA?AUCompositionEffectBrush@Composition@UI@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z @ 0x1800C33E0 (--$as@UCompositionEffectBrush@Composition@UI@Windows@winrt@@Utype@-$abi@UIUnknown@Foundation@Win.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800C3610 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?begin_update@?$test_common_data@$0A@@details@tip@@QEAA_NXZ @ 0x1800C368C (-begin_update@-$test_common_data@$0A@@details@tip@@QEAA_NXZ.c)
 *     ??$Apply@AEBIAEBJAEBJJJAEBMAEB_N@DesktopWallpaperTelemetry@@SAXAEBIAEBJ1$$QEAJ2AEBMAEB_N@Z @ 0x1800C36CC (--$Apply@AEBIAEBJAEBJJJAEBMAEB_N@DesktopWallpaperTelemetry@@SAXAEBIAEBJ1$$QEAJ2AEBMAEB_N@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs_::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs___lambda_d226f198365a3bfca7577626be068e30___ @ 0x18014D508 (winrt--Windows--Foundation--TypedEventHandler_winrt--Windows--Foundation--IInspectable_winrt--Wi.c)
 *     _lambda_d226f198365a3bfca7577626be068e30_::_lambda_d226f198365a3bfca7577626be068e30_ @ 0x18014E658 (_lambda_d226f198365a3bfca7577626be068e30_--_lambda_d226f198365a3bfca7577626be068e30_.c)
 *     ?ConvertWicBitmapToCompositionSurface@PaintBatch@@AEAA?AUCompositionDrawingSurface@Composition@UI@Windows@winrt@@AEBU?$com_ptr@UIWICBitmapSource@@@6@@Z @ 0x18014F0D4 (-ConvertWicBitmapToCompositionSurface@PaintBatch@@AEAA-AUCompositionDrawingSurface@Composition@U.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18027711C (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ?StopAnimation@?$consume_Windows_UI_Composition_ICompositionObject@UCompositionEffectBrush@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x180602AB0 (-StopAnimation@-$consume_Windows_UI_Composition_ICompositionObject@UCompositionEffectBrush@Compo.c)
 */

// Hidden C++ exception states: #wind=16
char __fastcall PaintBatch::ApplyMonitorBrush(PaintBatch *this, const struct PaintBatch::MonitorData *a2)
{
  char v4; // di
  int v5; // r13d
  void (__fastcall ***v6)(_QWORD, void *, _QWORD *); // rbx
  int v7; // eax
  void (__fastcall ***v8)(_QWORD, void *, _QWORD); // rax
  char v9; // r12
  int QualityDownscaleFactor; // eax
  float v11; // xmm2_4
  _QWORD *v13; // rax
  char *v14; // rdi
  __int64 v15; // rax
  __int64 v16; // rbx
  __int64 v17; // rdx
  _QWORD *v18; // rax
  __int64 v19; // r8
  char v20; // bl
  PaintBatch *v21; // rcx
  __int64 *v22; // rcx
  __int64 v23; // rax
  __int64 v24; // [rsp+40h] [rbp-D8h] BYREF
  void (__fastcall ***v25)(_QWORD, void *, _QWORD *); // [rsp+48h] [rbp-D0h] BYREF
  void (__fastcall ***v26)(_QWORD, _QWORD, _QWORD); // [rsp+50h] [rbp-C8h] BYREF
  void (__fastcall ***v27)(_QWORD, void *, const unsigned __int16 **); // [rsp+58h] [rbp-C0h] BYREF
  void (__fastcall ***v28)(_QWORD, void *, _QWORD); // [rsp+60h] [rbp-B8h] BYREF
  int *v29; // [rsp+68h] [rbp-B0h]
  int *v30; // [rsp+70h] [rbp-A8h]
  _QWORD v31[4]; // [rsp+78h] [rbp-A0h] BYREF
  void (__fastcall ***v32)(_QWORD, void *, _QWORD); // [rsp+98h] [rbp-80h] BYREF
  void (__fastcall ***v33)(_QWORD, void *, __int64 *); // [rsp+A0h] [rbp-78h] BYREF
  char *v34; // [rsp+A8h] [rbp-70h] BYREF
  std::_Ref_count_base *v35; // [rsp+B0h] [rbp-68h]
  __int64 v36; // [rsp+B8h] [rbp-60h] BYREF
  void (__fastcall ***v37)(_QWORD, void *, __int64 *); // [rsp+C0h] [rbp-58h] BYREF
  void (__fastcall ***v38)(_QWORD, void *, const unsigned __int16 **); // [rsp+C8h] [rbp-50h] BYREF
  PaintBatch *v39; // [rsp+D0h] [rbp-48h] BYREF
  int v40; // [rsp+D8h] [rbp-40h]

  v39 = this;
  v4 = 0;
  LODWORD(v24) = 0;
  v5 = (_DWORD)a2 + 8;
  PaintBatch::GetMonitorVisual(this, &v25, *((unsigned int *)a2 + 2));
  if ( *((_BYTE *)a2 + 32) || *((_BYTE *)this + 76) )
  {
    v6 = v25;
    v8 = v32;
LABEL_15:
    v9 = 1;
    goto LABEL_6;
  }
  v32 = 0LL;
  v6 = v25;
  v7 = ((__int64 (__fastcall *)(void (__fastcall ***)(_QWORD, void *, _QWORD *), void (__fastcall ****)(_QWORD, void *, _QWORD)))(*v25)[6])(
         v25,
         &v32);
  if ( v7 < 0 )
    winrt::throw_hresult((unsigned int)v7);
  v8 = v32;
  v4 = 3;
  if ( !v32 )
    goto LABEL_15;
  v9 = 0;
LABEL_6:
  if ( (v4 & 1) != 0 && v8 )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v32);
  if ( !v9 )
  {
    v29 = (int *)((char *)a2 + 16);
    LODWORD(v24) = *((_DWORD *)a2 + 6) - *((_DWORD *)a2 + 4);
    v30 = (int *)((char *)a2 + 12);
    LODWORD(v27) = *((_DWORD *)a2 + 5) - *((_DWORD *)a2 + 3);
    DesktopWallpaperTelemetry::Skip<unsigned int const &,long const &,long const &,long,long,float const &,bool const &>(
      v5,
      (_DWORD)a2 + 12,
      (_DWORD)a2 + 16,
      (unsigned int)&v27,
      (__int64)&v24,
      (__int64)a2 + 28,
      (__int64)a2 + 32);
LABEL_11:
    QualityDownscaleFactor = anonymous_namespace_::GetQualityDownscaleFactor();
    v11 = (float)*v29 / (float)QualityDownscaleFactor;
    *(float *)&v39 = (float)*v30 / (float)QualityDownscaleFactor;
    *((float *)&v39 + 1) = v11;
    v40 = 0;
    winrt::impl::consume_Windows_UI_Composition_IVisual<winrt::Windows::UI::Composition::SpriteVisual>::Offset(
      &v25,
      (__int64 *)&v39);
    if ( v25 )
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v25);
    return 1;
  }
  v29 = (int *)((char *)a2 + 16);
  LODWORD(v27) = *((_DWORD *)a2 + 6) - *((_DWORD *)a2 + 4);
  v30 = (int *)((char *)a2 + 12);
  LODWORD(v24) = *((_DWORD *)a2 + 5) - *((_DWORD *)a2 + 3);
  DesktopWallpaperTelemetry::Apply<unsigned int const &,long const &,long const &,long,long,float const &,bool const &>(
    v5,
    (_DWORD)a2 + 12,
    (_DWORD)a2 + 16,
    (unsigned int)&v24,
    (__int64)&v27,
    (__int64)a2 + 28,
    (__int64)a2 + 32);
  v13 = tip::tip_test<_tip_PaintWallpaperTest>::ensure_data((_QWORD *)this + 6);
  std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>(&v34, v13);
  v14 = v34;
  tip::details::test_common_data<0>::begin_update(v34 + 8);
  v15 = (__int64)(v14 + 184);
  if ( !v14 )
    v15 = 8LL;
  ++*(_DWORD *)v15;
  if ( v14 )
  {
    tip::details::test_common_data<0>::end_update((__int64)(v14 + 8));
    std::shared_ptr<tip::details::test_merged_data<_tip_ContextMenuSelectionTest>>::reset(&v34);
  }
  if ( v35 )
    std::_Ref_count_base::_Decref(v35);
  PaintBatch::ConvertWicBitmapToCompositionSurface(this, &v28, a2);
  if ( v28 )
  {
    v16 = *((_QWORD *)this + 4);
    v33 = 0LL;
    (**v28)(v28, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionSurface>, &v33);
    v26 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v33;
    winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateSurfaceBrush(
      (__int64 *)(v16 + 24),
      &v32,
      &v26);
    if ( v26 )
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v26);
    PaintBatch::CreateBlurEffectBrush((__int64)this, (__int64)&v38, &v32);
    v17 = *(_QWORD *)winrt::impl::consume_Windows_UI_Composition_ISpriteVisual<winrt::Windows::UI::Composition::ISpriteVisual>::Brush(
                       &v25,
                       &v24);
    winrt::impl::as<winrt::Windows::UI::Composition::CompositionEffectBrush,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
      &v27,
      v17);
    if ( v24 )
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v24);
    if ( v27 && anonymous_namespace_::IsCrossFadeAnimationEnabled() )
    {
      v18 = winrt::impl::consume_Windows_UI_Composition_ICompositionObject2<winrt::Windows::UI::Composition::CompositionEffectBrush>::Comment(
              (__int64 *)&v27,
              &v36);
      v20 = winrt::operator==((__int64)v18, (__int64)L"Crossfade", v19);
      winrt::handle_type<winrt::impl::hstring_traits>::close((void **)&v36);
      if ( v20 )
      {
        winrt::param::hstring::create_string_reference((winrt::param::hstring *)v31, L"Crossfade.Weight", 0x10uLL);
        winrt::impl::consume_Windows_UI_Composition_ICompositionObject<winrt::Windows::UI::Composition::CompositionEffectBrush>::StopAnimation(
          &v27,
          v31);
      }
      PaintBatch::PruneExcessCrossFades(
        v21,
        (const struct winrt::Windows::UI::Composition::CompositionEffectBrush *)&v27);
      PaintBatch::CreateCrossFadeEffectBrush((__int64)this, (__int64)&v37, &v27, &v38);
      PaintBatch::CreateCrossFadeAnimation((__int64)this, (__int64)&v33);
      if ( v37 )
      {
        v36 = 0LL;
        (**v37)(v37, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionBrush>, &v36);
        v24 = v36;
      }
      else
      {
        v24 = 0LL;
      }
      winrt::impl::consume_Windows_UI_Composition_ISpriteVisual<winrt::Windows::UI::Composition::ISpriteVisual>::Brush(
        &v25,
        &v24);
      if ( v24 )
        winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v24);
      winrt::impl::consume_Windows_UI_Composition_ICompositionDrawingSurface<winrt::Windows::UI::Composition::ICompositionDrawingSurface>::Size(
        &v28,
        &v34);
      v36 = (__int64)v34;
      winrt::impl::consume_Windows_UI_Composition_IVisual<winrt::Windows::UI::Composition::SpriteVisual>::Size(
        (__int64 *)&v25,
        &v36);
      v22 = (__int64 *)(*((_QWORD *)this + 4) + 24LL);
      LODWORD(v24) = 1;
      winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateScopedBatch(
        v22,
        &v26,
        (unsigned int *)&v24);
      if ( v33 )
      {
        v36 = 0LL;
        (**v33)(v33, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionAnimation>, &v36);
        v24 = v36;
      }
      else
      {
        v24 = 0LL;
      }
      winrt::param::hstring::create_string_reference((winrt::param::hstring *)v31, L"Crossfade.Weight", 0x10uLL);
      winrt::impl::consume_Windows_UI_Composition_ICompositionObject<winrt::Windows::UI::Composition::CompositionEffectBrush>::StartAnimation(
        (__int64 *)&v37,
        v31,
        &v24);
      if ( v24 )
        winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v24);
      winrt::impl::consume_Windows_UI_Composition_ICompositionScopedBatch<winrt::Windows::UI::Composition::ICompositionScopedBatch>::End(&v26);
      v23 = lambda_d226f198365a3bfca7577626be068e30_::_lambda_d226f198365a3bfca7577626be068e30_(v31, &v25, &v37, &v38);
      winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs_::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs___lambda_d226f198365a3bfca7577626be068e30___(
        &v24,
        v23);
      winrt::impl::consume_Windows_UI_Composition_ICompositionScopedBatch<winrt::Windows::UI::Composition::ICompositionScopedBatch>::Completed(
        &v26,
        &v36,
        &v24);
      if ( v24 )
        winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v24);
      if ( v26 )
        winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v26);
      if ( v33 )
        winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v33);
      if ( v37 )
        winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v37);
    }
    else
    {
      if ( v38 )
      {
        v34 = 0LL;
        (**v38)(
          v38,
          &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionBrush>,
          (const unsigned __int16 **)&v34);
        v26 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v34;
      }
      else
      {
        v26 = 0LL;
      }
      winrt::impl::consume_Windows_UI_Composition_ISpriteVisual<winrt::Windows::UI::Composition::ISpriteVisual>::Brush(
        &v25,
        &v26);
      if ( v26 )
        winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v26);
      winrt::impl::consume_Windows_UI_Composition_ICompositionDrawingSurface<winrt::Windows::UI::Composition::ICompositionDrawingSurface>::Size(
        &v28,
        &v36);
      v34 = (char *)v36;
      winrt::impl::consume_Windows_UI_Composition_IVisual<winrt::Windows::UI::Composition::SpriteVisual>::Size(
        (__int64 *)&v25,
        &v34);
    }
    if ( v27 )
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v27);
    if ( v38 )
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v38);
    if ( v32 )
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v32);
    if ( v28 )
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v28);
    goto LABEL_11;
  }
  if ( v6 )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v25);
  return 0;
}
