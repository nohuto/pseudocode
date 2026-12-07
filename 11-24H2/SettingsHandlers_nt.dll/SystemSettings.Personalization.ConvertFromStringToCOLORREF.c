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
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z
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
  unsigned __int64 v8; // r10
  __int128 *p_Src; // rdx
  wchar_t *v10; // rdx
  unsigned int v11; // ebx
  __int64 v12; // r8
  int v13; // ecx
  _QWORD *v14; // rdx
  unsigned __int64 v15; // r10
  __int128 *v16; // rdx
  wchar_t *v17; // rdx
  unsigned int v18; // ebx
  unsigned int v19; // ebx
  __int128 Src; // [rsp+20h] [rbp-60h] BYREF
  __int64 v22; // [rsp+30h] [rbp-50h]
  __int64 v23; // [rsp+38h] [rbp-48h]
  wchar_t String[16]; // [rsp+40h] [rbp-40h] BYREF
  int v25; // [rsp+60h] [rbp-20h]
  int v26; // [rsp+64h] [rbp-1Ch]
  int v27; // [rsp+68h] [rbp-18h]

  if ( std::wstring::_Equal(a1, &LocaleName)
    || std::wstring::_Equal(a1, L",,")
    || std::wstring::_Equal(a1, L"systemaccent") )
  {
    return 0xFFFFFFLL;
  }
  v2 = 255;
  v25 = 255;
  v26 = 255;
  v27 = 255;
  v3 = 0;
  Src = 0LL;
  v22 = 0LL;
  v23 = 7LL;
  LOWORD(Src) = 0;
  v4 = 0;
  if ( a1[2] )
  {
    v5 = 0LL;
    v6 = 0LL;
    do
    {
      v7 = a1;
      if ( a1[3] > 7uLL )
      {
        v7 = (_QWORD *)*a1;
      }
      if ( *((_WORD *)v7 + v6) == 44 )
      {
        if ( !std::wstring::_Equal(&Src, &LocaleName) )
        {
          p_Src = &Src;
          if ( v8 > 7 )
          {
            p_Src = (__int128 *)Src;
          }
          std::wstring::wstring(String, p_Src);
          v11 = std::stoi(String, v10);
          std::wstring::_Tidy_deallocate((void **)String);
          v13 = 255;
          if ( v11 <= 0xFF )
          {
            v13 = v11;
          }
          *(&v25 + v5) = v13;
          std::wstring::assign(&Src, &LocaleName, v12);
        }
        ++v3;
        if ( ++v5 >= 3 )
        {
          break;
        }
      }
      else
      {
        v14 = a1;
        if ( a1[3] > 7uLL )
        {
          v14 = (_QWORD *)*a1;
        }
        std::wstring::push_back((void **)&Src, *((_WORD *)v14 + v6));
      }
      v6 = ++v4;
    }
    while ( (unsigned __int64)v4 < a1[2] );
  }
  if ( !std::wstring::_Equal(&Src, &LocaleName) && v3 < 3 )
  {
    v16 = &Src;
    if ( v15 > 7 )
    {
      v16 = (__int128 *)Src;
    }
    std::wstring::wstring(String, v16);
    v18 = std::stoi(String, v17);
    std::wstring::_Tidy_deallocate((void **)String);
    if ( v18 <= 0xFF )
    {
      v2 = v18;
    }
    *(&v25 + v3) = v2;
  }
  v19 = (unsigned __int8)v25 | ((unsigned __int8)v27 << 16) | ((unsigned __int8)v26 << 8);
  std::wstring::_Tidy_deallocate((void **)&Src);
  return v19;
}
