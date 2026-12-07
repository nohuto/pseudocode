/*
 * XREFs of ?GenerateAccentColors@Personalization@SystemSettings@@YAXAEBVTouchKeyboardThemeItemModel@12@@Z
 * Callers:
 *     ?GetMicrophoneItemBackgroundColor@Personalization@SystemSettings@@YAKAEBVTouchKeyboardThemeItemModel@12@@Z
 *     ?GetNamedValue@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetThemeListItemColors@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAKAEBVTouchKeyboardThemeItemModel@23@PEAUHSTRING__@@@Z
 * Callees:
 *     ??$ActivateInstance@V?$ComPtr@UIUISettings3@ViewManagement@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUISettings3@ViewManagement@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?ConvertFromStringToCOLORREF@Personalization@SystemSettings@@YAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?GenerateCustomThemeAccentColors@Personalization@SystemSettings@@YAXXZ
 *     ?get_custom_L_palette_entry_from_color@palette_formula@@YAKKN@Z
 *     ?get_palette_from_color@palette_formula@@YA?AV?$array@K$06@std@@KPEBN@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     wcscmp_0
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::Personalization::GenerateAccentColors(
        const wchar_t **this,
        const struct SystemSettings::Personalization::TouchKeyboardThemeItemModel *a2,
        HSTRING *a3,
        unsigned int a4)
{
  double v4; // xmm2_8
  bool IsAppLightTheme; // si
  const wchar_t *v7; // rdx
  int v8; // r14d
  wchar_t *v9; // rdx
  unsigned int v10; // edi
  __int64 v11; // rdx
  unsigned int v12; // ebx
  int v13; // edx
  _QWORD *palette_from_color; // rax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // eax
  int v20; // eax
  int v21; // eax
  int v22; // eax
  __int64 v23; // [rsp+28h] [rbp-29h] BYREF
  _BYTE v24[4]; // [rsp+30h] [rbp-21h] BYREF
  _BYTE v25[4]; // [rsp+34h] [rbp-1Dh] BYREF
  _BYTE v26[4]; // [rsp+38h] [rbp-19h] BYREF
  _BYTE v27[4]; // [rsp+3Ch] [rbp-15h] BYREF
  _BYTE v28[4]; // [rsp+40h] [rbp-11h] BYREF
  _BYTE v29[4]; // [rsp+44h] [rbp-Dh] BYREF
  _BYTE v30[8]; // [rsp+48h] [rbp-9h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-1h] BYREF
  __int64 v32; // [rsp+68h] [rbp+17h]
  __int64 v33; // [rsp+80h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  if ( *((_BYTE *)this + 137) )
  {
    SystemSettings::Personalization::GenerateCustomThemeAccentColors(
      (SystemSettings::Personalization *)this,
      (__int64)a2,
      a3);
  }
  else
  {
    IsAppLightTheme = SystemSettings::Personalization::IsAppLightTheme(
                        (SystemSettings::Personalization *)this,
                        (__int64)a2,
                        (__int64)a3,
                        a4);
    v7 = this[14];
    if ( *v7 )
    {
      IsAppLightTheme = wcscmp_0(L"Light", v7) == 0;
    }
    v8 = wcscmp_0(L"monochrome", this[6]);
    v9 = (wchar_t *)this[11];
    if ( *v9 )
    {
      std::wstring::wstring((__int64)&hstringHeader, v9);
      v10 = SystemSettings::Personalization::ConvertFromStringToCOLORREF(&hstringHeader);
      std::wstring::_Tidy_deallocate((__int64)&hstringHeader);
      if ( v8 )
      {
        palette_formula::get_custom_L_palette_entry_from_color((palette_formula *)v10, v11, v4);
        palette_from_color = palette_formula::get_palette_from_color(&hstringHeader, v10);
        v33 = palette_from_color[2];
        SystemSettings::Personalization::m_accentColorLight2 = (unsigned __int8)BYTE4(*palette_from_color) | ((unsigned __int8)BYTE6(*palette_from_color) << 16) | ((unsigned __int8)((unsigned __int16)WORD2(*palette_from_color) >> 8) << 8);
        SystemSettings::Personalization::m_accentColorDark1 = (unsigned __int8)v33 | (BYTE2(v33) << 16) | (BYTE1(v33) << 8);
        v13 = BYTE4(v33) | (BYTE6(v33) << 16) | (BYTE5(v33) << 8);
      }
      else
      {
        std::wstring::wstring((__int64)&hstringHeader, this[4]);
        v12 = SystemSettings::Personalization::ConvertFromStringToCOLORREF(&hstringHeader);
        std::wstring::_Tidy_deallocate((__int64)&hstringHeader);
        if ( IsAppLightTheme )
        {
          v13 = v10;
        }
        else
        {
          v13 = v12;
          v12 = v10;
        }
        SystemSettings::Personalization::m_accentColorLight2 = v12;
        SystemSettings::Personalization::m_accentColorDark1 = v13;
      }
      SystemSettings::Personalization::m_accentColorDark2 = v13;
    }
    else
    {
      v23 = 0LL;
      v32 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.UI.ViewManagement.UISettings",
        0x25u,
        0x24u);
      v15 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::UI::ViewManagement::IUISettings3>>(
              v32,
              &v23);
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1067LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdat"
                   "aaccesshelper.cpp",
          (const char *)(unsigned int)v15,
          v23);
      }
      v16 = (*(__int64 (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v23 + 48LL))(v23, 8LL, v27);
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1077LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdat"
                   "aaccesshelper.cpp",
          (const char *)(unsigned int)v16,
          v23);
      }
      v17 = (*(__int64 (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v23 + 48LL))(v23, 7LL, v24);
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1078LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdat"
                   "aaccesshelper.cpp",
          (const char *)(unsigned int)v17,
          v23);
      }
      v18 = (*(__int64 (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v23 + 48LL))(v23, 6LL, v28);
      if ( v18 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1079LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdat"
                   "aaccesshelper.cpp",
          (const char *)(unsigned int)v18,
          v23);
      }
      v19 = (*(__int64 (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v23 + 48LL))(v23, 5LL, v29);
      if ( v19 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1080LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdat"
                   "aaccesshelper.cpp",
          (const char *)(unsigned int)v19,
          v23);
      }
      v20 = (*(__int64 (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v23 + 48LL))(v23, 4LL, v25);
      if ( v20 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1081LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdat"
                   "aaccesshelper.cpp",
          (const char *)(unsigned int)v20,
          v23);
      }
      v21 = (*(__int64 (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v23 + 48LL))(v23, 3LL, v26);
      if ( v21 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1082LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdat"
                   "aaccesshelper.cpp",
          (const char *)(unsigned int)v21,
          v23);
      }
      v22 = (*(__int64 (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v23 + 48LL))(v23, 2LL, v30);
      if ( v22 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1083LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdat"
                   "aaccesshelper.cpp",
          (const char *)(unsigned int)v22,
          v23);
      }
      SystemSettings::Personalization::m_accentColorLight2 = v24[1] | (v24[3] << 16) | (v24[2] << 8);
      SystemSettings::Personalization::m_accentColorDark1 = v25[1] | (v25[3] << 16) | (v25[2] << 8);
      SystemSettings::Personalization::m_accentColorDark2 = v26[1] | (v26[3] << 16) | (v26[2] << 8);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    }
  }
}
