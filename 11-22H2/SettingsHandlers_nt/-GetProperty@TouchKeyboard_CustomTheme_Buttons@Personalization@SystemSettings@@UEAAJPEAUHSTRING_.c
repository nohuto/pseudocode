/*
 * XREFs of ?GetProperty@TouchKeyboard_CustomTheme_Buttons@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180176840
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18002593C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180026CE8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?GetProperty@?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18003D710 (-GetProperty@-$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettin.c)
 *     ??$Make@VTouchKeyboardCustomThemeResetButton@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTouchKeyboardCustomThemeResetButton@Personalization@SystemSettings@@@12@XZ @ 0x180170A88 (--$Make@VTouchKeyboardCustomThemeResetButton@Personalization@SystemSettings@@$$V@Details@WRL@Mic.c)
 *     ??$Make@VTouchKeyboardCustomThemeSaveButton@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTouchKeyboardCustomThemeSaveButton@Personalization@SystemSettings@@@12@XZ @ 0x180170B1C (--$Make@VTouchKeyboardCustomThemeSaveButton@Personalization@SystemSettings@@$$V@Details@WRL@Micr.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::TouchKeyboard_CustomTheme_Buttons::GetProperty(
        SystemSettings::Personalization::TouchKeyboard_CustomTheme_Buttons *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  int v7; // eax
  int Property; // ebx
  HSTRING v9; // rcx
  HSTRING v11; // rcx
  const unsigned __int16 *v12; // r8
  int v13; // eax
  HSTRING v14; // rcx
  __int64 v15; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+8h]
  HSTRING string; // [rsp+48h] [rbp+28h] BYREF

  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FFC80, (const unsigned __int16 *)a3) )
  {
    Microsoft::WRL::Details::Make<SystemSettings::Personalization::TouchKeyboardCustomThemeResetButton,>((__int64 *)&string);
    v7 = (**(__int64 (__fastcall ***)(HSTRING, GUID *, struct IInspectable **))string)(
           string,
           &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
           a3);
    Property = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x148,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomtheme.cpp",
        (const char *)(unsigned int)v7);
      v9 = string;
      if ( string )
      {
        string = 0LL;
        (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v9 + 16LL))(v9);
      }
      return (unsigned int)Property;
    }
    v11 = string;
    if ( string )
    {
LABEL_14:
      string = 0LL;
      (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  else
  {
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FFC08, v6) )
    {
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FFBD8, v12) )
      {
        string = 0LL;
        Property = WindowsCreateString(
                     L"EntityItemPersonalizeTextInputCustomThemeActionSettingTemplate_InlineContentTemplate",
                     0x54u,
                     &string);
        if ( Property >= 0 )
        {
          Property = SystemSettings::DataModel::PropValueHelper::CreateString(string, a3);
          if ( Property >= 0 )
            return 0LL;
          v15 = 364LL;
        }
        else
        {
          v15 = 361LL;
        }
      }
      else
      {
        Property = SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetProperty(
                     (__int64)this,
                     a2,
                     (const unsigned __int16 *)a3);
        if ( Property >= 0 )
          return 0LL;
        v15 = 368LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v15,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomtheme.cpp",
        (const char *)(unsigned int)Property);
      return (unsigned int)Property;
    }
    Microsoft::WRL::Details::Make<SystemSettings::Personalization::TouchKeyboardCustomThemeSaveButton,>((__int64 *)&string);
    v13 = (**(__int64 (__fastcall ***)(HSTRING, GUID *, struct IInspectable **))string)(
            string,
            &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
            a3);
    Property = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x14D,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomtheme.cpp",
        (const char *)(unsigned int)v13);
      v14 = string;
      if ( string )
      {
        string = 0LL;
        (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v14 + 16LL))(v14);
      }
      return (unsigned int)Property;
    }
    v11 = string;
    if ( string )
      goto LABEL_14;
  }
  return 0LL;
}
