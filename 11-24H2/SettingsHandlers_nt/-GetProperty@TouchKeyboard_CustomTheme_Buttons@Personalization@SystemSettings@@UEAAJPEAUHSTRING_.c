/*
 * XREFs of ?GetProperty@TouchKeyboard_CustomTheme_Buttons@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801D22D0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18002DBB0 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetProperty@?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18007DB70 (-GetProperty@-$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettin.c)
 *     ??$Make@VTouchKeyboardCustomThemeResetButton@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTouchKeyboardCustomThemeResetButton@Personalization@SystemSettings@@@12@XZ @ 0x1801CC8FC (--$Make@VTouchKeyboardCustomThemeResetButton@Personalization@SystemSettings@@$$V@Details@WRL@Mic.c)
 *     ??$Make@VTouchKeyboardCustomThemeSaveButton@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTouchKeyboardCustomThemeSaveButton@Personalization@SystemSettings@@@12@XZ @ 0x1801CC984 (--$Make@VTouchKeyboardCustomThemeSaveButton@Personalization@SystemSettings@@$$V@Details@WRL@Micr.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  __int64 v9; // rcx
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // rcx
  int Property; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+8h]
  __int64 (__fastcall ***v16)(_QWORD, GUID *, struct IInspectable **); // [rsp+48h] [rbp+28h] BYREF

  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180378870, (const unsigned __int16 *)a3) )
  {
    Microsoft::WRL::Details::Make<SystemSettings::Personalization::TouchKeyboardCustomThemeResetButton,>((__int64 *)&v16);
    v7 = (**v16)(v16, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, a3);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x158,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomtheme.cpp",
        (const char *)(unsigned int)v7);
      v9 = (__int64)v16;
      if ( v16 )
      {
        v16 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
      return v8;
    }
    goto LABEL_12;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180378888, v6) )
  {
    Microsoft::WRL::Details::Make<SystemSettings::Personalization::TouchKeyboardCustomThemeSaveButton,>((__int64 *)&v16);
    v11 = (**v16)(v16, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, a3);
    v8 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x15D,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomtheme.cpp",
        (const char *)(unsigned int)v11);
      v12 = (__int64)v16;
      if ( v16 )
      {
        v16 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
      return v8;
    }
LABEL_12:
    v13 = (__int64)v16;
    if ( v16 )
    {
      v16 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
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
      (void *)0x161,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomtheme.cpp",
      (const char *)(unsigned int)Property);
    return v8;
  }
  return 0LL;
}
