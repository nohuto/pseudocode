/*
 * XREFs of ?SetThemeItemToRegkey@Personalization@SystemSettings@@YAJK@Z @ 0x18018EDE4
 * Callers:
 *     ?SetSelectedThemeIndex@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAXK_N@Z @ 0x1801917B0 (-SetSelectedThemeIndex@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAXK_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800244B4 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180028DCC (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@$$QEAV10@@Z @ 0x18002A3A0 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18002A3A0.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x180056764 (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800567A8 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x18010F31C (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     wcscmp_0 @ 0x18025BC24 (wcscmp_0.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SystemSettings::Personalization::SetThemeItemToRegkey(SystemSettings::Personalization *this)
{
  __int64 v1; // rsi
  char v2; // di
  _QWORD *v3; // rax
  _QWORD *v4; // rax
  char v5; // bl
  __int128 *v6; // rcx
  _QWORD *v7; // rax
  _QWORD *v8; // rax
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
  _QWORD v36[4]; // [rsp+198h] [rbp+90h] BYREF
  _QWORD v37[4]; // [rsp+1B8h] [rbp+B0h] BYREF
  _QWORD v38[4]; // [rsp+1D8h] [rbp+D0h] BYREF
  _QWORD v39[4]; // [rsp+1F8h] [rbp+F0h] BYREF
  _QWORD v40[4]; // [rsp+218h] [rbp+110h] BYREF
  _QWORD v41[4]; // [rsp+238h] [rbp+130h] BYREF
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
  if ( !wcscmp_0((const wchar_t *)String1, L"image") )
  {
    v2 = 1;
    v3 = std::wstring::wstring(v38, *((__int64 *)&v22 + 1));
    v4 = std::operator+<unsigned short>(v37, (__int64)&SystemSettings::Personalization::c_touchkeyboardImagePath, v3);
    v5 = 3;
  }
  else
  {
    v2 = 0;
    v4 = std::wstring::wstring(v36, (__int64)&pszDefault);
    v5 = 4;
  }
  *(_QWORD *)&v34 = 0LL;
  v35 = 0LL;
  v34 = *(_OWORD *)v4;
  v35 = *((_OWORD *)v4 + 1);
  v4[2] = 0LL;
  v4[3] = 7LL;
  *(_WORD *)v4 = 0;
  if ( (v5 & 4) != 0 )
  {
    v5 &= ~4u;
    std::wstring::_Tidy_deallocate((__int64)v36);
  }
  if ( (v5 & 2) != 0 )
  {
    v5 &= ~2u;
    std::wstring::_Tidy_deallocate((__int64)v37);
  }
  if ( (v5 & 1) != 0 )
  {
    v5 &= ~1u;
    std::wstring::_Tidy_deallocate((__int64)v38);
  }
  v6 = &v34;
  if ( *((_QWORD *)&v35 + 1) >= 8uLL )
    v6 = (__int128 *)v34;
  SHExpandEnvironmentStringsW(v6, v42, 260LL);
  if ( v2 )
  {
    v7 = std::wstring::wstring(v41, *((__int64 *)&v30 + 1));
    v8 = std::operator+<unsigned short>(v40, (__int64)&SystemSettings::Personalization::c_touchkeyboardImagePath, v7);
    v9 = v5 | 0x18;
  }
  else
  {
    v8 = std::wstring::wstring(v39, (__int64)&pszDefault);
    v9 = v5 | 0x20;
  }
  *(_QWORD *)&v32 = 0LL;
  v33 = 0LL;
  v32 = *(_OWORD *)v8;
  v33 = *((_OWORD *)v8 + 1);
  v8[2] = 0LL;
  v8[3] = 7LL;
  *(_WORD *)v8 = 0;
  if ( (v9 & 0x20) != 0 )
  {
    v9 &= ~0x20u;
    std::wstring::_Tidy_deallocate((__int64)v39);
  }
  if ( (v9 & 0x10) != 0 )
  {
    v9 &= ~0x10u;
    std::wstring::_Tidy_deallocate((__int64)v40);
  }
  if ( (v9 & 8) != 0 )
    std::wstring::_Tidy_deallocate((__int64)v41);
  v10 = &v32;
  if ( *((_QWORD *)&v33 + 1) >= 8uLL )
    v10 = (__int128 *)v32;
  SHExpandEnvironmentStringsW(v10, v43, 260LL);
  v11 = SHRegSetString(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
          L"KeyLabelColor",
          (BYTE *)v17);
  v12 = v11;
  if ( v11 >= 0 )
  {
    v11 = SHRegSetString(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
            L"SuggestionTextColor",
            *((BYTE **)&v17 + 1));
    v12 = v11;
    if ( v11 >= 0 )
    {
      v11 = SHRegSetString(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
              L"KeyColor",
              (BYTE *)v18);
      v12 = v11;
      if ( v11 >= 0 )
      {
        v11 = SHRegSetString(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
                (const WCHAR *)L"KeyboardBackgroundSolidColor",
                *((BYTE **)&String1 + 1));
        v12 = v11;
        if ( v11 >= 0 )
        {
          v11 = SHRegSetString(
                  HKEY_CURRENT_USER,
                  L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
                  L"AccentColor",
                  *((BYTE **)&v21 + 1));
          v12 = v11;
          if ( v11 >= 0 )
          {
            v11 = SHRegSetDWORD(
                    HKEY_CURRENT_USER,
                    L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
                    L"KeyTransparency",
                    SDWORD2(v18));
            v12 = v11;
            if ( v11 >= 0 )
            {
              v11 = SHRegSetString(
                      HKEY_CURRENT_USER,
                      L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
                      (const WCHAR *)L"KeyboardBackgroundGradientColorTop",
                      (BYTE *)v20);
              v12 = v11;
              if ( v11 >= 0 )
              {
                v11 = SHRegSetString(
                        HKEY_CURRENT_USER,
                        L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
                        (const WCHAR *)L"KeyboardBackgroundGradientColorBottom",
                        *((BYTE **)&v20 + 1));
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
                            (BYTE *)String1);
                    v12 = v11;
                    if ( v11 >= 0 )
                    {
                      v11 = SHRegSetDWORD(
                              HKEY_CURRENT_USER,
                              L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
                              L"KeyboardBackgroundImageOpacity",
                              v22);
                      v12 = v11;
                      if ( v11 >= 0 )
                      {
                        v11 = SHRegSetBOOL(
                                HKEY_CURRENT_USER,
                                L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
                                L"HasBorder",
                                BYTE8(v24));
                        v12 = v11;
                        if ( v11 >= 0 )
                        {
                          v11 = SHRegSetString(
                                  HKEY_CURRENT_USER,
                                  L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
                                  (const WCHAR *)&stru_1802FD558,
                                  (BYTE *)v21);
                          v12 = v11;
                          if ( v11 >= 0 )
                          {
                            v11 = SHRegSetString(
                                    HKEY_CURRENT_USER,
                                    L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
                                    (const WCHAR *)L"ThemeOverride",
                                    (BYTE *)v23);
                            v12 = v11;
                            if ( v11 >= 0 )
                            {
                              v11 = SHRegSetString(
                                      HKEY_CURRENT_USER,
                                      L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
                                      L"KeyLabelColor",
                                      (BYTE *)v25);
                              v12 = v11;
                              if ( v11 >= 0 )
                              {
                                v11 = SHRegSetString(
                                        HKEY_CURRENT_USER,
                                        L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
                                        L"SuggestionTextColor",
                                        *((BYTE **)&v25 + 1));
                                v12 = v11;
                                if ( v11 >= 0 )
                                {
                                  v11 = SHRegSetString(
                                          HKEY_CURRENT_USER,
                                          L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
                                          L"KeyColor",
                                          (BYTE *)v26);
                                  v12 = v11;
                                  if ( v11 >= 0 )
                                  {
                                    v11 = SHRegSetString(
                                            HKEY_CURRENT_USER,
                                            L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
                                            (const WCHAR *)L"KeyboardBackgroundSolidColor",
                                            *((BYTE **)&v27 + 1));
                                    v12 = v11;
                                    if ( v11 >= 0 )
                                    {
                                      v11 = SHRegSetString(
                                              HKEY_CURRENT_USER,
                                              L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
                                              L"AccentColor",
                                              *((BYTE **)&v29 + 1));
                                      v12 = v11;
                                      if ( v11 >= 0 )
                                      {
                                        v11 = SHRegSetDWORD(
                                                HKEY_CURRENT_USER,
                                                L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
                                                L"KeyTransparency",
                                                SDWORD2(v26));
                                        v12 = v11;
                                        if ( v11 >= 0 )
                                        {
                                          v11 = SHRegSetString(
                                                  HKEY_CURRENT_USER,
                                                  L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
                                                  (const WCHAR *)L"KeyboardBackgroundGradientColorTop",
                                                  (BYTE *)v28);
                                          v12 = v11;
                                          if ( v11 >= 0 )
                                          {
                                            v11 = SHRegSetString(
                                                    HKEY_CURRENT_USER,
                                                    L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
                                                    (const WCHAR *)L"KeyboardBackgroundGradientColorBottom",
                                                    *((BYTE **)&v28 + 1));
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
                                                        (BYTE *)v27);
                                                v12 = v11;
                                                if ( v11 >= 0 )
                                                {
                                                  v11 = SHRegSetDWORD(
                                                          HKEY_CURRENT_USER,
                                                          L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
                                                          L"KeyboardBackgroundImageOpacity",
                                                          v30);
                                                  v12 = v11;
                                                  if ( v11 >= 0 )
                                                  {
                                                    v11 = SHRegSetBOOL(
                                                            HKEY_CURRENT_USER,
                                                            L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
                                                            L"HasBorder",
                                                            BYTE8(v24));
                                                    v12 = v11;
                                                    if ( v11 >= 0 )
                                                    {
                                                      v11 = SHRegSetString(
                                                              HKEY_CURRENT_USER,
                                                              L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
                                                              (const WCHAR *)&stru_1802FD558,
                                                              (BYTE *)v29);
                                                      v12 = v11;
                                                      if ( v11 >= 0 )
                                                      {
                                                        v11 = SHRegSetString(
                                                                HKEY_CURRENT_USER,
                                                                L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
                                                                (const WCHAR *)L"ThemeOverride",
                                                                (BYTE *)v31);
                                                        v12 = v11;
                                                        if ( v11 >= 0 )
                                                        {
                                                          v11 = SHRegSetDWORD(
                                                                  HKEY_CURRENT_USER,
                                                                  L"Software\\Microsoft\\TabletTip\\1.7",
                                                                  L"ThemeDataVersion",
                                                                  2);
                                                          v12 = v11;
                                                          if ( v11 >= 0 )
                                                          {
                                                            v14 = *(int *)&algn_1803884D0[v1 + 4];
                                                            v15 = 3 * v14;
                                                            v11 = SHRegSetString(
                                                                    HKEY_CURRENT_USER,
                                                                    L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
                                                                    L"KeyboardBackgroundImageStretchType",
                                                                    (BYTE *)(&off_1802B0730)[3 * v14]);
                                                            v12 = v11;
                                                            if ( v11 >= 0 )
                                                            {
                                                              v11 = SHRegSetString(
                                                                      HKEY_CURRENT_USER,
                                                                      L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
                                                                      L"KeyboardBackgroundImageStretchType",
                                                                      (BYTE *)(&off_1802B0730)[v15]);
                                                              v12 = v11;
                                                              if ( v11 >= 0 )
                                                              {
                                                                v12 = 0;
                                                                goto LABEL_87;
                                                              }
                                                              v13 = 518LL;
                                                            }
                                                            else
                                                            {
                                                              v13 = 517LL;
                                                            }
                                                          }
                                                          else
                                                          {
                                                            v13 = 514LL;
                                                          }
                                                        }
                                                        else
                                                        {
                                                          v13 = 511LL;
                                                        }
                                                      }
                                                      else
                                                      {
                                                        v13 = 510LL;
                                                      }
                                                    }
                                                    else
                                                    {
                                                      v13 = 509LL;
                                                    }
                                                  }
                                                  else
                                                  {
                                                    v13 = 508LL;
                                                  }
                                                }
                                                else
                                                {
                                                  v13 = 507LL;
                                                }
                                              }
                                              else
                                              {
                                                v13 = 506LL;
                                              }
                                            }
                                            else
                                            {
                                              v13 = 505LL;
                                            }
                                          }
                                          else
                                          {
                                            v13 = 504LL;
                                          }
                                        }
                                        else
                                        {
                                          v13 = 503LL;
                                        }
                                      }
                                      else
                                      {
                                        v13 = 502LL;
                                      }
                                    }
                                    else
                                    {
                                      v13 = 501LL;
                                    }
                                  }
                                  else
                                  {
                                    v13 = 500LL;
                                  }
                                }
                                else
                                {
                                  v13 = 499LL;
                                }
                              }
                              else
                              {
                                v13 = 498LL;
                              }
                            }
                            else
                            {
                              v13 = 495LL;
                            }
                          }
                          else
                          {
                            v13 = 494LL;
                          }
                        }
                        else
                        {
                          v13 = 493LL;
                        }
                      }
                      else
                      {
                        v13 = 492LL;
                      }
                    }
                    else
                    {
                      v13 = 491LL;
                    }
                  }
                  else
                  {
                    v13 = 490LL;
                  }
                }
                else
                {
                  v13 = 489LL;
                }
              }
              else
              {
                v13 = 488LL;
              }
            }
            else
            {
              v13 = 487LL;
            }
          }
          else
          {
            v13 = 486LL;
          }
        }
        else
        {
          v13 = 485LL;
        }
      }
      else
      {
        v13 = 484LL;
      }
    }
    else
    {
      v13 = 483LL;
    }
  }
  else
  {
    v13 = 482LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdataaccesshelper.cpp",
    (const char *)(unsigned int)v11);
LABEL_87:
  std::wstring::_Tidy_deallocate((__int64)&v32);
  std::wstring::_Tidy_deallocate((__int64)&v34);
  return v12;
}
