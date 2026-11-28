/*
 * XREFs of ?GetCurrentSelectedColor@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXPEAUHSTRING__@@PEAK@Z @ 0x18015DF64
 * Callers:
 *     ?GetProperty@TouchKeyboardKeyCustomColorButton@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801389E0 (-GetProperty@TouchKeyboardKeyCustomColorButton@Personalization@SystemSettings@@UEAAJPEAUHSTRING_.c)
 *     ?GetProperty@TouchKeyboardKeyLabelCustomColorButton@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180138CC0 (-GetProperty@TouchKeyboardKeyLabelCustomColorButton@Personalization@SystemSettings@@UEAAJPEAUHST.c)
 *     ?GetProperty@TouchKeyboardSuggestionTextCustomColorButton@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180138FA0 (-GetProperty@TouchKeyboardSuggestionTextCustomColorButton@Personalization@SystemSettings@@UEAAJP.c)
 *     ?GetProperty@TouchKeyboardWindowCustomColorButton@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180139280 (-GetProperty@TouchKeyboardWindowCustomColorButton@Personalization@SystemSettings@@UEAAJPEAUHSTRI.c)
 *     ?GetProperty@TouchKeyboard_CustomTheme_PreviewAndPivotItems@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180139790 (-GetProperty@TouchKeyboard_CustomTheme_PreviewAndPivotItems@Personalization@SystemSettings@@UEAA.c)
 *     ?GetSelectedIndex@TouchKeyboard_CustomTheme_PreviewAndPivotItems@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@PEAUHSTRING__@@@Z @ 0x18013A66C (-GetSelectedIndex@TouchKeyboard_CustomTheme_PreviewAndPivotItems@Personalization@SystemSettings@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?ConvertFromStringToCOLORREF@Personalization@SystemSettings@@YAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18015ACC4 (-ConvertFromStringToCOLORREF@Personalization@SystemSettings@@YAKAEBV-$basic_string@GU-$char_trai.c)
 *     ?GetColorFromRegkey@Personalization@SystemSettings@@YAJPEAUHSTRING__@@PEAK@Z @ 0x18015B0E8 (-GetColorFromRegkey@Personalization@SystemSettings@@YAJPEAUHSTRING__@@PEAK@Z.c)
 *     ?IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ @ 0x18015B7BC (-IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ.c)
 */

// Hidden C++ exception states: #wind=10
void __fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::GetCurrentSelectedColor(
        SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *this,
        SystemSettings::Personalization *a2,
        unsigned int *a3)
{
  bool IsAppLightTheme; // r14
  const WCHAR *StringRawBuffer; // rax
  unsigned __int64 v7; // rbx
  unsigned int *v8; // r8
  const WCHAR *v9; // rax
  const WCHAR *v10; // rax
  unsigned int *v11; // r8
  const WCHAR *v12; // rax
  const WCHAR *v13; // rax
  unsigned int *v14; // r8
  const WCHAR *v15; // rax
  const WCHAR *v16; // rax
  unsigned int *v17; // r8
  const WCHAR *v18; // rax
  _WORD *v19; // rdx
  char v20; // bl
  char **v21; // rcx
  unsigned __int64 v22; // rdx
  char *v23; // rcx
  _WORD *v24; // rdx
  char v25; // bl
  char **v26; // rcx
  bool v27; // zf
  char v28; // bl
  char **v29; // rcx
  char v30; // bl
  char **v31; // rcx
  HSTRING__ v32; // [rsp+34h] [rbp-4Ch] BYREF
  char *v33[2]; // [rsp+38h] [rbp-48h] BYREF
  __int64 v34; // [rsp+48h] [rbp-38h]
  unsigned __int64 v35; // [rsp+50h] [rbp-30h]
  char *v36[2]; // [rsp+58h] [rbp-28h] BYREF
  __int64 v37; // [rsp+68h] [rbp-18h]
  unsigned __int64 v38; // [rsp+70h] [rbp-10h]

  IsAppLightTheme = SystemSettings::Personalization::IsAppLightTheme(this);
  StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  v7 = -1LL;
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"WindowColor", -1, 0) == 2
    || (v9 = WindowsGetStringRawBuffer((HSTRING)a2, 0LL),
        CompareStringOrdinal(v9, -1, L"WindowColorSelectedIndex", -1, 0) == 2) )
  {
    if ( *((_BYTE *)qword_180336DE8 + 157) )
    {
      v24 = (_WORD *)*((_QWORD *)qword_180336DE8 + 8);
      v34 = 0LL;
      v35 = 7LL;
      LOWORD(v33[0]) = 0;
      do
        ++v7;
      while ( v24[v7] );
      goto LABEL_62;
    }
    if ( (int)SystemSettings::Personalization::GetColorFromRegkey(a2, (unsigned int *)&v32, v8) >= 0 )
      goto LABEL_64;
    if ( IsAppLightTheme )
    {
      v37 = 0LL;
      v38 = 7LL;
      LOWORD(v36[0]) = 0;
      do
        ++v7;
      while ( *((_WORD *)off_180335A58 + v7) );
      std::wstring::assign(v36, off_180335A58, v7);
      v30 = 1;
      v31 = v36;
    }
    else
    {
      v34 = 0LL;
      v35 = 7LL;
      LOWORD(v33[0]) = 0;
      do
        ++v7;
      while ( *((_WORD *)off_1803363E8 + v7) );
      std::wstring::assign(v33, off_1803363E8, v7);
      v30 = 2;
      v31 = v33;
    }
    *a3 = SystemSettings::Personalization::ConvertFromStringToCOLORREF((char *)v31);
    if ( (v30 & 2) != 0 )
    {
      v30 &= ~2u;
      if ( v35 >= 8 )
        std::_Deallocate<16,0>(v33[0], 2 * v35 + 2);
    }
    v27 = (v30 & 1) == 0;
    goto LABEL_76;
  }
  v10 = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  if ( CompareStringOrdinal(v10, -1, L"KeyLabelColor", -1, 0) == 2
    || (v12 = WindowsGetStringRawBuffer((HSTRING)a2, 0LL),
        CompareStringOrdinal(v12, -1, L"KeyLabelColorSelectedIndex", -1, 0) == 2) )
  {
    if ( *((_BYTE *)qword_180336DE8 + 152) )
    {
      v24 = (_WORD *)*((_QWORD *)qword_180336DE8 + 3);
      v34 = 0LL;
      v35 = 7LL;
      LOWORD(v33[0]) = 0;
      do
        ++v7;
      while ( v24[v7] );
      goto LABEL_62;
    }
    if ( (int)SystemSettings::Personalization::GetColorFromRegkey(a2, (unsigned int *)&v32, v11) >= 0 )
      goto LABEL_64;
    if ( IsAppLightTheme )
    {
      v37 = 0LL;
      v38 = 7LL;
      LOWORD(v36[0]) = 0;
      do
        ++v7;
      while ( *((_WORD *)off_180335A30 + v7) );
      std::wstring::assign(v36, off_180335A30, v7);
      v28 = 4;
      v29 = v36;
    }
    else
    {
      v34 = 0LL;
      v35 = 7LL;
      LOWORD(v33[0]) = 0;
      do
        ++v7;
      while ( *((_WORD *)off_1803363C0 + v7) );
      std::wstring::assign(v33, off_1803363C0, v7);
      v28 = 8;
      v29 = v33;
    }
    *a3 = SystemSettings::Personalization::ConvertFromStringToCOLORREF((char *)v29);
    if ( (v28 & 8) != 0 )
    {
      v28 &= ~8u;
      if ( v35 >= 8 )
        std::_Deallocate<16,0>(v33[0], 2 * v35 + 2);
    }
    v27 = (v28 & 4) == 0;
LABEL_76:
    if ( v27 )
      return;
    goto LABEL_77;
  }
  v13 = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  if ( CompareStringOrdinal(v13, -1, L"SuggestionTextColor", -1, 0) == 2
    || (v15 = WindowsGetStringRawBuffer((HSTRING)a2, 0LL),
        CompareStringOrdinal(v15, -1, L"SuggestionTextColorSelectedIndex", -1, 0) == 2) )
  {
    if ( *((_BYTE *)qword_180336DE8 + 153) )
    {
      v24 = (_WORD *)*((_QWORD *)qword_180336DE8 + 4);
      v34 = 0LL;
      v35 = 7LL;
      LOWORD(v33[0]) = 0;
      do
        ++v7;
      while ( v24[v7] );
LABEL_62:
      std::wstring::assign(v33, v24, v7);
      *a3 = SystemSettings::Personalization::ConvertFromStringToCOLORREF((char *)v33);
LABEL_25:
      v22 = v35;
      if ( v35 < 8 )
        return;
      v23 = v33[0];
LABEL_79:
      std::_Deallocate<16,0>(v23, 2 * v22 + 2);
      return;
    }
    if ( (int)SystemSettings::Personalization::GetColorFromRegkey(a2, (unsigned int *)&v32, v14) >= 0 )
      goto LABEL_64;
    if ( IsAppLightTheme )
    {
      v37 = 0LL;
      v38 = 7LL;
      LOWORD(v36[0]) = 0;
      do
        ++v7;
      while ( *((_WORD *)off_180335A38 + v7) );
      std::wstring::assign(v36, off_180335A38, v7);
      v25 = 16;
      v26 = v36;
    }
    else
    {
      v34 = 0LL;
      v35 = 7LL;
      LOWORD(v33[0]) = 0;
      do
        ++v7;
      while ( *((_WORD *)off_1803363C8 + v7) );
      std::wstring::assign(v33, off_1803363C8, v7);
      v25 = 32;
      v26 = v33;
    }
    *a3 = SystemSettings::Personalization::ConvertFromStringToCOLORREF((char *)v26);
    if ( (v25 & 0x20) != 0 )
    {
      v25 &= ~0x20u;
      if ( v35 >= 8 )
        std::_Deallocate<16,0>(v33[0], 2 * v35 + 2);
    }
    v27 = (v25 & 0x10) == 0;
    goto LABEL_76;
  }
  v16 = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  if ( CompareStringOrdinal(v16, -1, L"KeyColor", -1, 0) != 2 )
  {
    v18 = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
    if ( CompareStringOrdinal(v18, -1, L"KeyColorSelectedIndex", -1, 0) != 2 )
      return;
  }
  if ( *((_BYTE *)qword_180336DE8 + 154) )
  {
    v19 = (_WORD *)*((_QWORD *)qword_180336DE8 + 5);
    v37 = 0LL;
    v38 = 7LL;
    LOWORD(v36[0]) = 0;
    do
      ++v7;
    while ( v19[v7] );
    std::wstring::assign(v36, v19, v7);
    *a3 = SystemSettings::Personalization::ConvertFromStringToCOLORREF((char *)v36);
LABEL_77:
    v22 = v38;
    if ( v38 < 8 )
      return;
    v23 = v36[0];
    goto LABEL_79;
  }
  if ( (int)SystemSettings::Personalization::GetColorFromRegkey(a2, (unsigned int *)&v32, v17) >= 0 )
  {
LABEL_64:
    *a3 = v32.unused;
    return;
  }
  if ( IsAppLightTheme )
  {
    v34 = 0LL;
    v35 = 7LL;
    LOWORD(v33[0]) = 0;
    do
      ++v7;
    while ( *((_WORD *)off_180335A40 + v7) );
    std::wstring::assign(v33, off_180335A40, v7);
    v20 = 64;
    v21 = v33;
  }
  else
  {
    v37 = 0LL;
    v38 = 7LL;
    LOWORD(v36[0]) = 0;
    do
      ++v7;
    while ( *((_WORD *)off_1803363D0 + v7) );
    std::wstring::assign(v36, off_1803363D0, v7);
    v20 = 0x80;
    v21 = v36;
  }
  *a3 = SystemSettings::Personalization::ConvertFromStringToCOLORREF((char *)v21);
  if ( v20 < 0 )
  {
    v20 &= ~0x80u;
    if ( v38 >= 8 )
      std::_Deallocate<16,0>(v36[0], 2 * v38 + 2);
  }
  if ( (v20 & 0x40) != 0 )
    goto LABEL_25;
}
