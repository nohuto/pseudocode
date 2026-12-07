/*
 * XREFs of ?PlayThreeFingerDownKeyframeAnimation@CAppThumbnailWindow@@IEAAJXZ
 * Callers:
 *     ?Open@CAppThumbnailWindow@@QEAAJXZ
 * Callees:
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?create_string_reference@hstring@param@winrt@@AEAAXQEBG_K@Z
 *     ?CreateExpressionAnimation@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?CreatePropertySet@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?CreateThreeFingerScaleAnimation@CAppThumbnailWindow@@IEAA?AUScalarKeyFrameAnimation@Composition@UI@Windows@winrt@@MAEBUhstring@6@@Z
 *     ?HasSwitchAnimationVisuals@CAppThumbnailWindow@@QEAA_NXZ
 *     ?InsertScalar@?$consume_Windows_UI_Composition_ICompositionPropertySet@UICompositionPropertySet@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@M@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_3FingerAnimationSwitchApps@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SetExpressionReferenceParameter@?$consume_Windows_UI_Composition_ICompositionAnimation4@UExpressionAnimation@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUIAnimationObject@Composition@UI@Windows@3@@Z
 *     ?StartAnimation@?$consume_Windows_UI_Composition_ICompositionObject@UVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUCompositionAnimation@Composition@UI@Windows@3@@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CAppThumbnailWindow::PlayThreeFingerDownKeyframeAnimation(CAppThumbnailWindow *this)
{
  __int64 v2; // r8
  winrt::Windows::Foundation::IUnknown *v3; // rax
  char *v4; // rsi
  __int64 v5; // r8
  __int64 v6; // rdi
  winrt::Windows::Foundation::IUnknown *v7; // rax
  char *v8; // rdi
  void (__fastcall ***v9)(_QWORD, void *, __int64 *); // rcx
  __int64 v10; // rsi
  void (__fastcall ***v11)(_QWORD, void *, __int64 *); // rcx
  __int64 v12; // rsi
  __int64 v13; // r8
  int *v14; // r9
  const char *v15; // r9
  void (__fastcall ***v16)(_QWORD, void *, __int64 *); // rcx
  __int64 v17; // rsi
  void (__fastcall ***v18)(_QWORD, void *, __int64 *); // rcx
  __int64 v19; // rsi
  __int64 *v20; // rsi
  void (__fastcall ***v21)(_QWORD, void *, __int64 *); // rcx
  __int64 v22; // rbx
  __int64 result; // rax
  volatile signed __int32 *v24; // [rsp+20h] [rbp-58h] BYREF
  _QWORD v25[10]; // [rsp+28h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  __int64 v27; // [rsp+88h] [rbp+10h] BYREF
  void (__fastcall ***v28)(_QWORD, void *, __int64 *); // [rsp+90h] [rbp+18h] BYREF
  __int64 v29; // [rsp+98h] [rbp+20h] BYREF

  try
  {
    winrt::hstring::hstring((winrt::hstring *)&v24, L"Scale");
    CAppThumbnailWindow::CreateThreeFingerScaleAnimation((__int64)this, (__int64 *)&v28, v2);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v24);
    v3 = (winrt::Windows::Foundation::IUnknown *)winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreatePropertySet(
                                                   (__int64 *)this + 48,
                                                   &v27);
    v4 = (char *)this + 400;
    winrt::Windows::Foundation::IUnknown::operator=((CAppThumbnailWindow *)((char *)this + 400), v3);
    if ( v27 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v27);
    }
    winrt::param::hstring::create_string_reference((winrt::param::hstring *)v25, L"ThumbnailScale", 14);
    winrt::impl::consume_Windows_UI_Composition_ICompositionPropertySet<winrt::Windows::UI::Composition::ICompositionPropertySet>::InsertScalar(
      (_QWORD *)this + 50,
      v25,
      v5);
    if ( v28 )
    {
      v29 = 0LL;
      (**v28)(v28, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionAnimation>, &v29);
      v6 = v29;
      v27 = v29;
    }
    else
    {
      v27 = 0LL;
      v6 = 0LL;
    }
    winrt::param::hstring::create_string_reference((winrt::param::hstring *)v25, L"ThumbnailScale", 14);
    winrt::impl::consume_Windows_UI_Composition_ICompositionObject<winrt::Windows::UI::Composition::Visual>::StartAnimation(
      (__int64 *)this + 50,
      v25,
      &v27);
    if ( v6 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v27);
    }
    winrt::param::hstring::create_string_reference(
      (winrt::param::hstring *)v25,
      L"Matrix4x4.CreateFromScale(Vector3(m_dragScalePropertySet.ThumbnailScale, m_dragScalePropertySet.ThumbnailScale, 0.0f))",
      118);
    v7 = (winrt::Windows::Foundation::IUnknown *)winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateExpressionAnimation(
                                                   (__int64 *)this + 48,
                                                   &v27,
                                                   v25);
    v8 = (char *)this + 536;
    winrt::Windows::Foundation::IUnknown::operator=((CAppThumbnailWindow *)((char *)this + 536), v7);
    if ( v27 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v27);
    }
    v9 = *(void (__fastcall ****)(_QWORD, void *, __int64 *))v4;
    if ( *(_QWORD *)v4 )
    {
      v29 = 0LL;
      (**v9)(v9, &winrt::impl::guid_v<winrt::Windows::UI::Composition::IAnimationObject>, &v29);
      v10 = v29;
      v27 = v29;
    }
    else
    {
      v27 = 0LL;
      v10 = 0LL;
    }
    winrt::param::hstring::create_string_reference((winrt::param::hstring *)v25, L"m_dragScalePropertySet", 22);
    winrt::impl::consume_Windows_UI_Composition_ICompositionAnimation4<winrt::Windows::UI::Composition::ExpressionAnimation>::SetExpressionReferenceParameter(
      (__int64 *)this + 67,
      v25,
      &v27);
    if ( v10 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v27);
    }
    v11 = *(void (__fastcall ****)(_QWORD, void *, __int64 *))v8;
    if ( *(_QWORD *)v8 )
    {
      v29 = 0LL;
      (**v11)(v11, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionAnimation>, &v29);
      v12 = v29;
      v27 = v29;
    }
    else
    {
      v27 = 0LL;
      v12 = 0LL;
    }
    winrt::param::hstring::create_string_reference((winrt::param::hstring *)v25, L"TransformMatrix", 15);
    winrt::impl::consume_Windows_UI_Composition_ICompositionObject<winrt::Windows::UI::Composition::Visual>::StartAnimation(
      (__int64 *)this + 51,
      v25,
      &v27);
    if ( v12 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v27);
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_3FingerAnimationSwitchApps>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_3FingerAnimationSwitchApps>::GetImpl'::`2'::impl,
      1u,
      v13,
      v14);
    if ( CAppThumbnailWindow::HasSwitchAnimationVisuals(this) )
    {
      v16 = *(void (__fastcall ****)(_QWORD, void *, __int64 *))v8;
      if ( *(_QWORD *)v8 )
      {
        v29 = 0LL;
        (**v16)(v16, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionAnimation>, &v29);
        v17 = v29;
        v27 = v29;
      }
      else
      {
        v27 = 0LL;
        v17 = 0LL;
      }
      winrt::param::hstring::create_string_reference((winrt::param::hstring *)v25, L"TransformMatrix", 15);
      winrt::impl::consume_Windows_UI_Composition_ICompositionObject<winrt::Windows::UI::Composition::Visual>::StartAnimation(
        (__int64 *)this + 53,
        v25,
        &v27);
      if ( v17 )
      {
        winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v27);
      }
      v18 = *(void (__fastcall ****)(_QWORD, void *, __int64 *))v8;
      if ( *(_QWORD *)v8 )
      {
        v29 = 0LL;
        (**v18)(v18, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionAnimation>, &v29);
        v19 = v29;
        v27 = v29;
      }
      else
      {
        v27 = 0LL;
        v19 = 0LL;
      }
      winrt::param::hstring::create_string_reference((winrt::param::hstring *)v25, L"TransformMatrix", 15);
      winrt::impl::consume_Windows_UI_Composition_ICompositionObject<winrt::Windows::UI::Composition::Visual>::StartAnimation(
        (__int64 *)this + 55,
        v25,
        &v27);
      if ( v19 )
      {
        winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v27);
      }
      v20 = (__int64 *)((char *)this + 456);
      v21 = *(void (__fastcall ****)(_QWORD, void *, __int64 *))v8;
      if ( *(_QWORD *)v8 )
      {
        v29 = 0LL;
        (**v21)(v21, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionAnimation>, &v29);
        v22 = v29;
        v27 = v29;
      }
      else
      {
        v27 = 0LL;
        v22 = 0LL;
      }
      winrt::param::hstring::create_string_reference((winrt::param::hstring *)v25, L"TransformMatrix", 15);
      winrt::impl::consume_Windows_UI_Composition_ICompositionObject<winrt::Windows::UI::Composition::Visual>::StartAnimation(
        v20,
        v25,
        &v27);
      if ( v22 )
      {
        winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v27);
      }
    }
    if ( v28 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v28);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(v27) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x2D6,
                     (__int64)"pcshell\\twinui\\multitaskingview\\lib\\appthumbnailwindow.cpp",
                     v15);
    return (unsigned int)v27;
  }
  return result;
}
