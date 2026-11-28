/*
 * XREFs of ??$call_factory_cast@P6A?AW4VisualTheme@Themes@UI@WindowsUdk@winrt@@AEBUISystemVisualThemeStatics@2345@@ZUSystemVisualTheme@2345@U62345@V_lambda_95a7ded9384efa6b54b5506927790237_@@@impl@winrt@@YA?A_P$$QEAV_lambda_95a7ded9384efa6b54b5506927790237_@@@Z @ 0x180139784
 * Callers:
 *     ?UpdateIconStream@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAAJXZ @ 0x1801528BC (-UpdateIconStream@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x180102070 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ??$call@P6A?AW4VisualTheme@Themes@UI@WindowsUdk@winrt@@AEBUISystemVisualThemeStatics@2345@@Z@?$factory_cache_entry@USystemVisualTheme@Themes@UI@WindowsUdk@winrt@@UISystemVisualThemeStatics@2345@@impl@winrt@@QEAA?A_P$$QEAP6A?AW4VisualTheme@Themes@UI@WindowsUdk@2@AEBUISystemVisualThemeStatics@4562@@Z@Z @ 0x180139520 (--$call@P6A-AW4VisualTheme@Themes@UI@WindowsUdk@winrt@@AEBUISystemVisualThemeStatics@2345@@Z@-$f.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 winrt::impl::call_factory_cast<enum winrt::WindowsUdk::UI::Themes::VisualTheme (*)(winrt::WindowsUdk::UI::Themes::ISystemVisualThemeStatics const &),winrt::WindowsUdk::UI::Themes::SystemVisualTheme,winrt::WindowsUdk::UI::Themes::ISystemVisualThemeStatics,_lambda_95a7ded9384efa6b54b5506927790237_>()
{
  signed int v0; // eax
  unsigned int v2; // [rsp+38h] [rbp+10h] BYREF
  __int64 (__fastcall *v3)(const struct winrt::WindowsUdk::UI::Themes::ISystemVisualThemeStatics *); // [rsp+40h] [rbp+18h] BYREF

  _InterlockedIncrement64(&qword_180382D08);
  if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Themes::SystemVisualTheme,winrt::WindowsUdk::UI::Themes::ISystemVisualThemeStatics> )
  {
    v2 = 0;
    v0 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Themes::SystemVisualTheme,winrt::WindowsUdk::UI::Themes::ISystemVisualThemeStatics>
                                                            + 48LL))(
           winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Themes::SystemVisualTheme,winrt::WindowsUdk::UI::Themes::ISystemVisualThemeStatics>,
           &v2);
    if ( v0 < 0 )
      winrt::throw_hresult(v0);
    _InterlockedDecrement64(&qword_180382D08);
    return v2;
  }
  else
  {
    _InterlockedDecrement64(&qword_180382D08);
    v3 = _lambda_95a7ded9384efa6b54b5506927790237_::_lambda_invoker_cdecl_;
    return winrt::impl::factory_cache_entry<winrt::WindowsUdk::UI::Themes::SystemVisualTheme,winrt::WindowsUdk::UI::Themes::ISystemVisualThemeStatics>::call<enum winrt::WindowsUdk::UI::Themes::VisualTheme (*)(winrt::WindowsUdk::UI::Themes::ISystemVisualThemeStatics const &)>(
             0LL,
             (__int64 (__fastcall **)(__int64 *))&v3);
  }
}
