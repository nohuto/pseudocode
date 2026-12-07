/*
 * XREFs of ?UpdateIconStream@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAAJXZ
 * Callers:
 *     ?Initialize@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAAJUWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@_N@Z
 *     ?Initialize@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAAJUWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@UWidgetRendererExtension@56789@_N@Z
 * Callees:
 *     ??$call_factory_cast@P6A?AW4VisualTheme@Themes@UI@WindowsUdk@winrt@@AEBUISystemVisualThemeStatics@2345@@ZUSystemVisualTheme@2345@U62345@V_lambda_95a7ded9384efa6b54b5506927790237_@@@impl@winrt@@YA?A_P$$QEAV_lambda_95a7ded9384efa6b54b5506927790237_@@@Z
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetSetting::UpdateIconStream(
        SystemSettings::Personalization::LockScreenWidgetSetting *this)
{
  int v2; // eax
  signed int v3; // eax
  __int64 v4; // rsi
  __int64 *v5; // rbx
  const char *v6; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v9; // [rsp+38h] [rbp+10h] BYREF

  try
  {
    v2 = winrt::impl::call_factory_cast<enum winrt::WindowsUdk::UI::Themes::VisualTheme (*)(winrt::WindowsUdk::UI::Themes::ISystemVisualThemeStatics const &),winrt::WindowsUdk::UI::Themes::SystemVisualTheme,winrt::WindowsUdk::UI::Themes::ISystemVisualThemeStatics,_lambda_95a7ded9384efa6b54b5506927790237_>();
    v9 = 0LL;
    v3 = (*(__int64 (__fastcall **)(_QWORD, bool, __int64 *))(**((_QWORD **)this + 48) + 104LL))(
           *((_QWORD *)this + 48),
           (v2 & 0xFFFFFFFD) == 0,
           &v9);
    if ( v3 < 0 )
    {
      winrt::throw_hresult(v3);
    }
    v4 = v9;
    v5 = (__int64 *)((char *)this + 280);
    if ( !winrt::Windows::Foundation::operator==((void (__fastcall ****)(_QWORD, __int64 *, __int64 *))this + 35, &v9) )
    {
      if ( v5 != &v9 )
      {
        if ( *v5 )
        {
          winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)this + 35);
        }
        *v5 = v4;
        winrt::Windows::Foundation::IUnknown::add_ref((SystemSettings::Personalization::LockScreenWidgetSetting *)((char *)this + 280));
      }
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_1802FC188);
    }
    winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v9);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x768,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
                           v6);
  }
  return result;
}
