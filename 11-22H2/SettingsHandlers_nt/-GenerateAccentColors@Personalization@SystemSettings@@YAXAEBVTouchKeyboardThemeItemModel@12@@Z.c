/*
 * XREFs of ?GenerateAccentColors@Personalization@SystemSettings@@YAXAEBVTouchKeyboardThemeItemModel@12@@Z @ 0x18018C7D8
 * Callers:
 *     ?GetNamedValue@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180166BF0 (-GetNamedValue@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAP.c)
 *     ?GetMicrophoneItemBackgroundColor@Personalization@SystemSettings@@YAKAEBVTouchKeyboardThemeItemModel@12@@Z @ 0x18018D6D0 (-GetMicrophoneItemBackgroundColor@Personalization@SystemSettings@@YAKAEBVTouchKeyboardThemeItemM.c)
 *     ?GetThemeListItemColors@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAKAEBVTouchKeyboardThemeItemModel@23@PEAUHSTRING__@@@Z @ 0x180191070 (-GetThemeListItemColors@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAKAEBVTouchKey.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800244B4 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800258F8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028D70 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180028DCC (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??$ActivateInstance@V?$ComPtr@UIUISettings3@ViewManagement@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUISettings3@ViewManagement@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18018C3E8 (--$ActivateInstance@V-$ComPtr@UIUISettings3@ViewManagement@UI@Windows@@@WRL@Microsoft@@@Foundati.c)
 *     ?ConvertFromStringToCOLORREF@Personalization@SystemSettings@@YAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18018C5C8 (-ConvertFromStringToCOLORREF@Personalization@SystemSettings@@YAKAEBV-$basic_string@GU-$char_trai.c)
 *     ?GenerateCustomThemeAccentColors@Personalization@SystemSettings@@YAXXZ @ 0x18018CC30 (-GenerateCustomThemeAccentColors@Personalization@SystemSettings@@YAXXZ.c)
 *     ?IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ @ 0x18018DC70 (-IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ.c)
 *     ?get_custom_L_palette_entry_from_color@palette_formula@@YAKKN@Z @ 0x18018F774 (-get_custom_L_palette_entry_from_color@palette_formula@@YAKKN@Z.c)
 *     ?get_palette_from_color@palette_formula@@YA?AV?$array@K$06@std@@KPEBN@Z @ 0x18018F958 (-get_palette_from_color@palette_formula@@YA-AV-$array@K$06@std@@KPEBN@Z.c)
 *     wcscmp_0 @ 0x18025BC24 (wcscmp_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::Personalization::GenerateAccentColors(
        SystemSettings::Personalization *this,
        const struct SystemSettings::Personalization::TouchKeyboardThemeItemModel *a2,
        double a3)
{
  bool IsAppLightTheme; // si
  const wchar_t *v5; // rdx
  int v6; // r14d
  _WORD *v7; // rdx
  unsigned int v8; // edi
  unsigned int v9; // edx
  unsigned int v10; // ebx
  int v11; // edx
  _QWORD *palette_from_color; // rax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // eax
  int v20; // eax
  __int64 v21; // [rsp+28h] [rbp-29h] BYREF
  _BYTE v22[4]; // [rsp+30h] [rbp-21h] BYREF
  _BYTE v23[4]; // [rsp+34h] [rbp-1Dh] BYREF
  _BYTE v24[4]; // [rsp+38h] [rbp-19h] BYREF
  _BYTE v25[4]; // [rsp+3Ch] [rbp-15h] BYREF
  _BYTE v26[4]; // [rsp+40h] [rbp-11h] BYREF
  _BYTE v27[4]; // [rsp+44h] [rbp-Dh] BYREF
  _BYTE v28[8]; // [rsp+48h] [rbp-9h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-1h] BYREF
  __int64 v30; // [rsp+68h] [rbp+17h]
  __int64 v31; // [rsp+80h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  if ( *((_BYTE *)this + 137) )
  {
    SystemSettings::Personalization::GenerateCustomThemeAccentColors(this);
  }
  else
  {
    IsAppLightTheme = SystemSettings::Personalization::IsAppLightTheme(this);
    v5 = (const wchar_t *)*((_QWORD *)this + 14);
    if ( *v5 )
      IsAppLightTheme = wcscmp_0(L"Light", v5) == 0;
    v6 = wcscmp_0(L"monochrome", *((const wchar_t **)this + 6));
    v7 = (_WORD *)*((_QWORD *)this + 11);
    if ( *v7 )
    {
      std::wstring::wstring(&hstringHeader, (__int64)v7);
      v8 = SystemSettings::Personalization::ConvertFromStringToCOLORREF(&hstringHeader);
      std::wstring::_Tidy_deallocate((__int64)&hstringHeader);
      if ( v6 )
      {
        palette_formula::get_custom_L_palette_entry_from_color((palette_formula *)v8, v9, a3);
        palette_from_color = (_QWORD *)palette_formula::get_palette_from_color(&hstringHeader, v8);
        v31 = palette_from_color[2];
        SystemSettings::Personalization::m_accentColorLight2 = (unsigned __int8)BYTE4(*palette_from_color) | ((unsigned __int8)BYTE6(*palette_from_color) << 16) | ((unsigned __int8)((unsigned __int16)WORD2(*palette_from_color) >> 8) << 8);
        SystemSettings::Personalization::m_accentColorDark1 = (unsigned __int8)v31 | (BYTE2(v31) << 16) | (BYTE1(v31) << 8);
        v11 = BYTE4(v31) | (BYTE6(v31) << 16) | (BYTE5(v31) << 8);
      }
      else
      {
        std::wstring::wstring(&hstringHeader, *((_QWORD *)this + 4));
        v10 = SystemSettings::Personalization::ConvertFromStringToCOLORREF(&hstringHeader);
        std::wstring::_Tidy_deallocate((__int64)&hstringHeader);
        if ( IsAppLightTheme )
        {
          v11 = v8;
        }
        else
        {
          v11 = v10;
          v10 = v8;
        }
        SystemSettings::Personalization::m_accentColorLight2 = v10;
        SystemSettings::Personalization::m_accentColorDark1 = v11;
      }
      SystemSettings::Personalization::m_accentColorDark2 = v11;
    }
    else
    {
      v21 = 0LL;
      v30 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.UI.ViewManagement.UISettings",
        0x25u,
        0x24u);
      v13 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::UI::ViewManagement::IUISettings3>>(
              v30,
              &v21);
      if ( v13 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1067LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdat"
                   "aaccesshelper.cpp",
          (const char *)(unsigned int)v13,
          v21);
      v14 = (*(__int64 (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v21 + 48LL))(v21, 8LL, v25);
      if ( v14 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1077LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdat"
                   "aaccesshelper.cpp",
          (const char *)(unsigned int)v14,
          v21);
      v15 = (*(__int64 (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v21 + 48LL))(v21, 7LL, v22);
      if ( v15 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1078LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdat"
                   "aaccesshelper.cpp",
          (const char *)(unsigned int)v15,
          v21);
      v16 = (*(__int64 (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v21 + 48LL))(v21, 6LL, v26);
      if ( v16 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1079LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdat"
                   "aaccesshelper.cpp",
          (const char *)(unsigned int)v16,
          v21);
      v17 = (*(__int64 (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v21 + 48LL))(v21, 5LL, v27);
      if ( v17 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1080LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdat"
                   "aaccesshelper.cpp",
          (const char *)(unsigned int)v17,
          v21);
      v18 = (*(__int64 (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v21 + 48LL))(v21, 4LL, v23);
      if ( v18 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1081LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdat"
                   "aaccesshelper.cpp",
          (const char *)(unsigned int)v18,
          v21);
      v19 = (*(__int64 (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v21 + 48LL))(v21, 3LL, v24);
      if ( v19 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1082LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdat"
                   "aaccesshelper.cpp",
          (const char *)(unsigned int)v19,
          v21);
      v20 = (*(__int64 (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v21 + 48LL))(v21, 2LL, v28);
      if ( v20 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1083LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdat"
                   "aaccesshelper.cpp",
          (const char *)(unsigned int)v20,
          v21);
      SystemSettings::Personalization::m_accentColorLight2 = v22[1] | (v22[3] << 16) | (v22[2] << 8);
      SystemSettings::Personalization::m_accentColorDark1 = v23[1] | (v23[3] << 16) | (v23[2] << 8);
      SystemSettings::Personalization::m_accentColorDark2 = v24[1] | (v24[3] << 16) | (v24[2] << 8);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    }
  }
}
