/*
 * XREFs of ?GetProperty@TouchKeyboard_CustomTheme_Buttons@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180139560
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetProperty@?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180037B60 (-GetProperty@-$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettin.c)
 *     ??$Make@VTouchKeyboardCustomThemeResetButton@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTouchKeyboardCustomThemeResetButton@Personalization@SystemSettings@@@12@XZ @ 0x180136C60 (--$Make@VTouchKeyboardCustomThemeResetButton@Personalization@SystemSettings@@$$V@Details@WRL@Mic.c)
 *     ??$Make@VTouchKeyboardCustomThemeSaveButton@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTouchKeyboardCustomThemeSaveButton@Personalization@SystemSettings@@@12@XZ @ 0x180136D70 (--$Make@VTouchKeyboardCustomThemeSaveButton@Personalization@SystemSettings@@$$V@Details@WRL@Micr.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::TouchKeyboard_CustomTheme_Buttons::GetProperty(
        SystemSettings::Personalization::TouchKeyboard_CustomTheme_Buttons *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // rax
  int v7; // eax
  unsigned int v8; // ebx
  RTL_SRWLOCK *v9; // rcx
  RTL_SRWLOCK *v11; // rcx
  const WCHAR *v12; // rax
  int v13; // eax
  RTL_SRWLOCK *v14; // rcx
  int Property; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]
  RTL_SRWLOCK *v17; // [rsp+58h] [rbp+28h] BYREF

  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"ResetButton", -1, 0) == 2 )
  {
    Microsoft::WRL::Details::Make<SystemSettings::Personalization::TouchKeyboardCustomThemeResetButton,>(&v17);
    v7 = (*(__int64 (__fastcall **)(RTL_SRWLOCK *, GUID *, struct IInspectable **))v17->Ptr)(
           v17,
           &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
           a3);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x10E,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomtheme.cpp",
        (const char *)(unsigned int)v7);
      v9 = v17;
      if ( v17 )
      {
        v17 = 0LL;
        (*((void (__fastcall **)(RTL_SRWLOCK *))v9->Ptr + 2))(v9);
      }
      return v8;
    }
    v11 = v17;
    if ( v17 )
      goto LABEL_14;
  }
  else
  {
    v12 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v12, -1, L"SaveButton", -1, 0) == 2 )
    {
      Microsoft::WRL::Details::Make<SystemSettings::Personalization::TouchKeyboardCustomThemeSaveButton,>(&v17);
      v13 = (*(__int64 (__fastcall **)(RTL_SRWLOCK *, GUID *, struct IInspectable **))v17->Ptr)(
              v17,
              &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
              a3);
      v8 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x113,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomtheme.cpp",
          (const char *)(unsigned int)v13);
        v14 = v17;
        if ( v17 )
        {
          v17 = 0LL;
          (*((void (__fastcall **)(RTL_SRWLOCK *))v14->Ptr + 2))(v14);
        }
        return v8;
      }
      v11 = v17;
      if ( v17 )
      {
LABEL_14:
        v17 = 0LL;
        (*((void (__fastcall **)(RTL_SRWLOCK *))v11->Ptr + 2))(v11);
      }
    }
    else
    {
      Property = SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetProperty(
                   (__int64)this,
                   a2,
                   a3);
      v8 = Property;
      if ( Property < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x117,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomtheme.cpp",
          (const char *)(unsigned int)Property);
        return v8;
      }
    }
  }
  return 0LL;
}
