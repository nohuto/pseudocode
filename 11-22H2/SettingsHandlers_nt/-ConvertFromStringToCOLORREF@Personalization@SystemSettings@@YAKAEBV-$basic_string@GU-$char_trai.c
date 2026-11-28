/*
 * XREFs of ?ConvertFromStringToCOLORREF@Personalization@SystemSettings@@YAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18018C5C8
 * Callers:
 *     ?GenerateAccentColors@Personalization@SystemSettings@@YAXAEBVTouchKeyboardThemeItemModel@12@@Z @ 0x18018C7D8 (-GenerateAccentColors@Personalization@SystemSettings@@YAXAEBVTouchKeyboardThemeItemModel@12@@Z.c)
 *     ?GetColorFromRegkey@Personalization@SystemSettings@@YAJPEAUHSTRING__@@PEAK@Z @ 0x18018CEE4 (-GetColorFromRegkey@Personalization@SystemSettings@@YAJPEAUHSTRING__@@PEAK@Z.c)
 *     ?GetMicrophoneItemBackgroundColor@Personalization@SystemSettings@@YAKAEBVTouchKeyboardThemeItemModel@12@@Z @ 0x18018D6D0 (-GetMicrophoneItemBackgroundColor@Personalization@SystemSettings@@YAKAEBVTouchKeyboardThemeItemM.c)
 *     ?GetThemeListItemColors@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAKAEBVTouchKeyboardThemeItemModel@23@PEAUHSTRING__@@@Z @ 0x180191070 (-GetThemeListItemColors@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAKAEBVTouchKey.c)
 *     ?GetCurrentSelectedColor@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXPEAUHSTRING__@@PEAK@Z @ 0x180192E98 (-GetCurrentSelectedColor@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAX.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800244B4 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180028DCC (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180028EA8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?_Equal@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NQEBG@Z @ 0x18004DF30 (-_Equal@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_NQEBG@Z.c)
 *     ?push_back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXG@Z @ 0x1800D28B4 (-push_back@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXG@Z.c)
 *     ?stoi@std@@YAHAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEA_KH@Z @ 0x18015A478 (-stoi@std@@YAHAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@PEA_KH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::ConvertFromStringToCOLORREF(_QWORD *a1)
{
  int v2; // esi
  int v3; // r14d
  unsigned int v4; // r12d
  __int64 v5; // r15
  __int64 v6; // rax
  _QWORD *v7; // rcx
  unsigned __int64 v8; // r11
  void **v9; // rdx
  wchar_t *v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  unsigned int v13; // eax
  unsigned int v14; // ebx
  int v15; // ecx
  _QWORD *v16; // rcx
  unsigned __int64 v17; // r11
  void **v18; // rdx
  wchar_t *v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  unsigned int v22; // eax
  unsigned int v23; // ebx
  unsigned int v24; // ebx
  void *v26[4]; // [rsp+20h] [rbp-60h] BYREF
  wchar_t String[16]; // [rsp+40h] [rbp-40h] BYREF
  int v28; // [rsp+60h] [rbp-20h]
  int v29; // [rsp+64h] [rbp-1Ch]
  int v30; // [rsp+68h] [rbp-18h]

  if ( std::wstring::_Equal(a1, (__int64)&pszDefault)
    || std::wstring::_Equal(a1, (__int64)L",,")
    || std::wstring::_Equal(a1, (__int64)L"systemaccent") )
  {
    return 0xFFFFFFLL;
  }
  v2 = 255;
  v28 = 255;
  v29 = 255;
  v30 = 255;
  v3 = 0;
  v26[0] = 0LL;
  v26[2] = 0LL;
  v26[3] = (void *)7;
  v4 = 0;
  if ( a1[2] )
  {
    v5 = 0LL;
    v6 = 0LL;
    do
    {
      v7 = a1;
      if ( a1[3] >= 8uLL )
        v7 = (_QWORD *)*a1;
      if ( *((_WORD *)v7 + v6) == 44 )
      {
        if ( !std::wstring::_Equal(v26, (__int64)&pszDefault) )
        {
          v9 = v26;
          if ( v8 >= 8 )
            v9 = (void **)v26[0];
          std::wstring::wstring(String, (__int64)v9);
          std::stoi(String, v10, v11, v12);
          v14 = v13;
          std::wstring::_Tidy_deallocate((__int64)String);
          v15 = 255;
          if ( v14 <= 0xFF )
            v15 = v14;
          *(&v28 + v5) = v15;
          std::wstring::assign((char *)v26, &pszDefault, 0LL);
        }
        ++v3;
        if ( ++v5 >= 3 )
          break;
      }
      else
      {
        v16 = a1;
        if ( a1[3] >= 8uLL )
          v16 = (_QWORD *)*a1;
        std::wstring::push_back(v26, *((unsigned __int16 *)v16 + v6));
      }
      v6 = ++v4;
    }
    while ( (unsigned __int64)v4 < a1[2] );
  }
  if ( !std::wstring::_Equal(v26, (__int64)&pszDefault) && v3 < 3 )
  {
    v18 = v26;
    if ( v17 >= 8 )
      v18 = (void **)v26[0];
    std::wstring::wstring(String, (__int64)v18);
    std::stoi(String, v19, v20, v21);
    v23 = v22;
    std::wstring::_Tidy_deallocate((__int64)String);
    if ( v23 <= 0xFF )
      v2 = v23;
    *(&v28 + v3) = v2;
  }
  v24 = (unsigned __int8)v28 | ((unsigned __int8)v30 << 16) | ((unsigned __int8)v29 << 8);
  std::wstring::_Tidy_deallocate((__int64)v26);
  return v24;
}
