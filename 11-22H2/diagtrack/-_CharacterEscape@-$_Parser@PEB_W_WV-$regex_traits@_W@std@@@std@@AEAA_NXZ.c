/*
 * XREFs of ?_CharacterEscape@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x1800AC8F4
 * Callers:
 *     ?_ClassEscape@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA?AW4_Prs_ret@2@_N@Z @ 0x1800AA624 (-_ClassEscape@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA-AW4_Prs_ret@2@_N@Z.c)
 *     ?_AtomEscape@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800AC814 (-_AtomEscape@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 * Callees:
 *     ?_Do_digits@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAHHH@Z @ 0x1800AAE3C (-_Do_digits@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAHHH@Z.c)
 *     ?_Next@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800AC220 (-_Next@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_Do_ffn@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_N_W@Z @ 0x1800ACBF8 (-_Do_ffn@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_N_W@Z.c)
 *     ?_IsIdentityEscape@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEBA_NXZ @ 0x1801594A0 (-_IsIdentityEscape@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEBA_NXZ.c)
 *     ?_Do_ffnx@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_N_W@Z @ 0x180165E30 (-_Do_ffnx@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_N_W@Z.c)
 *     ?_Error@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXW4error_type@regex_constants@2@@Z @ 0x1801679C4 (-_Error@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXW4error_type@regex_constants@2@@Z.c)
 *     ?_HexDigits@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXH@Z @ 0x1801E2B88 (-_HexDigits@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXH@Z.c)
 */

char __fastcall std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_CharacterEscape(__int64 a1)
{
  __int64 v1; // rbx
  char v2; // di
  _WORD *v3; // rsi
  __int64 v4; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rdx

  v1 = a1;
  if ( *(_DWORD *)(a1 + 124) == -1 )
  {
    std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Error(a1, 2LL);
    __debugbreak();
  }
  v2 = 0;
  v3 = (_WORD *)(a1 + 120);
  if ( (*(_DWORD *)(a1 + 128) & 0x10000) != 0
    && (unsigned __int8)std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Do_ffn(
                          a1,
                          (unsigned __int16)*v3)
    || (*(_DWORD *)(a1 + 128) & 0x8000) != 0
    && (unsigned __int8)std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Do_ffnx(
                          a1,
                          (unsigned __int16)*v3) )
  {
    goto LABEL_13;
  }
  if ( *v3 == 99 )
  {
    if ( (*(_DWORD *)(a1 + 128) & 0x40000) != 0 )
    {
      std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(a1);
      if ( !(unsigned __int8)std::ctype<wchar_t>::is(
                               *(_QWORD *)(*(_QWORD *)(v1 + 104) + 8LL),
                               259LL,
                               (unsigned __int16)*v3) )
      {
        std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Error(v7, 2LL);
        __debugbreak();
      }
      a1 = v1;
      *(_DWORD *)(v1 + 116) = *v3 & 0x1F;
LABEL_13:
      std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(a1);
      goto LABEL_14;
    }
  }
  else if ( *v3 == 120 )
  {
    if ( (*(_DWORD *)(a1 + 128) & 0x1000) != 0 )
    {
      std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(a1);
      v8 = 2LL;
LABEL_25:
      std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_HexDigits(v1, v8);
      goto LABEL_14;
    }
  }
  else if ( *v3 == 117 && (*(_DWORD *)(a1 + 128) & 0x800) != 0 )
  {
    std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(a1);
    v8 = 4LL;
    goto LABEL_25;
  }
  if ( (*(_DWORD *)(a1 + 128) & 0x2000) == 0
    || (unsigned int)std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Do_digits(a1, 8, 3u) == 3 )
  {
    if ( (unsigned __int8)std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_IsIdentityEscape(v1) )
    {
      *(_DWORD *)(v1 + 116) = (unsigned __int16)*v3;
      std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(v4);
      return 1;
    }
    return v2;
  }
  if ( !*(_DWORD *)(v1 + 116) )
  {
    std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Error(v6, 2LL);
    __debugbreak();
  }
LABEL_14:
  if ( *(_DWORD *)(v1 + 116) > 0xFFFFu )
  {
    std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Error(v6, 2LL);
    JUMPOUT(0x1800ACA8DLL);
  }
  *(_DWORD *)(v1 + 116) = *(unsigned __int16 *)(v1 + 116);
  return 1;
}
