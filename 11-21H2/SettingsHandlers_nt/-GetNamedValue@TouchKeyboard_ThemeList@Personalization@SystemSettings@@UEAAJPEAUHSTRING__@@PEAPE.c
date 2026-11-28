/*
 * XREFs of ?GetNamedValue@TouchKeyboard_ThemeList@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18013EB90
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetProperty@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180021C70 (-GetProperty@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     ??$Make@VTouchKeyboard_ThemeListItem@Personalization@SystemSettings@@AEAVTouchKeyboardThemeItemModel@23@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTouchKeyboard_ThemeListItem@Personalization@SystemSettings@@@12@AEAVTouchKeyboardThemeItemModel@Personalization@SystemSettings@@@Z @ 0x18013DA40 (--$Make@VTouchKeyboard_ThemeListItem@Personalization@SystemSettings@@AEAVTouchKeyboardThemeItemM.c)
 *     ?IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ @ 0x18015B7BC (-IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::TouchKeyboard_ThemeList::GetNamedValue(
        SystemSettings::Personalization::TouchKeyboard_ThemeList *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // rax
  SystemSettings::Personalization *v7; // rcx
  bool IsAppLightTheme; // al
  int *v9; // rcx
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rcx
  __int64 v14; // rcx
  int Property; // eax
  _OWORD v16[9]; // [rsp+30h] [rbp-98h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]
  __int64 (__fastcall ***v18)(_QWORD, GUID *, struct IInspectable **); // [rsp+E8h] [rbp+20h] BYREF

  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"CustomTheme", -1, 0) == 2 )
  {
    IsAppLightTheme = SystemSettings::Personalization::IsAppLightTheme(v7);
    v9 = &dword_180336320;
    if ( !IsAppLightTheme )
      v9 = &dword_180336CB0;
    v16[0] = *(_OWORD *)v9;
    v16[1] = *((_OWORD *)v9 + 1);
    v16[2] = *((_OWORD *)v9 + 2);
    v16[3] = *((_OWORD *)v9 + 3);
    v16[4] = *((_OWORD *)v9 + 4);
    v16[5] = *((_OWORD *)v9 + 5);
    v16[6] = *((_OWORD *)v9 + 6);
    v16[7] = *((_OWORD *)v9 + 7);
    v16[8] = *((_OWORD *)v9 + 8);
    Microsoft::WRL::Details::Make<SystemSettings::Personalization::TouchKeyboard_ThemeListItem,SystemSettings::Personalization::TouchKeyboardThemeItemModel &>(
      (__int64 *)&v18,
      (const struct SystemSettings::Personalization::TouchKeyboardThemeItemModel *)v16);
    v10 = (**v18)(v18, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, a3);
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x16C,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
        (const char *)(unsigned int)v10);
      v12 = (__int64)v18;
      if ( v18 )
      {
        v18 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
      return v11;
    }
    v14 = (__int64)v18;
    if ( v18 )
    {
      v18 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
  }
  else
  {
    Property = SystemSettings::DataModel::CSettingBase::GetProperty(this, a2, a3);
    v11 = Property;
    if ( Property < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x170,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
        (const char *)(unsigned int)Property);
      return v11;
    }
  }
  return 0LL;
}
