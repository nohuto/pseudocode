/*
 * XREFs of ?_Next@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800B0880
 * Callers:
 *     ?_ClassEscape@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA?AW4_Prs_ret@2@_N@Z @ 0x1800AEC84 (-_ClassEscape@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA-AW4_Prs_ret@2@_N@Z.c)
 *     ?_CharacterClassEscape@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_N_N@Z @ 0x1800AF02C (-_CharacterClassEscape@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_N_N@Z.c)
 *     ?_ClassRanges@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800AF29C (-_ClassRanges@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_ClassAtom@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA?AW4_Prs_ret@2@XZ @ 0x1800AF3AC (-_ClassAtom@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA-AW4_Prs_ret@2@XZ.c)
 *     ?_Do_digits@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAHHH@Z @ 0x1800AF49C (-_Do_digits@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAHHH@Z.c)
 *     ?_Wrapped_disjunction@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x1800AF544 (-_Wrapped_disjunction@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_NXZ.c)
 *     ?_Disjunction@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800AFE44 (-_Disjunction@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_DecimalDigits@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x1800B0310 (-_DecimalDigits@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_NXZ.c)
 *     ?_Alternative@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x1800B0390 (-_Alternative@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_NXZ.c)
 *     ?_CharacterEscape@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x1800B0F54 (-_CharacterEscape@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_NXZ.c)
 *     ?_CharacterClass@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800B1444 (-_CharacterClass@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_Expect@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXW4_Meta_type@2@W4error_type@regex_constants@2@@Z @ 0x180106294 (-_Expect@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXW4_Meta_type@2@W4error_type@regex_c.c)
 *     ?_Do_ex_class@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXW4_Meta_type@2@@Z @ 0x1801E180C (-_Do_ex_class@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXW4_Meta_type@2@@Z.c)
 * Callees:
 *     ?_Is_esc@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEBA_NXZ @ 0x1800B13F0 (-_Is_esc@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEBA_NXZ.c)
 *     ?_Beg_expr@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEBA_NXZ @ 0x1801607E8 (-_Beg_expr@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEBA_NXZ.c)
 */

__int64 __fastcall std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(__int64 a1)
{
  _WORD *v1; // r9
  _WORD *v3; // r10
  _WORD *v4; // r11
  int v5; // edx
  int v6; // edx
  unsigned __int16 v7; // ax
  __int64 result; // rax
  __int64 v9; // r9
  int v10; // ecx

  v1 = *(_WORD **)a1;
  v3 = *(_WORD **)(a1 + 16);
  if ( *(_WORD **)a1 != v3 )
  {
    v4 = *(_WORD **)a1;
    if ( *v1 == 92 && (unsigned __int8)std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Is_esc(a1) )
      v4 = (_WORD *)(v9 + 2);
    v1 = v4 + 1;
    *(_QWORD *)a1 = v4 + 1;
  }
  if ( v1 == v3 )
  {
    v7 = -1;
    v6 = -1;
    *(_WORD *)(a1 + 120) = -1;
  }
  else
  {
    v5 = (unsigned __int16)*v1;
    *(_WORD *)(a1 + 120) = *v1;
    if ( strchr("()$^.*+?[]|\\-{},:=!\n\r\b", v5) )
      v6 = *(unsigned __int16 *)(a1 + 120);
    else
      v6 = 0;
    v7 = *(_WORD *)(a1 + 120);
  }
  LODWORD(result) = v7 - 10;
  *(_DWORD *)(a1 + 124) = v6;
  result = (int)result;
  switch ( (int)result )
  {
    case 0:
      if ( (*(_BYTE *)(a1 + 128) & 4) != 0 && !*(_DWORD *)(a1 + 28) )
        *(_DWORD *)(a1 + 124) = 124;
      break;
    case 26:
      if ( (*(_DWORD *)(a1 + 128) & 0x2000000) != 0 )
      {
        result = *(_QWORD *)a1 + 2LL;
        if ( result != *(_QWORD *)(a1 + 16) && *(_WORD *)result != 10 )
          *(_DWORD *)(a1 + 124) = 0;
      }
      break;
    case 30:
    case 31:
      if ( (*(_BYTE *)(a1 + 128) & 8) == 0 )
        *(_DWORD *)(a1 + 124) = 0;
      break;
    case 32:
      if ( (*(_DWORD *)(a1 + 128) & 0x4000000) != 0 )
      {
        result = std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Beg_expr(a1 + 64);
        if ( (_BYTE)result )
          *(_DWORD *)(a1 + 124) = 0;
      }
      break;
    case 33:
    case 53:
      if ( (*(_BYTE *)(a1 + 128) & 1) == 0 )
        *(_DWORD *)(a1 + 124) = 0;
      break;
    case 82:
      result = std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Is_esc(a1);
      if ( (_BYTE)result )
      {
        result = *(_QWORD *)a1;
        v10 = *(unsigned __int16 *)(*(_QWORD *)a1 + 2LL);
        *(_WORD *)(a1 + 120) = v10;
        *(_DWORD *)(a1 + 124) = v10;
      }
      break;
    case 84:
      if ( (*(_DWORD *)(a1 + 128) & 0x2000000) != 0 )
      {
        result = std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Beg_expr(a1 + 64);
        if ( !(_BYTE)result )
          *(_DWORD *)(a1 + 124) = 0;
      }
      break;
    case 113:
    case 115:
      if ( (*(_BYTE *)(a1 + 128) & 0x10) == 0 )
        *(_DWORD *)(a1 + 124) = 0;
      break;
    case 114:
      result = *(unsigned int *)(a1 + 124);
      if ( (*(_BYTE *)(a1 + 128) & 2) == 0 )
        result = 0LL;
      *(_DWORD *)(a1 + 124) = result;
      break;
    default:
      return result;
  }
  return result;
}
