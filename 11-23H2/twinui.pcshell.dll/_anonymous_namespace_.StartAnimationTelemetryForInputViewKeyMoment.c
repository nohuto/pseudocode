/*
 * XREFs of _anonymous_namespace_::StartAnimationTelemetryForInputViewKeyMoment
 * Callers:
 *     ?AnimateInputView@TouchKeyboardExperienceManager@@AEAAJPEAUKBViewInfo@@PEAUHWND__@@_N@Z
 * Callees:
 *     ??$call@AEAV_lambda_12f5bf833773a01a30ff4e031defbf2b_@@@?$factory_cache_entry@UAnimationLastFrameTelemetry@Composition@UI@WindowsUdk@winrt@@UIAnimationLastFrameTelemetryStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_12f5bf833773a01a30ff4e031defbf2b_@@@Z
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ?GetForScenario@?$consume_WindowsUdk_UI_Composition_IAnimationLastFrameTelemetryStatics@UIAnimationLastFrameTelemetryStatics@Composition@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUguid@3@@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int128 *__fastcall anonymous_namespace_::StartAnimationTelemetryForInputViewKeyMoment(__int128 *a1, int a2)
{
  signed int v3; // eax
  __int64 v5; // [rsp+28h] [rbp-58h] BYREF
  __int128 *v6; // [rsp+30h] [rbp-50h] BYREF
  __int128 *v7[4]; // [rsp+38h] [rbp-48h] BYREF
  __int128 v8; // [rsp+58h] [rbp-28h] BYREF
  __int128 v9; // [rsp+68h] [rbp-18h] BYREF

  v7[1] = a1;
  *(_QWORD *)a1 = 0LL;
  if ( a2 )
  {
    if ( a2 != 4 )
    {
      goto LABEL_11;
    }
    *(_QWORD *)&v8 = 0x4BB8BF7A7C9AEFEDLL;
    *((_QWORD *)&v8 + 1) = 0x22F4A41830CE68ELL;
    v6 = &v8;
    v7[2] = (__int128 *)&qword_180991878;
    _InterlockedIncrement64(&qword_180991878);
    if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Composition::AnimationLastFrameTelemetry,winrt::WindowsUdk::UI::Composition::IAnimationLastFrameTelemetryStatics> )
    {
      winrt::impl::consume_WindowsUdk_UI_Composition_IAnimationLastFrameTelemetryStatics<winrt::WindowsUdk::UI::Composition::IAnimationLastFrameTelemetryStatics>::GetForScenario(
        (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Composition::AnimationLastFrameTelemetry,winrt::WindowsUdk::UI::Composition::IAnimationLastFrameTelemetryStatics>,
        &v5,
        &v8);
      _InterlockedDecrement64(&qword_180991878);
    }
    else
    {
      _InterlockedDecrement64(&qword_180991878);
      winrt::impl::factory_cache_entry<winrt::WindowsUdk::UI::Composition::AnimationLastFrameTelemetry,winrt::WindowsUdk::UI::Composition::IAnimationLastFrameTelemetryStatics>::call<_lambda_12f5bf833773a01a30ff4e031defbf2b_ &>(
        (__int64 *)a1,
        &v5,
        &v6);
    }
  }
  else
  {
    *(_QWORD *)&v9 = 0x440E31E26F72162CLL;
    *((_QWORD *)&v9 + 1) = 0x104929669644E890LL;
    v7[0] = &v9;
    v7[3] = (__int128 *)&qword_180991878;
    _InterlockedIncrement64(&qword_180991878);
    if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Composition::AnimationLastFrameTelemetry,winrt::WindowsUdk::UI::Composition::IAnimationLastFrameTelemetryStatics> )
    {
      winrt::impl::consume_WindowsUdk_UI_Composition_IAnimationLastFrameTelemetryStatics<winrt::WindowsUdk::UI::Composition::IAnimationLastFrameTelemetryStatics>::GetForScenario(
        (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Composition::AnimationLastFrameTelemetry,winrt::WindowsUdk::UI::Composition::IAnimationLastFrameTelemetryStatics>,
        &v5,
        &v9);
      _InterlockedDecrement64(&qword_180991878);
    }
    else
    {
      _InterlockedDecrement64(&qword_180991878);
      winrt::impl::factory_cache_entry<winrt::WindowsUdk::UI::Composition::AnimationLastFrameTelemetry,winrt::WindowsUdk::UI::Composition::IAnimationLastFrameTelemetryStatics>::call<_lambda_12f5bf833773a01a30ff4e031defbf2b_ &>(
        (__int64 *)a1,
        &v5,
        v7);
    }
  }
  winrt::Windows::Foundation::IUnknown::operator=(
    (winrt::Windows::Foundation::IUnknown *)a1,
    (winrt::Windows::Foundation::IUnknown *)&v5);
  if ( v5 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v5);
  }
LABEL_11:
  if ( *(_QWORD *)a1 )
  {
    v3 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)a1 + 48LL))(*(_QWORD *)a1);
    if ( v3 < 0 )
    {
      winrt::throw_hresult(v3);
    }
  }
  return a1;
}
