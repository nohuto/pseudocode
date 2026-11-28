/*
 * XREFs of ?SetCurrentSelectingCustomThemeColor@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXPEAUHSTRING__@@K@Z @ 0x18015E6A8
 * Callers:
 *     ?SetProperty@TouchKeyboardKeyCustomColorButton@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18013BD80 (-SetProperty@TouchKeyboardKeyCustomColorButton@Personalization@SystemSettings@@UEAAJPEAUHSTRING_.c)
 *     ?SetProperty@TouchKeyboardKeyLabelCustomColorButton@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18013BFE0 (-SetProperty@TouchKeyboardKeyLabelCustomColorButton@Personalization@SystemSettings@@UEAAJPEAUHST.c)
 *     ?SetProperty@TouchKeyboardSuggestionTextCustomColorButton@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18013C240 (-SetProperty@TouchKeyboardSuggestionTextCustomColorButton@Personalization@SystemSettings@@UEAAJP.c)
 *     ?SetProperty@TouchKeyboardWindowCustomColorButton@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18013C4A0 (-SetProperty@TouchKeyboardWindowCustomColorButton@Personalization@SystemSettings@@UEAAJPEAUHSTRI.c)
 *     ?SetSelectedIndex@TouchKeyboard_CustomTheme_PreviewAndPivotItems@Personalization@SystemSettings@@AEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18013C9C8 (-SetSelectedIndex@TouchKeyboard_CustomTheme_PreviewAndPivotItems@Personalization@SystemSettings@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?ConvertFromCOLORREFToString@Personalization@SystemSettings@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x18015AB00 (-ConvertFromCOLORREFToString@Personalization@SystemSettings@@YA-AV-$basic_string@GU-$char_traits.c)
 */

void __fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::SetCurrentSelectingCustomThemeColor(
        SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *this,
        HSTRING a2,
        int a3)
{
  const WCHAR *StringRawBuffer; // rax
  const WCHAR *v6; // rax
  const WCHAR *v7; // rax
  const WCHAR *v8; // rax
  const WCHAR *v9; // rax
  const WCHAR *v10; // rax
  const WCHAR *v11; // rax
  const WCHAR *v12; // rax
  __int64 *v13; // rax
  __int128 *v14; // rdi
  __int64 *v15; // rbx
  __int64 *v16; // rax
  __int128 *v17; // rdi
  __int64 *v18; // rbx
  __int64 *v19; // rax
  __int128 *v20; // rdi
  __int64 *v21; // rbx
  __int64 *v22; // rax
  __int128 *v23; // rdi
  __int64 *v24; // rbx
  char *v25[3]; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int64 v26; // [rsp+48h] [rbp-18h]

  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"WindowColor", -1, 0) == 2
    || (v6 = WindowsGetStringRawBuffer(a2, 0LL), CompareStringOrdinal(v6, -1, L"WindowColorSelectedIndex", -1, 0) == 2) )
  {
    v22 = SystemSettings::Personalization::ConvertFromCOLORREFToString((__int64 *)v25, a3);
    v23 = &xmmword_180336DF0;
    v24 = v22;
    if ( &xmmword_180336DF0 != (__int128 *)v22 )
    {
      if ( *((_QWORD *)&xmmword_180336E00 + 1) >= 8uLL )
        std::_Deallocate<16,0>((char *)xmmword_180336DF0, 2LL * *((_QWORD *)&xmmword_180336E00 + 1) + 2);
      xmmword_180336E00 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
      LOWORD(xmmword_180336DF0) = 0;
      xmmword_180336DF0 = *(_OWORD *)v24;
      xmmword_180336E00 = *((_OWORD *)v24 + 1);
      v24[2] = 0LL;
      v24[3] = 7LL;
      *(_WORD *)v24 = 0;
    }
    if ( v26 >= 8 )
      std::_Deallocate<16,0>(v25[0], 2 * v26 + 2);
    if ( *((_QWORD *)&xmmword_180336E00 + 1) >= 8uLL )
      v23 = (__int128 *)xmmword_180336DF0;
    *((_QWORD *)qword_180336DE8 + 8) = v23;
    *((_BYTE *)qword_180336DE8 + 157) = 1;
  }
  else
  {
    v7 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v7, -1, L"KeyLabelColor", -1, 0) == 2
      || (v8 = WindowsGetStringRawBuffer(a2, 0LL),
          CompareStringOrdinal(v8, -1, L"KeyLabelColorSelectedIndex", -1, 0) == 2) )
    {
      v19 = SystemSettings::Personalization::ConvertFromCOLORREFToString((__int64 *)v25, a3);
      v20 = &xmmword_180336E10;
      v21 = v19;
      if ( &xmmword_180336E10 != (__int128 *)v19 )
      {
        if ( *((_QWORD *)&xmmword_180336E20 + 1) >= 8uLL )
          std::_Deallocate<16,0>((char *)xmmword_180336E10, 2LL * *((_QWORD *)&xmmword_180336E20 + 1) + 2);
        xmmword_180336E20 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
        LOWORD(xmmword_180336E10) = 0;
        xmmword_180336E10 = *(_OWORD *)v21;
        xmmword_180336E20 = *((_OWORD *)v21 + 1);
        v21[2] = 0LL;
        v21[3] = 7LL;
        *(_WORD *)v21 = 0;
      }
      if ( v26 >= 8 )
        std::_Deallocate<16,0>(v25[0], 2 * v26 + 2);
      if ( *((_QWORD *)&xmmword_180336E20 + 1) >= 8uLL )
        v20 = (__int128 *)xmmword_180336E10;
      *((_QWORD *)qword_180336DE8 + 3) = v20;
      *((_BYTE *)qword_180336DE8 + 152) = 1;
    }
    else
    {
      v9 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v9, -1, L"SuggestionTextColor", -1, 0) == 2
        || (v10 = WindowsGetStringRawBuffer(a2, 0LL),
            CompareStringOrdinal(v10, -1, L"SuggestionTextColorSelectedIndex", -1, 0) == 2) )
      {
        v16 = SystemSettings::Personalization::ConvertFromCOLORREFToString((__int64 *)v25, a3);
        v17 = &xmmword_180336E30;
        v18 = v16;
        if ( &xmmword_180336E30 != (__int128 *)v16 )
        {
          if ( *((_QWORD *)&xmmword_180336E40 + 1) >= 8uLL )
            std::_Deallocate<16,0>((char *)xmmword_180336E30, 2LL * *((_QWORD *)&xmmword_180336E40 + 1) + 2);
          xmmword_180336E40 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
          LOWORD(xmmword_180336E30) = 0;
          xmmword_180336E30 = *(_OWORD *)v18;
          xmmword_180336E40 = *((_OWORD *)v18 + 1);
          v18[2] = 0LL;
          v18[3] = 7LL;
          *(_WORD *)v18 = 0;
        }
        if ( v26 >= 8 )
          std::_Deallocate<16,0>(v25[0], 2 * v26 + 2);
        if ( *((_QWORD *)&xmmword_180336E40 + 1) >= 8uLL )
          v17 = (__int128 *)xmmword_180336E30;
        *((_QWORD *)qword_180336DE8 + 4) = v17;
        *((_BYTE *)qword_180336DE8 + 153) = 1;
      }
      else
      {
        v11 = WindowsGetStringRawBuffer(a2, 0LL);
        if ( CompareStringOrdinal(v11, -1, L"KeyColor", -1, 0) == 2
          || (v12 = WindowsGetStringRawBuffer(a2, 0LL),
              CompareStringOrdinal(v12, -1, L"KeyColorSelectedIndex", -1, 0) == 2) )
        {
          v13 = SystemSettings::Personalization::ConvertFromCOLORREFToString((__int64 *)v25, a3);
          v14 = &xmmword_180336E50;
          v15 = v13;
          if ( &xmmword_180336E50 != (__int128 *)v13 )
          {
            if ( *((_QWORD *)&xmmword_180336E60 + 1) >= 8uLL )
              std::_Deallocate<16,0>((char *)xmmword_180336E50, 2LL * *((_QWORD *)&xmmword_180336E60 + 1) + 2);
            xmmword_180336E60 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
            LOWORD(xmmword_180336E50) = 0;
            xmmword_180336E50 = *(_OWORD *)v15;
            xmmword_180336E60 = *((_OWORD *)v15 + 1);
            v15[2] = 0LL;
            v15[3] = 7LL;
            *(_WORD *)v15 = 0;
          }
          if ( v26 >= 8 )
            std::_Deallocate<16,0>(v25[0], 2 * v26 + 2);
          if ( *((_QWORD *)&xmmword_180336E60 + 1) >= 8uLL )
            v14 = (__int128 *)xmmword_180336E50;
          *((_QWORD *)qword_180336DE8 + 5) = v14;
          *((_BYTE *)qword_180336DE8 + 154) = 1;
        }
      }
    }
  }
}
