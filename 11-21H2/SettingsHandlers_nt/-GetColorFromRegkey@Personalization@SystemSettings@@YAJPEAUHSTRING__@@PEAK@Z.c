/*
 * XREFs of ?GetColorFromRegkey@Personalization@SystemSettings@@YAJPEAUHSTRING__@@PEAK@Z @ 0x18015B0E8
 * Callers:
 *     ?GetCurrentSelectedColor@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXPEAUHSTRING__@@PEAK@Z @ 0x18015DF64 (-GetCurrentSelectedColor@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAX.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?ConvertFromStringToCOLORREF@Personalization@SystemSettings@@YAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18015ACC4 (-ConvertFromStringToCOLORREF@Personalization@SystemSettings@@YAKAEBV-$basic_string@GU-$char_trai.c)
 *     ?IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ @ 0x18015B7BC (-IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::GetColorFromRegkey(
        SystemSettings::Personalization *string,
        unsigned int *a2,
        unsigned int *a3)
{
  bool IsAppLightTheme; // r15
  const WCHAR *v6; // rsi
  WCHAR *v7; // rdi
  const WCHAR *StringRawBuffer; // rax
  unsigned __int64 v9; // rbx
  const WCHAR *v10; // rax
  const WCHAR *v11; // rax
  const WCHAR *v12; // rax
  const WCHAR *v13; // rax
  const WCHAR *v14; // rax
  const WCHAR *v15; // rax
  const WCHAR *v16; // rax
  LSTATUS ValueW; // eax
  signed int v18; // esi
  DWORD pcbData; // [rsp+40h] [rbp-C0h] BYREF
  char *v21[3]; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int64 v22; // [rsp+60h] [rbp-A0h]
  _WORD Src[264]; // [rsp+70h] [rbp-90h] BYREF

  IsAppLightTheme = SystemSettings::Personalization::IsAppLightTheme(string);
  v6 = &pszDefault;
  v7 = (WCHAR *)&pszDefault;
  StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)string, 0LL);
  v9 = -1LL;
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"WindowColor", -1, 0) == 2
    || (v10 = WindowsGetStringRawBuffer((HSTRING)string, 0LL),
        CompareStringOrdinal(v10, -1, L"WindowColorSelectedIndex", -1, 0) == 2) )
  {
    v6 = L"KeyboardBackgroundSolidColor";
    v7 = (WCHAR *)off_1803363E8;
    if ( IsAppLightTheme )
      v7 = (WCHAR *)off_180335A58;
  }
  else
  {
    v11 = WindowsGetStringRawBuffer((HSTRING)string, 0LL);
    if ( CompareStringOrdinal(v11, -1, L"KeyLabelColor", -1, 0) == 2
      || (v12 = WindowsGetStringRawBuffer((HSTRING)string, 0LL),
          CompareStringOrdinal(v12, -1, L"KeyLabelColorSelectedIndex", -1, 0) == 2) )
    {
      v6 = L"KeyLabelColor";
      v7 = (WCHAR *)off_1803363C0;
      if ( IsAppLightTheme )
        v7 = (WCHAR *)off_180335A30;
    }
    else
    {
      v13 = WindowsGetStringRawBuffer((HSTRING)string, 0LL);
      if ( CompareStringOrdinal(v13, -1, L"SuggestionTextColor", -1, 0) == 2
        || (v14 = WindowsGetStringRawBuffer((HSTRING)string, 0LL),
            CompareStringOrdinal(v14, -1, L"SuggestionTextColorSelectedIndex", -1, 0) == 2) )
      {
        v6 = L"SuggestionTextColor";
        v7 = (WCHAR *)off_1803363C8;
        if ( IsAppLightTheme )
          v7 = (WCHAR *)off_180335A38;
      }
      else
      {
        v15 = WindowsGetStringRawBuffer((HSTRING)string, 0LL);
        if ( CompareStringOrdinal(v15, -1, L"KeyColor", -1, 0) == 2
          || (v16 = WindowsGetStringRawBuffer((HSTRING)string, 0LL),
              CompareStringOrdinal(v16, -1, L"KeyColorSelectedIndex", -1, 0) == 2) )
        {
          v6 = L"KeyColor";
          v7 = (WCHAR *)off_1803363D0;
          if ( IsAppLightTheme )
            v7 = (WCHAR *)off_180335A40;
        }
      }
    }
  }
  pcbData = 520;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
             v6,
             2u,
             0LL,
             Src,
             &pcbData);
  v18 = ValueW;
  if ( ValueW )
  {
    Src[0] = 0;
    if ( ValueW > 0 )
      v18 = (unsigned __int16)ValueW | 0x80070000;
  }
  v21[2] = 0LL;
  v22 = 7LL;
  LOWORD(v21[0]) = 0;
  if ( v18 < 0 )
  {
    do
      ++v9;
    while ( v7[v9] );
    std::wstring::assign(v21, v7, v9);
    *a2 = SystemSettings::Personalization::ConvertFromStringToCOLORREF((char *)v21);
  }
  else
  {
    do
      ++v9;
    while ( Src[v9] );
    std::wstring::assign(v21, Src, v9);
    *a2 = SystemSettings::Personalization::ConvertFromStringToCOLORREF((char *)v21);
  }
  if ( v22 >= 8 )
    std::_Deallocate<16,0>(v21[0], 2 * v22 + 2);
  return (unsigned int)v18;
}
