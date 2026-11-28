/*
 * XREFs of ?SetThemeItemToRegkey@Personalization@SystemSettings@@YAJK@Z @ 0x1801E950C
 * Callers:
 *     ?SetSelectedThemeIndex@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAXK_N@Z @ 0x1801EBBE4 (-SetSelectedThemeIndex@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAXK_N@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180012C00 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x18003ACD0 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CD00 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@$$QEAV10@@Z @ 0x18006F9A8 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18006F9A8.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x1800999A0 (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800999E4 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     wcscmp_0 @ 0x1802AE684 (wcscmp_0.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SystemSettings::Personalization::SetThemeItemToRegkey(SystemSettings::Personalization *this)
{
  unsigned __int64 v1; // rsi
  int v2; // edi
  _QWORD *v3; // rax
  __int64 v4; // rax
  char v5; // bl
  __int128 *v6; // rcx
  _QWORD *v7; // rax
  __int64 v8; // rax
  char v9; // bl
  __int128 *v10; // rcx
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rdi
  __int128 v17; // [rsp+48h] [rbp-C0h]
  __int128 v18; // [rsp+58h] [rbp-B0h]
  __int128 String1; // [rsp+68h] [rbp-A0h]
  __int128 v20; // [rsp+78h] [rbp-90h]
  __int128 v21; // [rsp+88h] [rbp-80h]
  __int128 v22; // [rsp+98h] [rbp-70h]
  __int128 v23; // [rsp+A8h] [rbp-60h]
  __int128 v24; // [rsp+B8h] [rbp-50h]
  __int128 v25; // [rsp+D8h] [rbp-30h]
  __int128 v26; // [rsp+E8h] [rbp-20h]
  __int128 v27; // [rsp+F8h] [rbp-10h]
  __int128 v28; // [rsp+108h] [rbp+0h]
  __int128 v29; // [rsp+118h] [rbp+10h]
  __int128 v30; // [rsp+128h] [rbp+20h]
  __int128 v31; // [rsp+138h] [rbp+30h]
  __int128 v32; // [rsp+158h] [rbp+50h] BYREF
  __int128 v33; // [rsp+168h] [rbp+60h]
  __int128 v34; // [rsp+178h] [rbp+70h] BYREF
  __int128 v35; // [rsp+188h] [rbp+80h]
  void *v36[4]; // [rsp+198h] [rbp+90h] BYREF
  void *v37[4]; // [rsp+1B8h] [rbp+B0h] BYREF
  void *v38[4]; // [rsp+1D8h] [rbp+D0h] BYREF
  void *v39[4]; // [rsp+1F8h] [rbp+F0h] BYREF
  void *v40[4]; // [rsp+218h] [rbp+110h] BYREF
  void *v41[4]; // [rsp+238h] [rbp+130h] BYREF
  BYTE v42[528]; // [rsp+258h] [rbp+150h] BYREF
  BYTE v43[528]; // [rsp+468h] [rbp+360h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+6B0h] [rbp+5A8h]

  v1 = 144LL * (int)this;
  v17 = *(_OWORD *)((char *)&SystemSettings::Personalization::preBakedTextInputThemeListLight + v1 + 16);
  v18 = *(_OWORD *)((char *)&SystemSettings::Personalization::preBakedTextInputThemeListLight + v1 + 32);
  String1 = *(_OWORD *)((char *)&SystemSettings::Personalization::preBakedTextInputThemeListLight + v1 + 48);
  v20 = *(_OWORD *)((char *)&SystemSettings::Personalization::preBakedTextInputThemeListLight + v1 + 64);
  v21 = *(_OWORD *)((char *)&SystemSettings::Personalization::preBakedTextInputThemeListLight + v1 + 80);
  v22 = *(_OWORD *)((char *)&SystemSettings::Personalization::preBakedTextInputThemeListLight + v1 + 96);
  v23 = *(_OWORD *)((char *)&SystemSettings::Personalization::preBakedTextInputThemeListLight + v1 + 112);
  v24 = *(_OWORD *)((char *)&SystemSettings::Personalization::preBakedTextInputThemeListLight + v1 + 128);
  v25 = *(_OWORD *)((char *)&SystemSettings::Personalization::preBakedTextInputThemeListDark + v1 + 16);
  v26 = *(_OWORD *)((char *)&SystemSettings::Personalization::preBakedTextInputThemeListDark + v1 + 32);
  v27 = *(_OWORD *)((char *)&SystemSettings::Personalization::preBakedTextInputThemeListDark + v1 + 48);
  v28 = *(_OWORD *)((char *)&SystemSettings::Personalization::preBakedTextInputThemeListDark + v1 + 64);
  v29 = *(_OWORD *)((char *)&SystemSettings::Personalization::preBakedTextInputThemeListDark + v1 + 80);
  v30 = *(_OWORD *)((char *)&SystemSettings::Personalization::preBakedTextInputThemeListDark + v1 + 96);
  v31 = *(_OWORD *)((char *)&SystemSettings::Personalization::preBakedTextInputThemeListDark + v1 + 112);
  v2 = wcscmp_0((const wchar_t *)String1, L"image");
  if ( v2 )
  {
    v4 = (__int64)std::wstring::wstring(v36, &LocaleName);
    v5 = 4;
  }
  else
  {
    v3 = std::wstring::wstring(v38, *((_WORD **)&v22 + 1));
    v4 = std::operator+<unsigned short>(
           (__int64)v37,
           (__int64)&SystemSettings::Personalization::c_touchkeyboardImagePath,
           v3);
    v5 = 3;
  }
  v34 = 0LL;
  v35 = 0LL;
  v34 = *(_OWORD *)v4;
  v35 = *(_OWORD *)(v4 + 16);
  *(_QWORD *)(v4 + 16) = 0LL;
  *(_QWORD *)(v4 + 24) = 7LL;
  *(_WORD *)v4 = 0;
  if ( (v5 & 4) != 0 )
  {
    v5 &= ~4u;
    std::wstring::_Tidy_deallocate(v36);
  }
  if ( (v5 & 2) != 0 )
  {
    v5 &= ~2u;
    std::wstring::_Tidy_deallocate(v37);
  }
  if ( (v5 & 1) != 0 )
  {
    v5 &= ~1u;
    std::wstring::_Tidy_deallocate(v38);
  }
  v6 = &v34;
  if ( *((_QWORD *)&v35 + 1) > 7uLL )
    v6 = (__int128 *)v34;
  SHExpandEnvironmentStringsW(v6, v42, 260LL);
  if ( v2 )
  {
    v8 = (__int64)std::wstring::wstring(v39, &LocaleName);
    v9 = v5 | 0x20;
  }
  else
  {
    v7 = std::wstring::wstring(v41, *((_WORD **)&v30 + 1));
    v8 = std::operator+<unsigned short>(
           (__int64)v40,
           (__int64)&SystemSettings::Personalization::c_touchkeyboardImagePath,
           v7);
    v9 = v5 | 0x18;
  }
  v32 = 0LL;
  v33 = 0LL;
  v32 = *(_OWORD *)v8;
  v33 = *(_OWORD *)(v8 + 16);
  *(_QWORD *)(v8 + 16) = 0LL;
  *(_QWORD *)(v8 + 24) = 7LL;
  *(_WORD *)v8 = 0;
  if ( (v9 & 0x20) != 0 )
  {
    v9 &= ~0x20u;
    std::wstring::_Tidy_deallocate(v39);
  }
  if ( (v9 & 0x10) != 0 )
  {
    v9 &= ~0x10u;
    std::wstring::_Tidy_deallocate(v40);
  }
  if ( (v9 & 8) != 0 )
    std::wstring::_Tidy_deallocate(v41);
  v10 = &v32;
  if ( *((_QWORD *)&v33 + 1) > 7uLL )
    v10 = (__int128 *)v32;
  SHExpandEnvironmentStringsW(v10, v43, 260LL);
  v11 = SHRegSetString(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
          L"KeyLabelColor",
          (const BYTE *)v17);
  v12 = v11;
  if ( v11 >= 0 )
  {
    v11 = SHRegSetString(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
            L"SuggestionTextColor",
            *((const BYTE **)&v17 + 1));
    v12 = v11;
    if ( v11 >= 0 )
    {
      v11 = SHRegSetString(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
              L"KeyColor",
              (const BYTE *)v18);
      v12 = v11;
      if ( v11 >= 0 )
      {
        v11 = SHRegSetString(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
                (const WCHAR *)L"KeyboardBackgroundSolidColor",
                *((const BYTE **)&String1 + 1));
        v12 = v11;
        if ( v11 >= 0 )
        {
          v11 = SHRegSetString(
                  HKEY_CURRENT_USER,
                  L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
                  L"AccentColor",
                  *((const BYTE **)&v21 + 1));
          v12 = v11;
          if ( v11 >= 0 )
          {
            v11 = SHRegSetDWORD(
                    HKEY_CURRENT_USER,
                    L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
                    (const WCHAR *)L"KeyTransparency",
                    SDWORD2(v18));
            v12 = v11;
            if ( v11 >= 0 )
            {
              v11 = SHRegSetString(
                      HKEY_CURRENT_USER,
                      L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
                      (const WCHAR *)L"KeyboardBackgroundGradientColorTop",
                      (const BYTE *)v20);
              v12 = v11;
              if ( v11 >= 0 )
              {
                v11 = SHRegSetString(
                        HKEY_CURRENT_USER,
                        L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
                        (const WCHAR *)L"KeyboardBackgroundGradientColorBottom",
                        *((const BYTE **)&v20 + 1));
                v12 = v11;
                if ( v11 >= 0 )
                {
                  v11 = SHRegSetString(
                          HKEY_CURRENT_USER,
                          L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
                          L"KeyboardBackgroundImagePath",
                          v42);
                  v12 = v11;
                  if ( v11 >= 0 )
                  {
                    v11 = SHRegSetString(
                            HKEY_CURRENT_USER,
                            L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
                            (const WCHAR *)L"KeyboardBackgroundType",
                            (const BYTE *)String1);
                    v12 = v11;
                    if ( v11 >= 0 )
                    {
                      v11 = SHRegSetDWORD(
                              HKEY_CURRENT_USER,
                              L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
                              (const WCHAR *)L"KeyboardBackgroundImageOpacity",
                              v22);
                      v12 = v11;
                      if ( v11 >= 0 )
                      {
                        v11 = SHRegSetBOOL(
                                HKEY_CURRENT_USER,
                                L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
                                (const WCHAR *)L"HasBorder",
                                BYTE8(v24));
                        v12 = v11;
                        if ( v11 >= 0 )
                        {
                          v11 = SHRegSetString(
                                  HKEY_CURRENT_USER,
                                  L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
                                  (const WCHAR *)&stru_180377F18,
                                  (const BYTE *)v21);
                          v12 = v11;
                          if ( v11 >= 0 )
                          {
                            v11 = SHRegSetString(
                                    HKEY_CURRENT_USER,
                                    L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
                                    (const WCHAR *)L"ThemeOverride",
                                    (const BYTE *)v23);
                            v12 = v11;
                            if ( v11 >= 0 )
                            {
                              v11 = SHRegSetString(
                                      HKEY_CURRENT_USER,
                                      L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
                                      L"KeyLabelColor",
                                      (const BYTE *)v25);
                              v12 = v11;
                              if ( v11 >= 0 )
                              {
                                v11 = SHRegSetString(
                                        HKEY_CURRENT_USER,
                                        L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
                                        L"SuggestionTextColor",
                                        *((const BYTE **)&v25 + 1));
                                v12 = v11;
                                if ( v11 >= 0 )
                                {
                                  v11 = SHRegSetString(
                                          HKEY_CURRENT_USER,
                                          L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
                                          L"KeyColor",
                                          (const BYTE *)v26);
                                  v12 = v11;
                                  if ( v11 >= 0 )
                                  {
                                    v11 = SHRegSetString(
                                            HKEY_CURRENT_USER,
                                            L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
                                            (const WCHAR *)L"KeyboardBackgroundSolidColor",
                                            *((const BYTE **)&v27 + 1));
                                    v12 = v11;
                                    if ( v11 >= 0 )
                                    {
                                      v11 = SHRegSetString(
                                              HKEY_CURRENT_USER,
                                              L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
                                              L"AccentColor",
                                              *((const BYTE **)&v29 + 1));
                                      v12 = v11;
                                      if ( v11 >= 0 )
                                      {
                                        v11 = SHRegSetDWORD(
                                                HKEY_CURRENT_USER,
                                                L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
                                                (const WCHAR *)L"KeyTransparency",
                                                SDWORD2(v26));
                                        v12 = v11;
                                        if ( v11 >= 0 )
                                        {
                                          v11 = SHRegSetString(
                                                  HKEY_CURRENT_USER,
                                                  L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
                                                  (const WCHAR *)L"KeyboardBackgroundGradientColorTop",
                                                  (const BYTE *)v28);
                                          v12 = v11;
                                          if ( v11 >= 0 )
                                          {
                                            v11 = SHRegSetString(
                                                    HKEY_CURRENT_USER,
                                                    L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
                                                    (const WCHAR *)L"KeyboardBackgroundGradientColorBottom",
                                                    *((const BYTE **)&v28 + 1));
                                            v12 = v11;
                                            if ( v11 >= 0 )
                                            {
                                              v11 = SHRegSetString(
                                                      HKEY_CURRENT_USER,
                                                      L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
                                                      L"KeyboardBackgroundImagePath",
                                                      v43);
                                              v12 = v11;
                                              if ( v11 >= 0 )
                                              {
                                                v11 = SHRegSetString(
                                                        HKEY_CURRENT_USER,
                                                        L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
                                                        (const WCHAR *)L"KeyboardBackgroundType",
                                                        (const BYTE *)v27);
                                                v12 = v11;
                                                if ( v11 >= 0 )
                                                {
                                                  v11 = SHRegSetDWORD(
                                                          HKEY_CURRENT_USER,
                                                          L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
                                                          (const WCHAR *)L"KeyboardBackgroundImageOpacity",
                                                          v30);
                                                  v12 = v11;
                                                  if ( v11 >= 0 )
                                                  {
                                                    v11 = SHRegSetBOOL(
                                                            HKEY_CURRENT_USER,
                                                            L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
                                                            (const WCHAR *)L"HasBorder",
                                                            BYTE8(v24));
                                                    v12 = v11;
                                                    if ( v11 >= 0 )
                                                    {
                                                      v11 = SHRegSetString(
                                                              HKEY_CURRENT_USER,
                                                              L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
                                                              (const WCHAR *)&stru_180377F18,
                                                              (const BYTE *)v29);
                                                      v12 = v11;
                                                      if ( v11 >= 0 )
                                                      {
                                                        v11 = SHRegSetString(
                                                                HKEY_CURRENT_USER,
                                                                L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
                                                                (const WCHAR *)L"ThemeOverride",
                                                                (const BYTE *)v31);
                                                        v12 = v11;
                                                        if ( v11 >= 0 )
                                                        {
                                                          v11 = SHRegSetDWORD(
                                                                  HKEY_CURRENT_USER,
                                                                  L"Software\\Microsoft\\TabletTip\\1.7",
                                                                  (const WCHAR *)L"ThemeDataVersion",
                                                                  2);
                                                          v12 = v11;
                                                          if ( v11 >= 0 )
                                                          {
                                                            v14 = dword_1803FAA64[v1 / 4];
                                                            v15 = 3 * v14;
                                                            v11 = SHRegSetString(
                                                                    HKEY_CURRENT_USER,
                                                                    L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
                                                                    L"KeyboardBackgroundImageStretchType",
                                                                    (const BYTE *)(&off_1802DD640)[3 * v14]);
                                                            v12 = v11;
                                                            if ( v11 >= 0 )
                                                            {
                                                              v11 = SHRegSetString(
                                                                      HKEY_CURRENT_USER,
                                                                      L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
                                                                      L"KeyboardBackgroundImageStretchType",
                                                                      (const BYTE *)(&off_1802DD640)[v15]);
                                                              v12 = v11;
                                                              if ( v11 >= 0 )
                                                              {
                                                                v12 = 0;
                                                                goto LABEL_87;
                                                              }
                                                              v13 = 424LL;
                                                            }
                                                            else
                                                            {
                                                              v13 = 423LL;
                                                            }
                                                          }
                                                          else
                                                          {
                                                            v13 = 420LL;
                                                          }
                                                        }
                                                        else
                                                        {
                                                          v13 = 417LL;
                                                        }
                                                      }
                                                      else
                                                      {
                                                        v13 = 416LL;
                                                      }
                                                    }
                                                    else
                                                    {
                                                      v13 = 415LL;
                                                    }
                                                  }
                                                  else
                                                  {
                                                    v13 = 414LL;
                                                  }
                                                }
                                                else
                                                {
                                                  v13 = 413LL;
                                                }
                                              }
                                              else
                                              {
                                                v13 = 412LL;
                                              }
                                            }
                                            else
                                            {
                                              v13 = 411LL;
                                            }
                                          }
                                          else
                                          {
                                            v13 = 410LL;
                                          }
                                        }
                                        else
                                        {
                                          v13 = 409LL;
                                        }
                                      }
                                      else
                                      {
                                        v13 = 408LL;
                                      }
                                    }
                                    else
                                    {
                                      v13 = 407LL;
                                    }
                                  }
                                  else
                                  {
                                    v13 = 406LL;
                                  }
                                }
                                else
                                {
                                  v13 = 405LL;
                                }
                              }
                              else
                              {
                                v13 = 404LL;
                              }
                            }
                            else
                            {
                              v13 = 401LL;
                            }
                          }
                          else
                          {
                            v13 = 400LL;
                          }
                        }
                        else
                        {
                          v13 = 399LL;
                        }
                      }
                      else
                      {
                        v13 = 398LL;
                      }
                    }
                    else
                    {
                      v13 = 397LL;
                    }
                  }
                  else
                  {
                    v13 = 396LL;
                  }
                }
                else
                {
                  v13 = 395LL;
                }
              }
              else
              {
                v13 = 394LL;
              }
            }
            else
            {
              v13 = 393LL;
            }
          }
          else
          {
            v13 = 392LL;
          }
        }
        else
        {
          v13 = 391LL;
        }
      }
      else
      {
        v13 = 390LL;
      }
    }
    else
    {
      v13 = 389LL;
    }
  }
  else
  {
    v13 = 388LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdataaccesshelper.cpp",
    (const char *)(unsigned int)v11);
LABEL_87:
  std::wstring::_Tidy_deallocate((void **)&v32);
  std::wstring::_Tidy_deallocate((void **)&v34);
  return v12;
}
