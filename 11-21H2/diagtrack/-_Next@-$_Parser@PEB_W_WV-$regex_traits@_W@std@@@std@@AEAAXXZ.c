/*
 * XREFs of ?_Next@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800ED2E0
 * Callers:
 *     ?_ClassEscape@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA?AW4_Prs_ret@2@_N@Z @ 0x1800EB564 (-_ClassEscape@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA-AW4_Prs_ret@2@_N@Z.c)
 *     ?_CharacterClassEscape@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_N_N@Z @ 0x1800EB90C (-_CharacterClassEscape@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_N_N@Z.c)
 *     ?_ClassRanges@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800EBBD0 (-_ClassRanges@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_ClassAtom@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA?AW4_Prs_ret@2@XZ @ 0x1800EBCE0 (-_ClassAtom@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA-AW4_Prs_ret@2@XZ.c)
 *     ?_Wrapped_disjunction@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x1800EBE5C (-_Wrapped_disjunction@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_NXZ.c)
 *     ?_Do_digits@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAHHH@Z @ 0x1800EBF80 (-_Do_digits@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAHHH@Z.c)
 *     ?_Disjunction@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800EC8D8 (-_Disjunction@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_DecimalDigits@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x1800ECD94 (-_DecimalDigits@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_NXZ.c)
 *     ?_Alternative@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x1800ECE10 (-_Alternative@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_NXZ.c)
 *     ?_CharacterEscape@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x1800ED990 (-_CharacterEscape@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_NXZ.c)
 *     ?_CharacterClass@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800EDE44 (-_CharacterClass@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_Expect@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXW4_Meta_type@2@W4error_type@regex_constants@2@@Z @ 0x18014D78C (-_Expect@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXW4_Meta_type@2@W4error_type@regex_c.c)
 *     ?_Do_ex_class@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXW4_Meta_type@2@@Z @ 0x1801D62D4 (-_Do_ex_class@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXW4_Meta_type@2@@Z.c)
 * Callees:
 *     ?_Is_esc@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEBA_NXZ @ 0x1800EDEB4 (-_Is_esc@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEBA_NXZ.c)
 *     ?_Beg_expr@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEBA_NXZ @ 0x1800EDF08 (-_Beg_expr@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEBA_NXZ.c)
 */

__int64 __fastcall std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(__int64 *a1)
{
  _WORD *v2; // r10
  _WORD *v3; // r11
  _WORD *v4; // r9
  int v5; // edx
  unsigned __int16 v6; // ax
  int v7; // ecx
  __int64 result; // rax
  bool v9; // zf
  __int64 v10; // r9
  int v11; // ecx

  v2 = (_WORD *)a1[2];
  if ( (_WORD *)*a1 == v2 )
    goto LABEL_8;
  v3 = (_WORD *)*a1;
  if ( *(_WORD *)*a1 == 92
    && (unsigned __int8)std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Is_esc(a1) )
  {
    v3 = (_WORD *)(v10 + 2);
  }
  v4 = v3 + 1;
  *a1 = (__int64)(v3 + 1);
  if ( v3 + 1 == v2 )
  {
LABEL_8:
    v6 = -1;
    v7 = -1;
    *((_WORD *)a1 + 60) = -1;
  }
  else
  {
    v5 = (unsigned __int16)*v4;
    *((_WORD *)a1 + 60) = *v4;
    if ( strchr("()$^.*+?[]|\\-{},:=!\n\r\b", v5) )
    {
      v7 = *((unsigned __int16 *)a1 + 60);
      v6 = *((_WORD *)a1 + 60);
    }
    else
    {
      v6 = *((_WORD *)a1 + 60);
      v7 = 0;
    }
  }
  LODWORD(result) = v6 - 10;
  *((_DWORD *)a1 + 31) = v7;
  result = (int)result;
  switch ( (int)result )
  {
    case 0:
      if ( (a1[16] & 4) != 0 && !*((_DWORD *)a1 + 7) )
        *((_DWORD *)a1 + 31) = 124;
      return result;
    case 26:
      if ( (a1[16] & 0x2000000) != 0 )
      {
        result = *a1 + 2;
        if ( result != a1[2] && *(_WORD *)result != 10 )
          goto LABEL_20;
      }
      return result;
    case 30:
    case 31:
      v9 = (a1[16] & 8) == 0;
      goto LABEL_19;
    case 32:
      if ( (a1[16] & 0x4000000) == 0 )
        return result;
      result = std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Beg_expr(a1 + 8);
      if ( !(_BYTE)result )
        return result;
      goto LABEL_20;
    case 33:
    case 53:
      v9 = (a1[16] & 1) == 0;
      goto LABEL_19;
    case 82:
      result = std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Is_esc(a1);
      if ( (_BYTE)result )
      {
        result = *a1;
        v11 = *(unsigned __int16 *)(*a1 + 2);
        *((_WORD *)a1 + 60) = v11;
        *((_DWORD *)a1 + 31) = v11;
      }
      return result;
    case 84:
      if ( (a1[16] & 0x2000000) != 0 )
      {
        result = std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Beg_expr(a1 + 8);
        if ( !(_BYTE)result )
          goto LABEL_20;
      }
      return result;
    case 113:
    case 115:
      if ( (a1[16] & 0x10) == 0 )
        goto LABEL_20;
      return result;
    case 114:
      v9 = (a1[16] & 2) == 0;
LABEL_19:
      if ( v9 )
LABEL_20:
        *((_DWORD *)a1 + 31) = 0;
      break;
    default:
      return result;
  }
  return result;
}
