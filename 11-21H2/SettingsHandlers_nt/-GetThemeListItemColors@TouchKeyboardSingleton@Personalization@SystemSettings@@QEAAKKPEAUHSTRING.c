/*
 * XREFs of ?GetThemeListItemColors@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAKKPEAUHSTRING__@@@Z @ 0x18015F49C
 * Callers:
 *     ?GetProperty@TouchKeyboard_ThemeListItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18013F040 (-GetProperty@TouchKeyboard_ThemeListItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEA.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?ConvertFromStringToCOLORREF@Personalization@SystemSettings@@YAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18015ACC4 (-ConvertFromStringToCOLORREF@Personalization@SystemSettings@@YAKAEBV-$basic_string@GU-$char_trai.c)
 *     ?IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ @ 0x18015B7BC (-IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ.c)
 *     wcscmp_0 @ 0x1802350C7 (wcscmp_0.c)
 */

// Hidden C++ exception states: #wind=17
__int64 __fastcall SystemSettings::Personalization::TouchKeyboardSingleton::GetThemeListItemColors(
        SystemSettings::Personalization::TouchKeyboardSingleton *this,
        int a2,
        HSTRING a3)
{
  __int64 v4; // rdi
  unsigned int v5; // ebx
  bool IsAppLightTheme; // si
  const WCHAR *v7; // r13
  wchar_t *v8; // r14
  const WCHAR *StringRawBuffer; // rax
  unsigned __int64 v10; // rdi
  const WCHAR *v11; // rax
  const WCHAR *v12; // rax
  const WCHAR *v13; // rax
  const WCHAR *v14; // rax
  LSTATUS ValueW; // eax
  bool v16; // sf
  __int64 v17; // r14
  char v18; // r13
  const WCHAR *v19; // rax
  unsigned __int64 v20; // rdi
  __int16 *v21; // rdx
  char v22; // di
  char **v23; // rcx
  __int16 *v24; // rdx
  unsigned __int64 v25; // rdx
  char *v26; // rcx
  _WORD *v27; // rdx
  char v28; // di
  char **v29; // rcx
  _WORD *v30; // rdx
  bool v31; // zf
  const WCHAR *v32; // rax
  __int16 *v33; // rdx
  char v34; // di
  char **v35; // rcx
  __int16 *v36; // rdx
  _WORD *v37; // rdx
  char v38; // di
  char **v39; // rcx
  _WORD *v40; // rdx
  const WCHAR *v41; // rax
  int v42; // r12d
  __int16 *v43; // rdx
  int v44; // edi
  char **v45; // rcx
  __int16 *v46; // rdx
  const WCHAR *v47; // rax
  _WORD *v48; // rdx
  char **v49; // rcx
  _WORD *v50; // rdx
  const WCHAR *v51; // rax
  _WORD *v52; // rdx
  char **v53; // rcx
  _WORD *v54; // rdx
  const WCHAR *v55; // rax
  _WORD *v56; // rdx
  char **v57; // rcx
  _WORD *v58; // rdx
  const WCHAR *v59; // rax
  DWORD pcbData; // [rsp+44h] [rbp-BCh] BYREF
  char *v62[2]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v63; // [rsp+58h] [rbp-A8h]
  unsigned __int64 v64; // [rsp+60h] [rbp-A0h]
  char *v65[2]; // [rsp+68h] [rbp-98h] BYREF
  __int64 v66; // [rsp+78h] [rbp-88h]
  unsigned __int64 v67; // [rsp+80h] [rbp-80h]
  _WORD Src[264]; // [rsp+90h] [rbp-70h] BYREF

  v4 = a2;
  v5 = 0;
  IsAppLightTheme = SystemSettings::Personalization::IsAppLightTheme(this);
  if ( (_DWORD)v4 == SystemSettings::Personalization::c_customThemeIndex )
  {
    v7 = &pszDefault;
    v8 = L"0,0,0";
    StringRawBuffer = WindowsGetStringRawBuffer(a3, 0LL);
    v10 = -1LL;
    if ( CompareStringOrdinal(StringRawBuffer, -1, L"WindowColorTop", -1, 0) == 2
      || (v11 = WindowsGetStringRawBuffer(a3, 0LL), CompareStringOrdinal(v11, -1, L"WindowColorBottom", -1, 0) == 2) )
    {
      v7 = L"KeyboardBackgroundSolidColor";
      v8 = (wchar_t *)off_1803363E8;
      if ( IsAppLightTheme )
        v8 = (wchar_t *)off_180335A58;
    }
    else
    {
      v12 = WindowsGetStringRawBuffer(a3, 0LL);
      if ( CompareStringOrdinal(v12, -1, L"KeyLabelColor", -1, 0) == 2 )
      {
        v7 = L"KeyLabelColor";
        v8 = (wchar_t *)off_1803363C0;
        if ( IsAppLightTheme )
          v8 = (wchar_t *)off_180335A30;
      }
      else
      {
        v13 = WindowsGetStringRawBuffer(a3, 0LL);
        if ( CompareStringOrdinal(v13, -1, L"SuggestionTextColor", -1, 0) == 2 )
        {
          v7 = L"SuggestionTextColor";
          v8 = (wchar_t *)off_1803363C8;
          if ( IsAppLightTheme )
            v8 = (wchar_t *)off_180335A38;
        }
        else
        {
          v14 = WindowsGetStringRawBuffer(a3, 0LL);
          if ( CompareStringOrdinal(v14, -1, L"KeyColor", -1, 0) == 2 )
          {
            v7 = L"KeyColor";
            v8 = (wchar_t *)off_1803363D0;
            if ( IsAppLightTheme )
              v8 = (wchar_t *)off_180335A40;
          }
        }
      }
    }
    pcbData = 520;
    ValueW = RegGetValueW(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
               v7,
               2u,
               0LL,
               Src,
               &pcbData);
    v16 = ValueW < 0;
    if ( ValueW )
    {
      Src[0] = 0;
      if ( ValueW > 0 )
        v16 = 1;
    }
    v63 = 0LL;
    v64 = 7LL;
    LOWORD(v62[0]) = 0;
    if ( v16 )
    {
      do
        ++v10;
      while ( v8[v10] );
      std::wstring::assign(v62, v8, v10);
      v5 = SystemSettings::Personalization::ConvertFromStringToCOLORREF((char *)v62);
    }
    else
    {
      do
        ++v10;
      while ( Src[v10] );
      std::wstring::assign(v62, Src, v10);
      v5 = SystemSettings::Personalization::ConvertFromStringToCOLORREF((char *)v62);
    }
LABEL_129:
    v25 = v64;
    if ( v64 >= 8 )
    {
      v26 = v62[0];
      goto LABEL_131;
    }
    return v5;
  }
  v17 = 18 * v4;
  pcbData = wcscmp_0(off_180335A50[18 * v4], L"vertgradient");
  if ( IsAppLightTheme )
    v18 = byte_180335A70[144 * v4];
  else
    v18 = byte_180336400[144 * v4];
  v19 = WindowsGetStringRawBuffer(a3, 0LL);
  v20 = -1LL;
  if ( CompareStringOrdinal(v19, -1, L"WindowColorTop", -1, 0) != 2 )
  {
    v32 = WindowsGetStringRawBuffer(a3, 0LL);
    if ( CompareStringOrdinal(v32, -1, L"WindowColorBottom", -1, 0) == 2 )
    {
      if ( pcbData )
      {
        if ( IsAppLightTheme )
        {
          v37 = *(&off_180335A58 + v17);
          v63 = 0LL;
          v64 = 7LL;
          LOWORD(v62[0]) = 0;
          do
            ++v20;
          while ( v37[v20] );
          std::wstring::assign(v62, v37, v20);
          v38 = 64;
          v39 = v62;
        }
        else
        {
          v40 = *(&off_1803363E8 + v17);
          v66 = 0LL;
          v67 = 7LL;
          LOWORD(v65[0]) = 0;
          do
            ++v20;
          while ( v40[v20] );
          std::wstring::assign(v65, v40, v20);
          v38 = 0x80;
          v39 = v65;
        }
        v5 = SystemSettings::Personalization::ConvertFromStringToCOLORREF((char *)v39);
        if ( v38 < 0 )
        {
          v38 &= ~0x80u;
          if ( v67 >= 8 )
            std::_Deallocate<16,0>(v65[0], 2 * v67 + 2);
        }
        v31 = (v38 & 0x40) == 0;
      }
      else
      {
        if ( IsAppLightTheme )
        {
          v33 = (&off_180335A68)[v17];
          v63 = 0LL;
          v64 = 7LL;
          LOWORD(v62[0]) = 0;
          do
            ++v20;
          while ( v33[v20] );
          std::wstring::assign(v62, v33, v20);
          v34 = 16;
          v35 = v62;
        }
        else
        {
          v36 = (&off_1803363F8)[v17];
          v66 = 0LL;
          v67 = 7LL;
          LOWORD(v65[0]) = 0;
          do
            ++v20;
          while ( v36[v20] );
          std::wstring::assign(v65, v36, v20);
          v34 = 32;
          v35 = v65;
        }
        v5 = SystemSettings::Personalization::ConvertFromStringToCOLORREF((char *)v35);
        if ( (v34 & 0x20) != 0 )
        {
          v34 &= ~0x20u;
          if ( v67 >= 8 )
            std::_Deallocate<16,0>(v65[0], 2 * v67 + 2);
        }
        v31 = (v34 & 0x10) == 0;
      }
    }
    else
    {
      v41 = WindowsGetStringRawBuffer(a3, 0LL);
      if ( CompareStringOrdinal(v41, -1, L"BorderColor", -1, 0) == 2 )
      {
        if ( !v18 )
          return v5;
        v42 = 256;
        if ( IsAppLightTheme )
        {
          v43 = off_180335A78[v17];
          v63 = 0LL;
          v64 = 7LL;
          LOWORD(v62[0]) = 0;
          do
            ++v20;
          while ( v43[v20] );
          std::wstring::assign(v62, v43, v20);
          v44 = 256;
          v45 = v62;
        }
        else
        {
          v46 = off_180336408[v17];
          v66 = 0LL;
          v67 = 7LL;
          LOWORD(v65[0]) = 0;
          do
            ++v20;
          while ( v46[v20] );
          std::wstring::assign(v65, v46, v20);
          v44 = 512;
          v45 = v65;
        }
        v5 = SystemSettings::Personalization::ConvertFromStringToCOLORREF((char *)v45);
        if ( (v44 & 0x200) != 0 )
        {
          v44 &= ~0x200u;
          if ( v67 >= 8 )
            std::_Deallocate<16,0>(v65[0], 2 * v67 + 2);
        }
      }
      else
      {
        v47 = WindowsGetStringRawBuffer(a3, 0LL);
        if ( CompareStringOrdinal(v47, -1, L"KeyLabelColor", -1, 0) == 2 )
        {
          v42 = 1024;
          if ( IsAppLightTheme )
          {
            v48 = *(&off_180335A30 + v17);
            v63 = 0LL;
            v64 = 7LL;
            LOWORD(v62[0]) = 0;
            do
              ++v20;
            while ( v48[v20] );
            std::wstring::assign(v62, v48, v20);
            v44 = 1024;
            v49 = v62;
          }
          else
          {
            v50 = *(&off_1803363C0 + v17);
            v66 = 0LL;
            v67 = 7LL;
            LOWORD(v65[0]) = 0;
            do
              ++v20;
            while ( v50[v20] );
            std::wstring::assign(v65, v50, v20);
            v44 = 2048;
            v49 = v65;
          }
          v5 = SystemSettings::Personalization::ConvertFromStringToCOLORREF((char *)v49);
          if ( (v44 & 0x800) != 0 )
          {
            v44 &= ~0x800u;
            if ( v67 >= 8 )
              std::_Deallocate<16,0>(v65[0], 2 * v67 + 2);
          }
        }
        else
        {
          v51 = WindowsGetStringRawBuffer(a3, 0LL);
          if ( CompareStringOrdinal(v51, -1, L"SuggestionTextColor", -1, 0) == 2 )
          {
            v42 = 4096;
            if ( IsAppLightTheme )
            {
              v52 = *(&off_180335A38 + v17);
              v63 = 0LL;
              v64 = 7LL;
              LOWORD(v62[0]) = 0;
              do
                ++v20;
              while ( v52[v20] );
              std::wstring::assign(v62, v52, v20);
              v44 = 4096;
              v53 = v62;
            }
            else
            {
              v54 = *(&off_1803363C8 + v17);
              v66 = 0LL;
              v67 = 7LL;
              LOWORD(v65[0]) = 0;
              do
                ++v20;
              while ( v54[v20] );
              std::wstring::assign(v65, v54, v20);
              v44 = 0x2000;
              v53 = v65;
            }
            v5 = SystemSettings::Personalization::ConvertFromStringToCOLORREF((char *)v53);
            if ( (v44 & 0x2000) != 0 )
            {
              v44 &= ~0x2000u;
              if ( v67 >= 8 )
                std::_Deallocate<16,0>(v65[0], 2 * v67 + 2);
            }
          }
          else
          {
            v55 = WindowsGetStringRawBuffer(a3, 0LL);
            if ( CompareStringOrdinal(v55, -1, L"KeyColor", -1, 0) != 2 )
            {
              v59 = WindowsGetStringRawBuffer(a3, 0LL);
              if ( CompareStringOrdinal(v59, -1, L"BackgroundImageMaskColor", -1, 0) == 2 )
                return IsAppLightTheme ? 0xFFFFFF : 0;
              return v5;
            }
            v42 = 0x4000;
            if ( IsAppLightTheme )
            {
              v56 = *(&off_180335A40 + v17);
              v63 = 0LL;
              v64 = 7LL;
              LOWORD(v62[0]) = 0;
              do
                ++v20;
              while ( v56[v20] );
              std::wstring::assign(v62, v56, v20);
              v44 = 0x4000;
              v57 = v62;
            }
            else
            {
              v58 = *(&off_1803363D0 + v17);
              v66 = 0LL;
              v67 = 7LL;
              LOWORD(v65[0]) = 0;
              do
                ++v20;
              while ( v58[v20] );
              std::wstring::assign(v65, v58, v20);
              v44 = 0x8000;
              v57 = v65;
            }
            v5 = SystemSettings::Personalization::ConvertFromStringToCOLORREF((char *)v57);
            if ( (v44 & 0x8000) != 0 )
            {
              v44 &= ~0x8000u;
              if ( v67 >= 8 )
                std::_Deallocate<16,0>(v65[0], 2 * v67 + 2);
            }
          }
        }
      }
      v31 = (v44 & v42) == 0;
    }
    goto LABEL_128;
  }
  if ( pcbData )
  {
    if ( IsAppLightTheme )
    {
      v27 = *(&off_180335A58 + v17);
      v63 = 0LL;
      v64 = 7LL;
      LOWORD(v62[0]) = 0;
      do
        ++v20;
      while ( v27[v20] );
      std::wstring::assign(v62, v27, v20);
      v28 = 4;
      v29 = v62;
    }
    else
    {
      v30 = *(&off_1803363E8 + v17);
      v66 = 0LL;
      v67 = 7LL;
      LOWORD(v65[0]) = 0;
      do
        ++v20;
      while ( v30[v20] );
      std::wstring::assign(v65, v30, v20);
      v28 = 8;
      v29 = v65;
    }
    v5 = SystemSettings::Personalization::ConvertFromStringToCOLORREF((char *)v29);
    if ( (v28 & 8) != 0 )
    {
      v28 &= ~8u;
      if ( v67 >= 8 )
        std::_Deallocate<16,0>(v65[0], 2 * v67 + 2);
    }
    v31 = (v28 & 4) == 0;
LABEL_128:
    if ( v31 )
      return v5;
    goto LABEL_129;
  }
  if ( IsAppLightTheme )
  {
    v21 = off_180335A60[v17];
    v66 = 0LL;
    v67 = 7LL;
    LOWORD(v65[0]) = 0;
    do
      ++v20;
    while ( v21[v20] );
    std::wstring::assign(v65, v21, v20);
    v22 = 1;
    v23 = v65;
  }
  else
  {
    v24 = off_1803363F0[v17];
    v63 = 0LL;
    v64 = 7LL;
    LOWORD(v62[0]) = 0;
    do
      ++v20;
    while ( v24[v20] );
    std::wstring::assign(v62, v24, v20);
    v22 = 2;
    v23 = v62;
  }
  v5 = SystemSettings::Personalization::ConvertFromStringToCOLORREF((char *)v23);
  if ( (v22 & 2) != 0 )
  {
    v22 &= ~2u;
    if ( v64 >= 8 )
      std::_Deallocate<16,0>(v62[0], 2 * v64 + 2);
  }
  if ( (v22 & 1) != 0 )
  {
    v25 = v67;
    if ( v67 >= 8 )
    {
      v26 = v65[0];
LABEL_131:
      std::_Deallocate<16,0>(v26, 2 * v25 + 2);
    }
  }
  return v5;
}
