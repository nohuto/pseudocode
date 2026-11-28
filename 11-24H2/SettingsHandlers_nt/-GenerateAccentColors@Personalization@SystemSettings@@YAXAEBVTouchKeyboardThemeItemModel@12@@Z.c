/*
 * XREFs of ?GenerateAccentColors@Personalization@SystemSettings@@YAXAEBVTouchKeyboardThemeItemModel@12@@Z @ 0x1801E6F60
 * Callers:
 *     ?GetNamedValue@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801C2710 (-GetNamedValue@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAP.c)
 *     ?GetMicrophoneItemBackgroundColor@Personalization@SystemSettings@@YAKAEBVTouchKeyboardThemeItemModel@12@@Z @ 0x1801E7E40 (-GetMicrophoneItemBackgroundColor@Personalization@SystemSettings@@YAKAEBVTouchKeyboardThemeItemM.c)
 *     ?GetThemeListItemColors@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAKAEBVTouchKeyboardThemeItemModel@23@PEAUHSTRING__@@@Z @ 0x1801EB474 (-GetThemeListItemColors@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAKAEBVTouchKey.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180012C00 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800392B0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CD00 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E0F0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DFDC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIUISettings3@ViewManagement@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUISettings3@ViewManagement@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801E6B1C (--$ActivateInstance@V-$ComPtr@UIUISettings3@ViewManagement@UI@Windows@@@WRL@Microsoft@@@Foundati.c)
 *     ?ConvertFromStringToCOLORREF@Personalization@SystemSettings@@YAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801E6D50 (-ConvertFromStringToCOLORREF@Personalization@SystemSettings@@YAKAEBV-$basic_string@GU-$char_trai.c)
 *     ?GenerateCustomThemeAccentColors@Personalization@SystemSettings@@YAXXZ @ 0x1801E7374 (-GenerateCustomThemeAccentColors@Personalization@SystemSettings@@YAXXZ.c)
 *     ?IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ @ 0x1801E8380 (-IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ.c)
 *     ?get_custom_L_palette_entry_from_color@palette_formula@@YAKKN@Z @ 0x1801E9E48 (-get_custom_L_palette_entry_from_color@palette_formula@@YAKKN@Z.c)
 *     ?get_palette_from_color@palette_formula@@YA?AV?$array@K$06@std@@KPEBN@Z @ 0x1801EA038 (-get_palette_from_color@palette_formula@@YA-AV-$array@K$06@std@@KPEBN@Z.c)
 *     wcscmp_0 @ 0x1802AE684 (wcscmp_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::Personalization::GenerateAccentColors(
        const wchar_t **this,
        const struct SystemSettings::Personalization::TouchKeyboardThemeItemModel *a2,
        double a3)
{
  bool IsAppLightTheme; // si
  int v5; // r14d
  unsigned int v6; // edi
  unsigned int v7; // edx
  unsigned int v8; // ebx
  int v9; // edx
  _QWORD *palette_from_color; // rax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // [rsp+28h] [rbp-29h] BYREF
  int v20; // [rsp+2Ch] [rbp-25h] BYREF
  int v21; // [rsp+30h] [rbp-21h] BYREF
  __int64 v22; // [rsp+38h] [rbp-19h] BYREF
  int v23; // [rsp+40h] [rbp-11h] BYREF
  int v24; // [rsp+44h] [rbp-Dh] BYREF
  int v25; // [rsp+48h] [rbp-9h] BYREF
  int v26; // [rsp+4Ch] [rbp-5h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-1h] BYREF
  __int64 v28; // [rsp+68h] [rbp+17h]
  __int64 v29; // [rsp+80h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  if ( *((_BYTE *)this + 137) )
  {
    SystemSettings::Personalization::GenerateCustomThemeAccentColors((SystemSettings::Personalization *)this);
  }
  else
  {
    IsAppLightTheme = SystemSettings::Personalization::IsAppLightTheme((SystemSettings::Personalization *)this);
    if ( *this[14] )
      IsAppLightTheme = wcscmp_0(L"Light", this[14]) == 0;
    v5 = wcscmp_0(L"monochrome", this[6]);
    if ( *this[11] )
    {
      std::wstring::wstring(&hstringHeader, this[11]);
      v6 = SystemSettings::Personalization::ConvertFromStringToCOLORREF(&hstringHeader);
      std::wstring::_Tidy_deallocate(&hstringHeader.Reserved.Reserved1);
      if ( v5 )
      {
        palette_formula::get_custom_L_palette_entry_from_color((palette_formula *)v6, v7, a3);
        palette_from_color = (_QWORD *)palette_formula::get_palette_from_color(&hstringHeader, v6);
        v29 = palette_from_color[2];
        SystemSettings::Personalization::m_accentColorLight2 = (unsigned __int8)BYTE4(*palette_from_color) | ((unsigned __int8)BYTE6(*palette_from_color) << 16) | ((unsigned __int8)((unsigned __int16)WORD2(*palette_from_color) >> 8) << 8);
        SystemSettings::Personalization::m_accentColorDark1 = (unsigned __int8)v29 | (BYTE2(v29) << 16) | (BYTE1(v29) << 8);
        v9 = BYTE4(v29) | (BYTE6(v29) << 16) | (BYTE5(v29) << 8);
      }
      else
      {
        std::wstring::wstring(&hstringHeader, this[4]);
        v8 = SystemSettings::Personalization::ConvertFromStringToCOLORREF(&hstringHeader);
        std::wstring::_Tidy_deallocate(&hstringHeader.Reserved.Reserved1);
        if ( IsAppLightTheme )
        {
          v9 = v6;
        }
        else
        {
          v9 = v8;
          v8 = v6;
        }
        SystemSettings::Personalization::m_accentColorLight2 = v8;
        SystemSettings::Personalization::m_accentColorDark1 = v9;
      }
      SystemSettings::Personalization::m_accentColorDark2 = v9;
    }
    else
    {
      v22 = 0LL;
      v28 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.UI.ViewManagement.UISettings",
        0x25u,
        0x24u);
      v11 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::UI::ViewManagement::IUISettings3>>(
              v28,
              &v22);
      if ( v11 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          792LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdat"
                   "aaccesshelper.cpp",
          (const char *)(unsigned int)v11,
          v19);
      v23 = 0;
      v19 = 0;
      v24 = 0;
      v25 = 0;
      v20 = 0;
      v21 = 0;
      v26 = 0;
      v12 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v22 + 48LL))(v22, 8LL, &v23);
      if ( v12 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          802LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdat"
                   "aaccesshelper.cpp",
          (const char *)(unsigned int)v12,
          v19);
      v13 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v22 + 48LL))(v22, 7LL, &v19);
      if ( v13 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          803LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdat"
                   "aaccesshelper.cpp",
          (const char *)(unsigned int)v13,
          v19);
      v14 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v22 + 48LL))(v22, 6LL, &v24);
      if ( v14 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          804LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdat"
                   "aaccesshelper.cpp",
          (const char *)(unsigned int)v14,
          v19);
      v15 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v22 + 48LL))(v22, 5LL, &v25);
      if ( v15 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          805LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdat"
                   "aaccesshelper.cpp",
          (const char *)(unsigned int)v15,
          v19);
      v16 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v22 + 48LL))(v22, 4LL, &v20);
      if ( v16 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          806LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdat"
                   "aaccesshelper.cpp",
          (const char *)(unsigned int)v16,
          v19);
      v17 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v22 + 48LL))(v22, 3LL, &v21);
      if ( v17 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          807LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdat"
                   "aaccesshelper.cpp",
          (const char *)(unsigned int)v17,
          v19);
      v18 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v22 + 48LL))(v22, 2LL, &v26);
      if ( v18 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          808LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdat"
                   "aaccesshelper.cpp",
          (const char *)(unsigned int)v18,
          v19);
      SystemSettings::Personalization::m_accentColorLight2 = BYTE1(v19) | (HIBYTE(v19) << 16) | (BYTE2(v19) << 8);
      SystemSettings::Personalization::m_accentColorDark1 = BYTE1(v20) | (HIBYTE(v20) << 16) | (BYTE2(v20) << 8);
      SystemSettings::Personalization::m_accentColorDark2 = BYTE1(v21) | (HIBYTE(v21) << 16) | (BYTE2(v21) << 8);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
    }
  }
}
