/*
 * XREFs of ?GetProperty@LockScreenWidgetCustomizeButton@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Make@VLockScreenWidgetSettingCustomizationFallback@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VLockScreenWidgetSettingCustomizationFallback@Personalization@SystemSettings@@@12@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??B?$tip_test@V?$merged_data@U_tip_LockScreenWidgetMigrationTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ
 *     ??C?$tip_test@V?$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@@1@XZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?complete@?$tip_test@V?$merged_data@U_tip_ReorderWidgetsInUIListTest@Personalization@SystemSettings@@U123@@details@tip2@@@tip2@@QEAAXXZ
 *     ?GetValue@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?LockScreenWidgetCustomizationProtocolWidgetNotFound@PersonalizeSettingsTelemetry@@SAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetCustomizeButton::GetProperty(
        SystemSettings::Personalization::LockScreenWidgetCustomizeButton *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  bool IsHstringEqual; // al
  __int64 (__fastcall ***v7)(_QWORD, __int64 *, volatile signed __int32 **); // rcx
  signed int v8; // eax
  const char *v9; // r9
  struct IInspectable *v10; // rbx
  volatile signed __int32 **v11; // rbx
  volatile signed __int32 *v12; // rdi
  volatile signed __int32 *v13; // rbx
  struct IInspectable *v14; // r14
  signed int v15; // eax
  int Value; // eax
  unsigned int v17; // ebx
  __int64 result; // rax
  volatile signed __int32 *v19; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v20; // [rsp+28h] [rbp-30h] BYREF
  __int128 v21; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  volatile signed __int32 *v23; // [rsp+70h] [rbp+18h] BYREF
  volatile signed __int32 *v24; // [rsp+78h] [rbp+20h] BYREF

  *a3 = 0LL;
  IsHstringEqual = SystemSettings::DataModel::IsHstringEqual(
                     a2,
                     (const WCHAR *)&stru_180374948,
                     (const unsigned __int16 *)a3);
  try
  {
    if ( IsHstringEqual )
    {
      v7 = (__int64 (__fastcall ***)(_QWORD, __int64 *, volatile signed __int32 **))*((_QWORD *)this + 31);
      if ( v7 )
      {
        v24 = 0LL;
        v20 = 0;
        v21 = 0LL;
        v8 = (**v7)(v7, &winrt::impl::guid_v<IInspectable>, &v24);
        winrt::check_hresult((signed int *)&v23, v8, &v20);
        v10 = (struct IInspectable *)v24;
        v23 = v24;
        if ( *a3 != (struct IInspectable *)v24 )
        {
          if ( *a3 )
          {
            winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref((__int64 *)a3);
          }
          *a3 = v10;
          if ( v10 )
          {
            ((void (__fastcall *)(struct IInspectable *))v10->lpVtbl->AddRef)(v10);
          }
        }
        if ( v10 )
        {
          winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref((__int64 *)&v23);
        }
      }
      else
      {
        if ( *((_BYTE *)this + 256) )
        {
          PersonalizeSettingsTelemetry::LockScreenWidgetCustomizationProtocolWidgetNotFound();
          v11 = (volatile signed __int32 **)((char *)this + 264);
          if ( tip2::tip_test<tip2::details::merged_data<_tip_LockScreenWidgetMigrationTest,_tip_LockScreenWidgetMigrationTest>>::operator bool((__int64 *)v11) )
          {
            *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_LockScreenSettingsWidgetCustomizationTest,_tip_LockScreenSettingsWidgetCustomizationTest>>::operator->(
                          v11,
                          &v23)
            + 317) = 1;
            tip2::test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsWidgetCustomizationTest,_tip_LockScreenSettingsWidgetCustomizationTest>>::~test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsWidgetCustomizationTest,_tip_LockScreenSettingsWidgetCustomizationTest>>(&v23);
            tip2::tip_test<tip2::details::merged_data<SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest,SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest>>::complete((__int64 *)v11);
          }
        }
        Microsoft::WRL::Details::Make<SystemSettings::Personalization::LockScreenWidgetSettingCustomizationFallback,>(&v23);
        v12 = v23;
        v19 = v23;
        if ( v23 )
        {
          v24 = 0LL;
          v20 = 0;
          v21 = 0LL;
          v15 = (**(__int64 (__fastcall ***)(volatile signed __int32 *, __int64 *, volatile signed __int32 **))v23)(
                  v23,
                  &winrt::impl::guid_v<IInspectable>,
                  &v24);
          winrt::check_hresult((signed int *)&v23, v15, &v20);
          v13 = v24;
          v14 = (struct IInspectable *)v24;
        }
        else
        {
          v13 = 0LL;
          v14 = 0LL;
        }
        v23 = v13;
        if ( *a3 != v14 )
        {
          if ( *a3 )
          {
            winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref((__int64 *)a3);
          }
          *a3 = v14;
          if ( v14 )
          {
            ((void (__fastcall *)(struct IInspectable *))v14->lpVtbl->AddRef)(v14);
          }
        }
        if ( v13 )
        {
          winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref((__int64 *)&v23);
        }
        if ( v12 )
        {
          winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref((__int64 *)&v19);
        }
      }
    }
    else
    {
      Value = SystemSettings::DataModel::CSettingBase::GetValue(this, (HSTRING)a2, a3);
      v17 = Value;
      if ( Value < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          3316LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
          (const char *)(unsigned int)Value);
        return v17;
      }
    }
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(v23) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0xCF9,
                     (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
                     v9);
    return (unsigned int)v23;
  }
  return result;
}
