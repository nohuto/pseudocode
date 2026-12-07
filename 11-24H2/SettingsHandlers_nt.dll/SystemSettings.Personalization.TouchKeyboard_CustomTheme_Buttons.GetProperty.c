/*
 * XREFs of ?GetProperty@TouchKeyboard_CustomTheme_Buttons@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Make@VTouchKeyboardCustomThemeResetButton@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTouchKeyboardCustomThemeResetButton@Personalization@SystemSettings@@@12@XZ
 *     ??$Make@VTouchKeyboardCustomThemeSaveButton@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTouchKeyboardCustomThemeSaveButton@Personalization@SystemSettings@@@12@XZ
 *     ?GetProperty@?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::TouchKeyboard_CustomTheme_Buttons::GetProperty(
        SystemSettings::Personalization::TouchKeyboard_CustomTheme_Buttons *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  int v7; // eax
  unsigned int v8; // ebx
  SystemSettings::Personalization::TouchKeyboardCustomThemeResetButton *v9; // rcx
  int v11; // eax
  SystemSettings::Personalization::TouchKeyboardCustomThemeResetButton *v12; // rcx
  SystemSettings::Personalization::TouchKeyboardCustomThemeResetButton *v13; // rcx
  int Property; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+8h]
  SystemSettings::Personalization::TouchKeyboardCustomThemeResetButton *v16; // [rsp+48h] [rbp+28h] BYREF

  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180378870, (const unsigned __int16 *)a3) )
  {
    Microsoft::WRL::Details::Make<SystemSettings::Personalization::TouchKeyboardCustomThemeResetButton,>(&v16);
    v7 = (**(__int64 (__fastcall ***)(SystemSettings::Personalization::TouchKeyboardCustomThemeResetButton *, GUID *, struct IInspectable **))v16)(
           v16,
           &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
           a3);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        344LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomtheme.cpp",
        (const char *)(unsigned int)v7);
      v9 = v16;
      if ( v16 )
      {
        v16 = 0LL;
        (*(void (__fastcall **)(SystemSettings::Personalization::TouchKeyboardCustomThemeResetButton *))(*(_QWORD *)v9 + 16LL))(v9);
      }
      return v8;
    }
    goto LABEL_12;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180378888, v6) )
  {
    Microsoft::WRL::Details::Make<SystemSettings::Personalization::TouchKeyboardCustomThemeSaveButton,>(&v16);
    v11 = (**(__int64 (__fastcall ***)(SystemSettings::Personalization::TouchKeyboardCustomThemeResetButton *, GUID *, struct IInspectable **))v16)(
            v16,
            &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
            a3);
    v8 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        349LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomtheme.cpp",
        (const char *)(unsigned int)v11);
      v12 = v16;
      if ( v16 )
      {
        v16 = 0LL;
        (*(void (__fastcall **)(SystemSettings::Personalization::TouchKeyboardCustomThemeResetButton *))(*(_QWORD *)v12 + 16LL))(v12);
      }
      return v8;
    }
LABEL_12:
    v13 = v16;
    if ( v16 )
    {
      v16 = 0LL;
      (*(void (__fastcall **)(SystemSettings::Personalization::TouchKeyboardCustomThemeResetButton *))(*(_QWORD *)v13 + 16LL))(v13);
    }
    return 0LL;
  }
  Property = SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetProperty(
               (__int64)this,
               a2,
               (const unsigned __int16 *)a3);
  v8 = Property;
  if ( Property < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      353LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomtheme.cpp",
      (const char *)(unsigned int)Property);
    return v8;
  }
  return 0LL;
}
