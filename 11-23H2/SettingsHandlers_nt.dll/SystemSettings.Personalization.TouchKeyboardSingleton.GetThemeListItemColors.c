/*
 * XREFs of ?GetThemeListItemColors@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAKAEBVTouchKeyboardThemeItemModel@23@PEAUHSTRING__@@@Z
 * Callers:
 *     ?GetNamedValue@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetProperty@TextInput_ThemeListItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?ConvertFromStringToCOLORREF@Personalization@SystemSettings@@YAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?GenerateAccentColors@Personalization@SystemSettings@@YAXAEBVTouchKeyboardThemeItemModel@12@@Z
 *     ?GetMicrophoneItemBackgroundColor@Personalization@SystemSettings@@YAKAEBVTouchKeyboardThemeItemModel@12@@Z
 *     ?IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     __security_check_cookie
 *     wcscmp_0
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Personalization::TouchKeyboardSingleton::GetThemeListItemColors(
        SystemSettings::Personalization::TouchKeyboardSingleton *this,
        const struct SystemSettings::Personalization::TouchKeyboardThemeItemModel *a2,
        SystemSettings::DataModel *a3)
{
  unsigned int v5; // ebx
  const WCHAR *v6; // r15
  unsigned __int16 *v7; // r14
  const unsigned __int16 *v8; // r8
  const unsigned __int16 *v9; // r8
  const unsigned __int16 *v10; // r8
  const unsigned __int16 *v11; // r8
  const unsigned __int16 *v12; // r8
  const unsigned __int16 *v13; // r8
  const unsigned __int16 *v14; // r8
  const unsigned __int16 *v15; // r8
  const unsigned __int16 *v16; // r8
  const unsigned __int16 *v17; // r8
  const unsigned __int16 *v18; // r8
  __int64 v19; // rdx
  SystemSettings::Personalization *v20; // rcx
  __int64 v21; // r8
  unsigned int v22; // r9d
  const struct SystemSettings::Personalization::TouchKeyboardThemeItemModel *v24; // rdx
  __int64 v25; // r8
  unsigned int v26; // r9d
  LSTATUS ValueW; // eax
  bool v28; // sf
  int v29; // r14d
  char v30; // r15
  const unsigned __int16 *v31; // r8
  const unsigned __int16 *v32; // r8
  const unsigned __int16 *v33; // r8
  const unsigned __int16 *v34; // r8
  const unsigned __int16 *v35; // r8
  const unsigned __int16 *v36; // r8
  const struct SystemSettings::Personalization::TouchKeyboardThemeItemModel *v37; // rdx
  HSTRING *v38; // r8
  unsigned int v39; // r9d
  __int64 v40; // rdx
  SystemSettings::Personalization *v41; // rcx
  __int64 v42; // r8
  unsigned int v43; // r9d
  bool IsAppLightTheme; // al
  const unsigned __int16 *v45; // r8
  const unsigned __int16 *v46; // r8
  const unsigned __int16 *v47; // r8
  const unsigned __int16 *v48; // r8
  const unsigned __int16 *v49; // r8
  const unsigned __int16 *v50; // r8
  const unsigned __int16 *v51; // r8
  __int64 v52; // rdx
  SystemSettings::Personalization *v53; // rcx
  const unsigned __int16 *v54; // r8
  unsigned int v55; // r9d
  unsigned int v56; // edi
  const wchar_t *v57; // rsi
  const struct SystemSettings::Personalization::TouchKeyboardThemeItemModel *v58; // rdx
  const unsigned __int16 *v59; // r8
  unsigned int v60; // r9d
  __int64 v61; // rdx
  SystemSettings::Personalization *v62; // rcx
  __int64 v63; // r8
  unsigned int v64; // r9d
  DWORD pcbData; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v66[5]; // [rsp+48h] [rbp-B8h] BYREF
  _WORD pvData[264]; // [rsp+70h] [rbp-90h] BYREF

  v5 = 0;
  if ( *((_BYTE *)a2 + 137) )
  {
    v6 = &pszDefault;
    v7 = L"0,0,0";
    if ( SystemSettings::DataModel::IsHstringEqual(a3, (const WCHAR *)&stru_1802FE588, (const unsigned __int16 *)a3)
      || SystemSettings::DataModel::IsHstringEqual(a3, (const WCHAR *)&stru_1802FE5A8, v8)
      || SystemSettings::DataModel::IsHstringEqual(a3, (const WCHAR *)&stru_1802FE720, v9)
      || SystemSettings::DataModel::IsHstringEqual(a3, (const WCHAR *)&stru_1802FE740, v10)
      || SystemSettings::DataModel::IsHstringEqual(a3, (const WCHAR *)&stru_1802FE790, v11) )
    {
      v6 = L"KeyboardBackgroundSolidColor";
      v7 = (unsigned __int16 *)*((_QWORD *)a2 + 7);
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a3, L"KeyLabelColor", v12)
           || SystemSettings::DataModel::IsHstringEqual(a3, (const WCHAR *)&stru_1802FE6C8, v13) )
    {
      v6 = L"KeyLabelColor";
      v7 = (unsigned __int16 *)*((_QWORD *)a2 + 2);
    }
    else
    {
      if ( SystemSettings::DataModel::IsHstringEqual(a3, L"SuggestionTextColor", v14) )
      {
        v6 = L"SuggestionTextColor";
      }
      else
      {
        if ( !SystemSettings::DataModel::IsHstringEqual(a3, L"CHSIMESuggestionTextColor", v15) )
        {
          if ( SystemSettings::DataModel::IsHstringEqual(a3, L"KeyColor", v16)
            || SystemSettings::DataModel::IsHstringEqual(a3, (const WCHAR *)&stru_1802FE698, v17) )
          {
            v6 = L"KeyColor";
            v7 = (unsigned __int16 *)*((_QWORD *)a2 + 4);
          }
          else
          {
            if ( SystemSettings::DataModel::IsHstringEqual(a3, (const WCHAR *)&stru_1802FE668, v18) )
            {
              return SystemSettings::Personalization::IsAppLightTheme(v20, v19, v21, v22) ? 0xFFFFFF : 0;
            }
            if ( SystemSettings::DataModel::IsHstringEqual(
                   a3,
                   (const WCHAR *)&stru_1802FE628,
                   (const unsigned __int16 *)v21) )
            {
              return SystemSettings::Personalization::GetMicrophoneItemBackgroundColor(
                       (const wchar_t **)a2,
                       v24,
                       v25,
                       v26);
            }
          }
          goto LABEL_23;
        }
        v6 = L"ChineseSimplifiedImeTextColor";
      }
      v7 = (unsigned __int16 *)*((_QWORD *)a2 + 3);
    }
LABEL_23:
    pcbData = 520;
    ValueW = RegGetValueW(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
               v6,
               2u,
               0LL,
               pvData,
               &pcbData);
    v28 = ValueW < 0;
    if ( ValueW )
    {
      pvData[0] = 0;
      if ( ValueW > 0 )
      {
        v28 = 1;
      }
    }
    if ( v28 )
    {
      std::wstring::wstring((__int64)v66, v7);
    }
    else
    {
      std::wstring::wstring((__int64)v66, pvData);
    }
    v5 = SystemSettings::Personalization::ConvertFromStringToCOLORREF(v66);
    goto LABEL_71;
  }
  v29 = wcscmp_0(*((const wchar_t **)a2 + 6), L"vertgradient");
  v30 = *((_BYTE *)a2 + 136);
  if ( SystemSettings::DataModel::IsHstringEqual(a3, (const WCHAR *)&stru_1802FE588, v31)
    || SystemSettings::DataModel::IsHstringEqual(a3, (const WCHAR *)&stru_1802FE740, v32) )
  {
    if ( !v29 )
    {
      std::wstring::wstring((__int64)v66, *((_WORD **)a2 + 8));
      goto LABEL_66;
    }
    goto LABEL_67;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a3, (const WCHAR *)&stru_1802FE5A8, v33)
    || SystemSettings::DataModel::IsHstringEqual(a3, (const WCHAR *)&stru_1802FE790, v34) )
  {
    if ( !v29 )
    {
      std::wstring::wstring((__int64)v66, *((_WORD **)a2 + 9));
LABEL_66:
      v5 = SystemSettings::Personalization::ConvertFromStringToCOLORREF(v66);
      goto LABEL_71;
    }
LABEL_67:
    std::wstring::wstring((__int64)v66, *((_WORD **)a2 + 7));
    goto LABEL_66;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a3, (const WCHAR *)&stru_1802FE720, v35) )
  {
    if ( v29 )
    {
      if ( !wcscmp_0(*((const wchar_t **)a2 + 6), L"image") )
      {
        SystemSettings::Personalization::GenerateAccentColors((const wchar_t **)a2, v37, v38, v39);
        IsAppLightTheme = SystemSettings::Personalization::IsAppLightTheme(v41, v40, v42, v43);
        v5 = SystemSettings::Personalization::m_accentColorDark2;
        if ( IsAppLightTheme )
        {
          return SystemSettings::Personalization::m_accentColorLight2;
        }
        return v5;
      }
      std::wstring::wstring((__int64)v66, *((_WORD **)a2 + 7));
      v5 = SystemSettings::Personalization::ConvertFromStringToCOLORREF(v66);
    }
    else
    {
      std::wstring::wstring((__int64)v66, *((_WORD **)a2 + 8));
      v5 = SystemSettings::Personalization::ConvertFromStringToCOLORREF(v66);
    }
    goto LABEL_71;
  }
  if ( !SystemSettings::DataModel::IsHstringEqual(a3, (const WCHAR *)&stru_1802FD558, v36) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a3, L"KeyLabelColor", v45)
      || SystemSettings::DataModel::IsHstringEqual(a3, (const WCHAR *)&stru_1802FE6C8, v46)
      || SystemSettings::DataModel::IsHstringEqual(a3, L"CHSIMESuggestionTextColor", v47) )
    {
      std::wstring::wstring((__int64)v66, *((_WORD **)a2 + 2));
      v5 = SystemSettings::Personalization::ConvertFromStringToCOLORREF(v66);
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a3, L"SuggestionTextColor", v48) )
    {
      std::wstring::wstring((__int64)v66, *((_WORD **)a2 + 3));
      v5 = SystemSettings::Personalization::ConvertFromStringToCOLORREF(v66);
    }
    else
    {
      if ( !SystemSettings::DataModel::IsHstringEqual(a3, L"KeyColor", v49)
        && !SystemSettings::DataModel::IsHstringEqual(a3, (const WCHAR *)&stru_1802FE698, v50) )
      {
        if ( SystemSettings::DataModel::IsHstringEqual(a3, (const WCHAR *)&stru_1802FE668, v51) )
        {
          v56 = SystemSettings::Personalization::IsAppLightTheme(v53, v52, (__int64)v54, v55) ? 0xFFFFFF : 0;
          v57 = (const wchar_t *)*((_QWORD *)a2 + 14);
          if ( *v57 )
          {
            if ( !wcscmp_0(L"Light", v57) )
            {
              return 0xFFFFFF;
            }
            else
            {
              v56 &= -(wcscmp_0(L"Dark", v57) != 0);
            }
          }
          return v56;
        }
        else if ( SystemSettings::DataModel::IsHstringEqual(a3, (const WCHAR *)&stru_1802FE628, v54) )
        {
          return (unsigned int)SystemSettings::Personalization::GetMicrophoneItemBackgroundColor(
                                 (const wchar_t **)a2,
                                 v58,
                                 (__int64)v59,
                                 v60);
        }
        else if ( SystemSettings::DataModel::IsHstringEqual(a3, (const WCHAR *)&stru_1802FE468, v59) )
        {
          return SystemSettings::Personalization::IsAppLightTheme(v62, v61, v63, v64) ? 0xFFFFFF : 0;
        }
        return v5;
      }
      std::wstring::wstring((__int64)v66, *((_WORD **)a2 + 4));
      v5 = SystemSettings::Personalization::ConvertFromStringToCOLORREF(v66);
    }
    goto LABEL_71;
  }
  if ( v30 )
  {
    std::wstring::wstring((__int64)v66, *((_WORD **)a2 + 10));
    v5 = SystemSettings::Personalization::ConvertFromStringToCOLORREF(v66);
LABEL_71:
    std::wstring::_Tidy_deallocate((__int64)v66);
  }
  return v5;
}
