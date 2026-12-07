/*
 * XREFs of ?GetProperty@LockScreenWidgetCustomizeButton@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$as@UIInspectable@@@?$com_ptr@VLockScreenWidgetSetting@Personalization@SystemSettings@@@winrt@@QEBA?A_PXZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??B?$tip_test@V?$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ
 *     ??C?$tip_test@V?$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@@1@XZ
 *     ?complete@?$tip_test@V?$merged_data@U_tip_ReorderWidgetsInUIListTest@Personalization@SystemSettings@@U123@@details@tip2@@@tip2@@QEAAXXZ
 *     ?CreateInstance@LockScreenWidgetSettingCustomizationFallback@Personalization@SystemSettings@@SAJPEAPEAV123@@Z
 *     ?GetValue@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?LockScreenWidgetCustomizationProtocolWidgetNotFound@PersonalizeSettingsTelemetry@@SAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetCustomizeButton::GetProperty(
        SystemSettings::Personalization::LockScreenWidgetCustomizeButton *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  bool IsHstringEqual; // al
  __int64 (__fastcall ****v7)(_QWORD, __int64 *, __int64 *); // rcx
  const char *v8; // r9
  struct IInspectable *v9; // rbx
  volatile signed __int32 **v10; // rbx
  __int64 v11; // rdx
  struct IInspectable **v12; // rax
  struct IInspectable *v13; // rbx
  int Value; // eax
  unsigned int v15; // ebx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct SystemSettings::Personalization::LockScreenWidgetSettingCustomizationFallback *v18; // [rsp+40h] [rbp+18h] BYREF
  __int64 v19; // [rsp+48h] [rbp+20h] BYREF

  *a3 = 0LL;
  IsHstringEqual = SystemSettings::DataModel::IsHstringEqual(
                     a2,
                     (const WCHAR *)&stru_1802FC0B0,
                     (const unsigned __int16 *)a3);
  try
  {
    if ( !IsHstringEqual )
    {
      Value = SystemSettings::DataModel::CSettingBase::GetValue(this, (HSTRING)a2, a3);
      v15 = Value;
      if ( Value < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          2026LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
          (const char *)(unsigned int)Value);
        return v15;
      }
      goto LABEL_25;
    }
    v7 = (__int64 (__fastcall ****)(_QWORD, __int64 *, __int64 *))((char *)this + 248);
    if ( *((_QWORD *)this + 31) )
    {
      winrt::com_ptr<SystemSettings::Personalization::LockScreenWidgetSetting>::as<IInspectable>(v7, &v18);
      v9 = (struct IInspectable *)v18;
      if ( *a3 != (struct IInspectable *)v18 )
      {
        if ( *a3 )
        {
          winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref((__int64 *)a3);
        }
        *a3 = v9;
        if ( v9 )
        {
          ((void (__fastcall *)(struct IInspectable *))v9->lpVtbl->AddRef)(v9);
        }
      }
      if ( !v9 )
      {
        goto LABEL_25;
      }
    }
    else
    {
      if ( *((_BYTE *)this + 256) )
      {
        PersonalizeSettingsTelemetry::LockScreenWidgetCustomizationProtocolWidgetNotFound((__int64)v7);
        v10 = (volatile signed __int32 **)((char *)this + 264);
        if ( tip2::tip_test<tip2::details::merged_data<_tip_LockScreenSettingsWidgetCustomizationTest,_tip_LockScreenSettingsWidgetCustomizationTest>>::operator bool((__int64 *)v10) )
        {
          *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_LockScreenSettingsWidgetCustomizationTest,_tip_LockScreenSettingsWidgetCustomizationTest>>::operator->(
                        v10,
                        (volatile signed __int32 **)&v18)
          + 309) = 1;
          tip2::test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsWidgetCustomizationTest,_tip_LockScreenSettingsWidgetCustomizationTest>>::~test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsWidgetCustomizationTest,_tip_LockScreenSettingsWidgetCustomizationTest>>(
            (volatile signed __int32 **)&v18,
            v11);
          tip2::tip_test<tip2::details::merged_data<SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest,SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest>>::complete((__int64 *)v10);
        }
      }
      v18 = 0LL;
      SystemSettings::Personalization::LockScreenWidgetSettingCustomizationFallback::CreateInstance(&v18);
      v12 = (struct IInspectable **)winrt::com_ptr<SystemSettings::Personalization::LockScreenWidgetSetting>::as<IInspectable>(
                                      (__int64 (__fastcall ****)(_QWORD, __int64 *, __int64 *))&v18,
                                      &v19);
      v13 = *v12;
      if ( *a3 != *v12 )
      {
        if ( *a3 )
        {
          winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref((__int64 *)a3);
        }
        *a3 = v13;
        if ( v13 )
        {
          ((void (__fastcall *)(struct IInspectable *))v13->lpVtbl->AddRef)(v13);
        }
      }
      if ( v19 )
      {
        winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref(&v19);
      }
      if ( !v18 )
      {
        goto LABEL_25;
      }
    }
    winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref((__int64 *)&v18);
LABEL_25:
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x7EF,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
                           v8);
  }
  return result;
}
