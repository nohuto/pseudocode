/*
 * XREFs of ?ConvertFromStringToCOLORREF@Personalization@SystemSettings@@YAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callers:
 *     ?GenerateAccentColors@Personalization@SystemSettings@@YAXAEBVTouchKeyboardThemeItemModel@12@@Z
 *     ?GetColorFromRegkey@Personalization@SystemSettings@@YAJPEAUHSTRING__@@PEAK@Z
 *     ?GetCurrentSelectedColor@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXPEAUHSTRING__@@PEAK@Z
 *     ?GetMicrophoneItemBackgroundColor@Personalization@SystemSettings@@YAKAEBVTouchKeyboardThemeItemModel@12@@Z
 *     ?GetThemeListItemColors@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAKAEBVTouchKeyboardThemeItemModel@23@PEAUHSTRING__@@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Equal@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NQEBG@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?push_back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXG@Z
 *     ?stoi@std@@YAHAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEA_KH@Z
 *     __security_check_cookie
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
  unsigned int v13; // ebx
  int v14; // ecx
  _QWORD *v15; // rcx
  unsigned __int64 v16; // r11
  void **v17; // rdx
  wchar_t *v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r9
  unsigned int v21; // ebx
  unsigned int v22; // ebx
  void *v24[4]; // [rsp+20h] [rbp-60h] BYREF
  wchar_t String[16]; // [rsp+40h] [rbp-40h] BYREF
  int v26; // [rsp+60h] [rbp-20h]
  int v27; // [rsp+64h] [rbp-1Ch]
  int v28; // [rsp+68h] [rbp-18h]

  if ( std::wstring::_Equal(a1, &pszDefault)
    || std::wstring::_Equal(a1, L",,")
    || std::wstring::_Equal(a1, L"systemaccent") )
  {
    return 0xFFFFFFLL;
  }
  v2 = 255;
  v26 = 255;
  v27 = 255;
  v28 = 255;
  v3 = 0;
  v24[0] = 0LL;
  v24[2] = 0LL;
  v24[3] = (void *)7;
  v4 = 0;
  if ( a1[2] )
  {
    v5 = 0LL;
    v6 = 0LL;
    do
    {
      v7 = a1;
      if ( a1[3] >= 8uLL )
      {
        v7 = (_QWORD *)*a1;
      }
      if ( *((_WORD *)v7 + v6) == 44 )
      {
        if ( !std::wstring::_Equal(v24, &pszDefault) )
        {
          v9 = v24;
          if ( v8 >= 8 )
          {
            v9 = (void **)v24[0];
          }
          std::wstring::wstring((__int64)String, v9);
          v13 = std::stoi(String, v10, v11, v12);
          std::wstring::_Tidy_deallocate((__int64)String);
          v14 = 255;
          if ( v13 <= 0xFF )
          {
            v14 = v13;
          }
          *(&v26 + v5) = v14;
          std::wstring::assign((char *)v24, &pszDefault, 0LL);
        }
        ++v3;
        if ( ++v5 >= 3 )
        {
          break;
        }
      }
      else
      {
        v15 = a1;
        if ( a1[3] >= 8uLL )
        {
          v15 = (_QWORD *)*a1;
        }
        std::wstring::push_back(v24, *((unsigned __int16 *)v15 + v6));
      }
      v6 = ++v4;
    }
    while ( (unsigned __int64)v4 < a1[2] );
  }
  if ( !std::wstring::_Equal(v24, &pszDefault) && v3 < 3 )
  {
    v17 = v24;
    if ( v16 >= 8 )
    {
      v17 = (void **)v24[0];
    }
    std::wstring::wstring((__int64)String, v17);
    v21 = std::stoi(String, v18, v19, v20);
    std::wstring::_Tidy_deallocate((__int64)String);
    if ( v21 <= 0xFF )
    {
      v2 = v21;
    }
    *(&v26 + v3) = v2;
  }
  v22 = (unsigned __int8)v26 | ((unsigned __int8)v28 << 16) | ((unsigned __int8)v27 << 8);
  std::wstring::_Tidy_deallocate((__int64)v24);
  return v22;
}
