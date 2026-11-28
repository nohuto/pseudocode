/*
 * XREFs of ?ApplyMonitorBrush@PaintBatch@@AEAAXAEBUMonitorData@1@@Z @ 0x18006AF10
 * Callers:
 *     ?ProcessBatch@PaintBatch@@AEAAXXZ @ 0x18006B728 (-ProcessBatch@PaintBatch@@AEAAXXZ.c)
 * Callees:
 *     ?StartAnimation@?$consume_Windows_UI_Composition_ICompositionObject@UCompositionEffectBrush@Composition@UI@Windows@winrt@@@impl@winrt@@QEBAXAEBUhstring@param@3@AEBUCompositionAnimation@Composition@UI@Windows@3@@Z @ 0x180037084 (-StartAnimation@-$consume_Windows_UI_Composition_ICompositionObject@UCompositionEffectBrush@Comp.c)
 *     _anonymous_namespace_::IsCrossFadeAnimationEnabled @ 0x1800381F4 (_anonymous_namespace_--IsCrossFadeAnimationEnabled.c)
 *     ??8winrt@@YA_NAEBUhstring@0@PEBG@Z @ 0x18003A2F0 (--8winrt@@YA_NAEBUhstring@0@PEBG@Z.c)
 *     ?CreateScopedBatch@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA?AUCompositionScopedBatch@Composition@UI@Windows@3@AEBW4CompositionBatchTypes@5673@@Z @ 0x18003AABC (-CreateScopedBatch@-$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Wind.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x18003BEEC (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?Completed@?$consume_Windows_UI_Composition_ICompositionScopedBatch@UICompositionScopedBatch@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA?AUevent_token@3@AEBU?$TypedEventHandler@UIInspectable@Foundation@Windows@winrt@@UCompositionBatchCompletedEventArgs@Composition@UI@34@@Foundation@Windows@3@@Z @ 0x18003C494 (-Completed@-$consume_Windows_UI_Composition_ICompositionScopedBatch@UICompositionScopedBatch@Com.c)
 *     ?End@?$consume_Windows_UI_Composition_ICompositionScopedBatch@UICompositionScopedBatch@Composition@UI@Windows@winrt@@@impl@winrt@@QEBAXXZ @ 0x18003CFB8 (-End@-$consume_Windows_UI_Composition_ICompositionScopedBatch@UICompositionScopedBatch@Compositi.c)
 *     ?CreateCrossFadeAnimation@PaintBatch@@AEAA?AUScalarKeyFrameAnimation@Composition@UI@Windows@winrt@@XZ @ 0x180045B1C (-CreateCrossFadeAnimation@PaintBatch@@AEAA-AUScalarKeyFrameAnimation@Composition@UI@Windows@winr.c)
 *     ?CreateCrossFadeEffectBrush@PaintBatch@@AEAA?AUCompositionEffectBrush@Composition@UI@Windows@winrt@@AEBU23456@0@Z @ 0x18004FF30 (-CreateCrossFadeEffectBrush@PaintBatch@@AEAA-AUCompositionEffectBrush@Composition@UI@Windows@win.c)
 *     ?Comment@?$consume_Windows_UI_Composition_ICompositionObject2@UCompositionEffectBrush@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA?AUhstring@3@XZ @ 0x18005055C (-Comment@-$consume_Windows_UI_Composition_ICompositionObject2@UCompositionEffectBrush@Compositio.c)
 *     ?Brush@?$consume_Windows_UI_Composition_ISpriteVisual@UISpriteVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBAXAEBUCompositionBrush@Composition@UI@Windows@3@@Z @ 0x180051148 (-Brush@-$consume_Windows_UI_Composition_ISpriteVisual@UISpriteVisual@Composition@UI@Windows@winr.c)
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x180052ACC (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@UIUnknown@Foundation@Windows@winrt@@@winrt@@AEAAXXZ @ 0x180052AE8 (-unconditional_release_ref@-$com_ptr@UIUnknown@Foundation@Windows@winrt@@@winrt@@AEAAXXZ.c)
 *     ?create_string_reference@hstring@param@winrt@@AEAAXQEBG_K@Z @ 0x180053108 (-create_string_reference@hstring@param@winrt@@AEAAXQEBG_K@Z.c)
 *     ?Offset@?$consume_Windows_UI_Composition_IVisual@USpriteVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBAXAEBUfloat3@Numerics@Foundation@Windows@3@@Z @ 0x18006A838 (-Offset@-$consume_Windows_UI_Composition_IVisual@USpriteVisual@Composition@UI@Windows@winrt@@@im.c)
 *     ?CreateBlurEffectBrush@PaintBatch@@AEAA?AUCompositionEffectBrush@Composition@UI@Windows@winrt@@AEBUCompositionSurfaceBrush@3456@M@Z @ 0x18006AA3C (-CreateBlurEffectBrush@PaintBatch@@AEAA-AUCompositionEffectBrush@Composition@UI@Windows@winrt@@A.c)
 *     ?GetMonitorVisual@PaintBatch@@AEAA?AUSpriteVisual@Composition@UI@Windows@winrt@@I@Z @ 0x18006AD34 (-GetMonitorVisual@PaintBatch@@AEAA-AUSpriteVisual@Composition@UI@Windows@winrt@@I@Z.c)
 *     ?Brush@?$consume_Windows_UI_Composition_ISpriteVisual@UISpriteVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA?AUCompositionBrush@Composition@UI@Windows@3@XZ @ 0x18006B50C (-Brush@-$consume_Windows_UI_Composition_ISpriteVisual@UISpriteVisual@Composition@UI_ea_18006B50C.c)
 *     _anonymous_namespace_::GetQualityDownscaleFactor @ 0x18006B6D4 (_anonymous_namespace_--GetQualityDownscaleFactor.c)
 *     ?begin_update@?$test_common_data@$0A@@details@tip@@QEAA_NXZ @ 0x18006B9A0 (-begin_update@-$test_common_data@$0A@@details@tip@@QEAA_NXZ.c)
 *     ??0?$shared_ptr@V?$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@std@@QEAA@AEBV01@@Z @ 0x18006B9DC (--0-$shared_ptr@V-$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@std@@QEAA@AEB.c)
 *     ?reset@?$shared_ptr@V?$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@std@@QEAAXXZ @ 0x18006BB48 (-reset@-$shared_ptr@V-$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@std@@QEAA.c)
 *     ?end_update@?$test_common_data@$0A@@details@tip@@QEAAXXZ @ 0x18006BB74 (-end_update@-$test_common_data@$0A@@details@tip@@QEAAXXZ.c)
 *     ?ensure_data@?$tip_test@U_tip_PaintWallpaperTest@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_PaintWallpaperTest@@@details@tip@@@std@@XZ @ 0x1800A44F8 (-ensure_data@-$tip_test@U_tip_PaintWallpaperTest@@@tip@@AEBAAEAV-$shared_ptr@V-$test_merged_data.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A5D00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$Apply@AEBIAEBJAEBJJJAEBMAEB_N@DesktopWallpaperTelemetry@@SAXAEBIAEBJ1$$QEAJ2AEBMAEB_N@Z @ 0x1800D9D30 (--$Apply@AEBIAEBJAEBJJJAEBMAEB_N@DesktopWallpaperTelemetry@@SAXAEBIAEBJ1$$QEAJ2AEBMAEB_N@Z.c)
 *     ?ConvertWicBitmapToCompositionSurface@PaintBatch@@AEAA?AUCompositionDrawingSurface@Composition@UI@Windows@winrt@@AEBU?$com_ptr@UIWICBitmap@@@6@@Z @ 0x1800DE9B8 (-ConvertWicBitmapToCompositionSurface@PaintBatch@@AEAA-AUCompositionDrawingSurface@Composition@U.c)
 *     ?Size@?$consume_Windows_UI_Composition_IVisual@USpriteVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBAXAEBUfloat2@Numerics@Foundation@Windows@3@@Z @ 0x1800E8C30 (-Size@-$consume_Windows_UI_Composition_IVisual@USpriteVisual@Composition@UI@Windows@winrt@@@impl.c)
 *     ?CreateSurfaceBrush@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA?AUCompositionSurfaceBrush@Composition@UI@Windows@3@AEBUICompositionSurface@5673@@Z @ 0x1800E9CEC (-CreateSurfaceBrush@-$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Win.c)
 *     ?Size@?$consume_Windows_UI_Composition_ICompositionDrawingSurface@UICompositionDrawingSurface@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA?AU0Foundation@Windows@3@XZ @ 0x1800EBD48 (-Size@-$consume_Windows_UI_Composition_ICompositionDrawingSurface@UICompositionDrawingSurface@Co.c)
 *     ??$Skip@AEBIAEBJAEBJJJAEBMAEB_N@DesktopWallpaperTelemetry@@SAXAEBIAEBJ1$$QEAJ2AEBMAEB_N@Z @ 0x180108CF4 (--$Skip@AEBIAEBJAEBJJJAEBMAEB_N@DesktopWallpaperTelemetry@@SAXAEBIAEBJ1$$QEAJ2AEBMAEB_N@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs_::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs___lambda_bd9e4f4dd1a4dfefa2e83442a8dcfbc8___ @ 0x180132BAC (winrt--Windows--Foundation--TypedEventHandler_winrt--Windows--Foundation--IInspectable_winrt--Wi.c)
 *     _lambda_bd9e4f4dd1a4dfefa2e83442a8dcfbc8_::_lambda_bd9e4f4dd1a4dfefa2e83442a8dcfbc8_ @ 0x180133160 (_lambda_bd9e4f4dd1a4dfefa2e83442a8dcfbc8_--_lambda_bd9e4f4dd1a4dfefa2e83442a8dcfbc8_.c)
 *     ?PruneExcessCrossFades@PaintBatch@@AEAAXAEBUCompositionEffectBrush@Composition@UI@Windows@winrt@@@Z @ 0x180133730 (-PruneExcessCrossFades@PaintBatch@@AEAAXAEBUCompositionEffectBrush@Composition@UI@Windows@winrt@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?StopAnimation@?$consume_Windows_UI_Composition_ICompositionObject@UCompositionEffectBrush@Composition@UI@Windows@winrt@@@impl@winrt@@QEBAXAEBUhstring@param@3@@Z @ 0x18056D22C (-StopAnimation@-$consume_Windows_UI_Composition_ICompositionObject@UCompositionEffectBrush@Compo.c)
 */

// Hidden C++ exception states: #wind=16
void __fastcall PaintBatch::ApplyMonitorBrush(PaintBatch *this, const struct PaintBatch::MonitorData *a2)
{
  char v4; // bl
  int v5; // r15d
  char v6; // r14
  int v7; // r8d
  int v8; // edx
  int v9; // r9d
  __int64 v10; // rax
  char *v11; // rbx
  __int64 v12; // rax
  __int64 v13; // rbx
  __int64 (__fastcall ***v14)(_QWORD, void *, _QWORD); // rcx
  void (__fastcall ***v15)(_QWORD, void *, const unsigned __int16 **); // rbx
  unsigned int v16; // eax
  __int64 *v17; // rax
  char v18; // bl
  PaintBatch *v19; // rcx
  __int64 *v20; // rcx
  __int64 v21; // rax
  int QualityDownscaleFactor; // eax
  float v23; // xmm2_4
  char *v24; // [rsp+28h] [rbp-81h]
  char *v25; // [rsp+30h] [rbp-79h]
  char *v26; // [rsp+40h] [rbp-69h] BYREF
  void (__fastcall ***v27)(_QWORD, void *, const unsigned __int16 **); // [rsp+48h] [rbp-61h] BYREF
  void (__fastcall ***v28)(_QWORD, void *, _QWORD *); // [rsp+50h] [rbp-59h] BYREF
  void (__fastcall ***v29)(_QWORD, void *, _QWORD); // [rsp+58h] [rbp-51h] BYREF
  _QWORD v30[4]; // [rsp+60h] [rbp-49h] BYREF
  char *v31; // [rsp+80h] [rbp-29h] BYREF
  void (__fastcall ***v32)(_QWORD, void *, char **); // [rsp+88h] [rbp-21h] BYREF
  void (__fastcall ***v33)(_QWORD, void *, char **); // [rsp+90h] [rbp-19h] BYREF
  char *v34; // [rsp+98h] [rbp-11h] BYREF
  std::_Ref_count_base *v35; // [rsp+A0h] [rbp-9h]
  void (__fastcall ***v36)(_QWORD, void *, const unsigned __int16 **); // [rsp+A8h] [rbp-1h] BYREF
  void (__fastcall ***v37)(_QWORD, void *, _QWORD); // [rsp+B0h] [rbp+7h] BYREF
  char *v38; // [rsp+B8h] [rbp+Fh] BYREF

  v4 = 0;
  LODWORD(v26) = 0;
  v5 = (_DWORD)a2 + 8;
  PaintBatch::GetMonitorVisual((__int64)this, (__int64)&v28, *((_DWORD *)a2 + 2));
  if ( *((_BYTE *)a2 + 32)
    || *((_BYTE *)this + 76)
    || (v4 = 1,
        v6 = 0,
        !*(_QWORD *)winrt::impl::consume_Windows_UI_Composition_ISpriteVisual<winrt::Windows::UI::Composition::ISpriteVisual>::Brush(
                      &v28,
                      &v29)) )
  {
    v6 = 1;
  }
  if ( (v4 & 1) != 0 && v29 )
    winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref((__int64 *)&v29);
  v7 = (_DWORD)a2 + 16;
  v8 = (_DWORD)a2 + 12;
  v9 = *((_DWORD *)a2 + 5) - *((_DWORD *)a2 + 3);
  v25 = (char *)a2 + 32;
  v24 = (char *)a2 + 28;
  if ( v6 )
  {
    LODWORD(v27) = *((_DWORD *)a2 + 6) - *((_DWORD *)a2 + 4);
    LODWORD(v26) = v9;
    DesktopWallpaperTelemetry::Apply<unsigned int const &,long const &,long const &,long,long,float const &,bool const &>(
      v5,
      v8,
      v7,
      (unsigned int)&v26,
      (__int64)&v27,
      (__int64)v24,
      (__int64)v25);
    v10 = tip::tip_test<_tip_PaintWallpaperTest>::ensure_data((char *)this + 48);
    std::shared_ptr<tip::details::test_merged_data<_tip_ContextMenuSelectionTest>>::shared_ptr<tip::details::test_merged_data<_tip_ContextMenuSelectionTest>>(
      &v34,
      v10);
    v11 = v34;
    tip::details::test_common_data<0>::begin_update(v34 + 8);
    v12 = (__int64)(v11 + 152);
    if ( !v11 )
      v12 = 8LL;
    ++*(_DWORD *)v12;
    if ( v11 )
    {
      tip::details::test_common_data<0>::end_update(v11 + 8);
      std::shared_ptr<tip::details::test_merged_data<_tip_ContextMenuSelectionTest>>::reset(&v34);
    }
    if ( v35 )
      std::_Ref_count_base::_Decref(v35);
    PaintBatch::ConvertWicBitmapToCompositionSurface(this, &v37, a2);
    v13 = *((_QWORD *)this + 4);
    if ( v37 )
    {
      v32 = 0LL;
      (**v37)(v37, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionSurface>, &v32);
      v33 = v32;
    }
    else
    {
      v33 = 0LL;
    }
    winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateSurfaceBrush(
      v13 + 24,
      &v29,
      &v33);
    if ( v33 )
      winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref((__int64 *)&v33);
    PaintBatch::CreateBlurEffectBrush((__int64)this, (__int64)&v36, &v29);
    v14 = *(__int64 (__fastcall ****)(_QWORD, void *, _QWORD))winrt::impl::consume_Windows_UI_Composition_ISpriteVisual<winrt::Windows::UI::Composition::ISpriteVisual>::Brush(
                                                                &v28,
                                                                &v26);
    if ( v14 )
    {
      v32 = 0LL;
      v16 = (**v14)(v14, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionEffectBrush>, &v32);
      winrt::check_hresult(v16);
      v15 = (void (__fastcall ***)(_QWORD, void *, const unsigned __int16 **))v32;
    }
    else
    {
      v15 = 0LL;
    }
    v27 = v15;
    if ( v26 )
      winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref((__int64 *)&v26);
    if ( v15 && anonymous_namespace_::IsCrossFadeAnimationEnabled() )
    {
      v17 = winrt::impl::consume_Windows_UI_Composition_ICompositionObject2<winrt::Windows::UI::Composition::CompositionEffectBrush>::Comment(
              (__int64 *)&v27,
              &v34);
      v18 = winrt::operator==(v17);
      winrt::handle_type<winrt::impl::hstring_traits>::close((void **)&v34);
      if ( v18 )
      {
        winrt::param::hstring::create_string_reference((winrt::param::hstring *)v30, L"Crossfade.Weight", 16LL);
        winrt::impl::consume_Windows_UI_Composition_ICompositionObject<winrt::Windows::UI::Composition::CompositionEffectBrush>::StopAnimation(
          &v27,
          v30);
      }
      PaintBatch::PruneExcessCrossFades(
        v19,
        (const struct winrt::Windows::UI::Composition::CompositionEffectBrush *)&v27);
      PaintBatch::CreateCrossFadeEffectBrush((__int64)this, (__int64)&v33, &v27, &v36);
      PaintBatch::CreateCrossFadeAnimation((__int64)this, &v32);
      if ( v33 )
      {
        v31 = 0LL;
        (**v33)(v33, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionBrush>, &v31);
        v26 = v31;
      }
      else
      {
        v26 = 0LL;
      }
      winrt::impl::consume_Windows_UI_Composition_ISpriteVisual<winrt::Windows::UI::Composition::ISpriteVisual>::Brush(
        &v28,
        &v26);
      if ( v26 )
        winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref((__int64 *)&v26);
      winrt::impl::consume_Windows_UI_Composition_ICompositionDrawingSurface<winrt::Windows::UI::Composition::ICompositionDrawingSurface>::Size(
        &v37,
        &v38);
      v31 = v38;
      winrt::impl::consume_Windows_UI_Composition_IVisual<winrt::Windows::UI::Composition::SpriteVisual>::Size(
        &v28,
        &v31);
      v20 = (__int64 *)(*((_QWORD *)this + 4) + 24LL);
      LODWORD(v26) = 1;
      winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateScopedBatch(
        v20,
        &v31,
        (unsigned int *)&v26);
      if ( v32 )
      {
        v34 = 0LL;
        (**v32)(v32, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionAnimation>, &v34);
        v26 = v34;
      }
      else
      {
        v26 = 0LL;
      }
      winrt::param::hstring::create_string_reference((winrt::param::hstring *)v30, L"Crossfade.Weight", 16LL);
      winrt::impl::consume_Windows_UI_Composition_ICompositionObject<winrt::Windows::UI::Composition::CompositionEffectBrush>::StartAnimation(
        (__int64 *)&v33,
        v30,
        &v26);
      if ( v26 )
        winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref((__int64 *)&v26);
      winrt::impl::consume_Windows_UI_Composition_ICompositionScopedBatch<winrt::Windows::UI::Composition::ICompositionScopedBatch>::End(&v31);
      v21 = lambda_bd9e4f4dd1a4dfefa2e83442a8dcfbc8_::_lambda_bd9e4f4dd1a4dfefa2e83442a8dcfbc8_(v30, &v28, &v33, &v36);
      winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs_::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs___lambda_bd9e4f4dd1a4dfefa2e83442a8dcfbc8___(
        &v26,
        v21);
      winrt::impl::consume_Windows_UI_Composition_ICompositionScopedBatch<winrt::Windows::UI::Composition::ICompositionScopedBatch>::Completed(
        &v31,
        &v34,
        &v26);
      if ( v26 )
        winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref((__int64 *)&v26);
      if ( v31 )
        winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref((__int64 *)&v31);
      if ( v32 )
        winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref((__int64 *)&v32);
      if ( v33 )
        winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref((__int64 *)&v33);
      v15 = v27;
    }
    else
    {
      if ( v36 )
      {
        v34 = 0LL;
        (**v36)(
          v36,
          &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionBrush>,
          (const unsigned __int16 **)&v34);
        v31 = v34;
      }
      else
      {
        v31 = 0LL;
      }
      winrt::impl::consume_Windows_UI_Composition_ISpriteVisual<winrt::Windows::UI::Composition::ISpriteVisual>::Brush(
        &v28,
        &v31);
      if ( v31 )
        winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref((__int64 *)&v31);
      winrt::impl::consume_Windows_UI_Composition_ICompositionDrawingSurface<winrt::Windows::UI::Composition::ICompositionDrawingSurface>::Size(
        &v37,
        &v38);
      v34 = v38;
      winrt::impl::consume_Windows_UI_Composition_IVisual<winrt::Windows::UI::Composition::SpriteVisual>::Size(
        &v28,
        &v34);
    }
    if ( v15 )
      winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref((__int64 *)&v27);
    if ( v36 )
      winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref((__int64 *)&v36);
    if ( v29 )
      winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref((__int64 *)&v29);
    if ( v37 )
      winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref((__int64 *)&v37);
  }
  else
  {
    LODWORD(v26) = *((_DWORD *)a2 + 6) - *((_DWORD *)a2 + 4);
    LODWORD(v27) = v9;
    DesktopWallpaperTelemetry::Skip<unsigned int const &,long const &,long const &,long,long,float const &,bool const &>(
      v5,
      v8,
      v7,
      (unsigned int)&v27,
      (__int64)&v26,
      (__int64)v24,
      (__int64)v25);
  }
  QualityDownscaleFactor = anonymous_namespace_::GetQualityDownscaleFactor();
  v23 = (float)*((int *)a2 + 4) / (float)QualityDownscaleFactor;
  *(float *)&v34 = (float)*((int *)a2 + 3) / (float)QualityDownscaleFactor;
  *((float *)&v34 + 1) = v23;
  LODWORD(v35) = 0;
  winrt::impl::consume_Windows_UI_Composition_IVisual<winrt::Windows::UI::Composition::SpriteVisual>::Offset(
    &v28,
    (__int64 *)&v34);
  if ( v28 )
    winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref((__int64 *)&v28);
}
