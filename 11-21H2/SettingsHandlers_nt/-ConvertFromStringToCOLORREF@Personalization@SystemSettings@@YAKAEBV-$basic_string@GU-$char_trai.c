/*
 * XREFs of ?ConvertFromStringToCOLORREF@Personalization@SystemSettings@@YAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18015ACC4
 * Callers:
 *     ?GetColorFromRegkey@Personalization@SystemSettings@@YAJPEAUHSTRING__@@PEAK@Z @ 0x18015B0E8 (-GetColorFromRegkey@Personalization@SystemSettings@@YAJPEAUHSTRING__@@PEAK@Z.c)
 *     ?GetCurrentSelectedColor@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXPEAUHSTRING__@@PEAK@Z @ 0x18015DF64 (-GetCurrentSelectedColor@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAX.c)
 *     ?GetThemeListItemColors@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAKKPEAUHSTRING__@@@Z @ 0x18015F49C (-GetThemeListItemColors@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAKKPEAUHSTRING.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$?8GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBG@Z @ 0x1800258AC (--$-8GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA_NAEBV-$basic_string@GU-$char__ea_1800258AC.c)
 *     ??$_Reallocate_grow_by@V_lambda_3fdb14453883e86a37ebade6a7a0ebb0_@@G@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_3fdb14453883e86a37ebade6a7a0ebb0_@@G@Z @ 0x1800CAE80 (--$_Reallocate_grow_by@V_lambda_3fdb14453883e86a37ebade6a7a0ebb0_@@G@-$basic_string@GU-$char_tra.c)
 *     ?GetAccentColor@Personalization@SystemSettings@@YAKXZ @ 0x18015AF90 (-GetAccentColor@Personalization@SystemSettings@@YAKXZ.c)
 *     ?stoi@std@@YAHAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEA_KH@Z @ 0x18015D75C (-stoi@std@@YAHAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@PEA_KH@Z.c)
 */

// Hidden C++ exception states: #wind=2
unsigned int __fastcall SystemSettings::Personalization::ConvertFromStringToCOLORREF(char *a1)
{
  __int64 v2; // r12
  __int64 v3; // rdx
  SystemSettings::Personalization *v4; // rcx
  __int64 v5; // r8
  int v7; // esi
  int v8; // r15d
  unsigned __int64 v9; // rdi
  unsigned int v10; // r13d
  unsigned __int64 v11; // r14
  __int64 v12; // rax
  __int64 *v13; // rcx
  void **v14; // rdx
  unsigned __int64 v15; // r8
  unsigned int v16; // edi
  int v17; // ecx
  __int64 *v18; // rcx
  __int16 v19; // r9
  unsigned __int64 v20; // rcx
  void **v21; // rax
  void **v22; // rdx
  unsigned int v23; // ebx
  int v24; // ebx
  void *Src[2]; // [rsp+20h] [rbp-60h] BYREF
  unsigned __int64 v26; // [rsp+30h] [rbp-50h]
  __int64 v27; // [rsp+38h] [rbp-48h]
  wchar_t String[4]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v29; // [rsp+50h] [rbp-30h]
  unsigned __int64 v30; // [rsp+58h] [rbp-28h]
  int v31; // [rsp+60h] [rbp-20h]
  int v32; // [rsp+64h] [rbp-1Ch]
  int v33; // [rsp+68h] [rbp-18h]

  v2 = 0LL;
  if ( std::operator==<unsigned short>(a1, (char *)&pszDefault) || std::operator==<unsigned short>(a1, (char *)L",,") )
    return 0xFFFFFF;
  if ( std::operator==<unsigned short>(a1, (char *)L"systemaccent") )
    return SystemSettings::Personalization::GetAccentColor(v4);
  v7 = 255;
  v31 = 255;
  v32 = 255;
  v33 = 255;
  v8 = 0;
  v26 = 0LL;
  v9 = 7LL;
  v27 = 7LL;
  LOWORD(Src[0]) = 0;
  v10 = 0;
  v11 = -1LL;
  if ( *((_QWORD *)a1 + 2) )
  {
    v12 = 0LL;
    do
    {
      v13 = (__int64 *)a1;
      if ( *((_QWORD *)a1 + 3) >= 8uLL )
        v13 = *(__int64 **)a1;
      if ( *((_WORD *)v13 + v12) == 44 )
      {
        if ( !std::operator==<unsigned short>((char *)Src, (char *)&pszDefault) )
        {
          v14 = Src;
          if ( v9 >= 8 )
            v14 = (void **)Src[0];
          v29 = 0LL;
          v30 = 7LL;
          String[0] = 0;
          v15 = -1LL;
          do
            ++v15;
          while ( *((_WORD *)v14 + v15) );
          std::wstring::assign((char **)String, v14, v15);
          v16 = std::stoi(String);
          if ( v30 >= 8 )
            std::_Deallocate<16,0>(*(char **)String, 2 * v30 + 2);
          v17 = 255;
          if ( v16 <= 0xFF )
            v17 = v16;
          *(&v31 + v2) = v17;
          std::wstring::assign((char **)Src, (void *)&pszDefault, 0LL);
          v9 = v27;
        }
        ++v8;
        if ( ++v2 >= 3 )
          break;
      }
      else
      {
        v18 = (__int64 *)a1;
        if ( *((_QWORD *)a1 + 3) >= 8uLL )
          v18 = *(__int64 **)a1;
        v19 = *((_WORD *)v18 + v12);
        v20 = v26;
        if ( v26 >= v9 )
        {
          std::wstring::_Reallocate_grow_by<_lambda_3fdb14453883e86a37ebade6a7a0ebb0_,unsigned short>(
            (const void **)Src,
            v3,
            v5,
            v19);
        }
        else
        {
          ++v26;
          v21 = Src;
          if ( v9 >= 8 )
            v21 = (void **)Src[0];
          *((_WORD *)v21 + v20) = v19;
          *((_WORD *)v21 + v20 + 1) = 0;
        }
        v9 = v27;
      }
      v12 = ++v10;
    }
    while ( (unsigned __int64)v10 < *((_QWORD *)a1 + 2) );
  }
  if ( !std::operator==<unsigned short>((char *)Src, (char *)&pszDefault) && v8 < 3 )
  {
    v22 = Src;
    if ( v9 >= 8 )
      v22 = (void **)Src[0];
    v29 = 0LL;
    v30 = 7LL;
    String[0] = 0;
    do
      ++v11;
    while ( *((_WORD *)v22 + v11) );
    std::wstring::assign((char **)String, v22, v11);
    v23 = std::stoi(String);
    if ( v30 >= 8 )
      std::_Deallocate<16,0>(*(char **)String, 2 * v30 + 2);
    if ( v23 <= 0xFF )
      v7 = v23;
    *(&v31 + v8) = v7;
    v9 = v27;
  }
  v24 = (unsigned __int8)v31 | ((unsigned __int8)v33 << 16) | ((unsigned __int8)v32 << 8);
  if ( v9 >= 8 )
    std::_Deallocate<16,0>((char *)Src[0], 2 * v9 + 2);
  return v24;
}
