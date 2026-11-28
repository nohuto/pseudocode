/*
 * XREFs of ?_CharacterEscape@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x1800ED990
 * Callers:
 *     ?_ClassEscape@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA?AW4_Prs_ret@2@_N@Z @ 0x1800EB564 (-_ClassEscape@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA-AW4_Prs_ret@2@_N@Z.c)
 *     ?_AtomEscape@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800ED8B0 (-_AtomEscape@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 * Callees:
 *     ?_Do_digits@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAHHH@Z @ 0x1800EBF80 (-_Do_digits@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAHHH@Z.c)
 *     ?_Next@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800ED2E0 (-_Next@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_IsIdentityEscape@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEBA_NXZ @ 0x1800EDC80 (-_IsIdentityEscape@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEBA_NXZ.c)
 *     ?_Do_ffn@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_N_W@Z @ 0x1800EDD38 (-_Do_ffn@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_N_W@Z.c)
 *     ?_Do_ffnx@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_N_W@Z @ 0x1800EDF84 (-_Do_ffnx@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_N_W@Z.c)
 *     ?_Error@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXW4error_type@regex_constants@2@@Z @ 0x18014D7B0 (-_Error@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXW4error_type@regex_constants@2@@Z.c)
 *     ?_HexDigits@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXH@Z @ 0x1801D6540 (-_HexDigits@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXH@Z.c)
 */

char __fastcall std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_CharacterEscape(__int64 a1)
{
  __int64 v1; // rbx
  char v2; // di
  __int64 *v3; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rdx

  v1 = a1;
  if ( *(_DWORD *)(a1 + 124) == -1 )
  {
    std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Error(a1, 2LL);
    __debugbreak();
  }
  v2 = 0;
  if ( (*(_DWORD *)(a1 + 128) & 0x10000) != 0
    && (unsigned __int8)std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Do_ffn(
                          a1,
                          *(unsigned __int16 *)(a1 + 120))
    || (*(_DWORD *)(a1 + 128) & 0x8000) != 0
    && (unsigned __int8)std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Do_ffnx(
                          a1,
                          *(unsigned __int16 *)(a1 + 120)) )
  {
    goto LABEL_13;
  }
  if ( *(_WORD *)(a1 + 120) == 99 )
  {
    if ( (*(_DWORD *)(a1 + 128) & 0x40000) != 0 )
    {
      std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next((__int64 *)a1);
      if ( !(unsigned __int8)std::ctype<wchar_t>::is(
                               *(_QWORD *)(*(_QWORD *)(v1 + 104) + 8LL),
                               259LL,
                               *(unsigned __int16 *)(v1 + 120)) )
      {
        std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Error(v6, 2LL);
        __debugbreak();
      }
      a1 = v1;
      *(_DWORD *)(v1 + 116) = *(_WORD *)(v1 + 120) & 0x1F;
LABEL_13:
      std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next((__int64 *)a1);
      goto LABEL_14;
    }
  }
  else if ( *(_WORD *)(a1 + 120) == 120 )
  {
    if ( (*(_DWORD *)(a1 + 128) & 0x1000) != 0 )
    {
      std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next((__int64 *)a1);
      v7 = 2LL;
LABEL_25:
      std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_HexDigits(v1, v7);
      goto LABEL_14;
    }
  }
  else if ( *(_WORD *)(a1 + 120) == 117 && (*(_DWORD *)(a1 + 128) & 0x800) != 0 )
  {
    std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next((__int64 *)a1);
    v7 = 4LL;
    goto LABEL_25;
  }
  if ( (*(_DWORD *)(a1 + 128) & 0x2000) == 0
    || (unsigned int)std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Do_digits(a1, 8, 3u) == 3 )
  {
    if ( (unsigned __int8)std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_IsIdentityEscape(v1) )
    {
      *(_DWORD *)(v1 + 116) = *(unsigned __int16 *)(v1 + 120);
      std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(v3);
      return 1;
    }
    return v2;
  }
  if ( !*(_DWORD *)(v1 + 116) )
  {
    std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Error(v5, 2LL);
    __debugbreak();
  }
LABEL_14:
  if ( *(_DWORD *)(v1 + 116) > 0xFFFFu )
  {
    std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Error(v5, 2LL);
    JUMPOUT(0x1800EDB23LL);
  }
  *(_DWORD *)(v1 + 116) = *(unsigned __int16 *)(v1 + 116);
  return 1;
}
