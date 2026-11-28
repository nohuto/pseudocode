/*
 * XREFs of ?_Trans@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800EC4E0
 * Callers:
 *     ??0?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAA@AEBV?$regex_traits@_W@1@PEB_W1W4syntax_option_type@regex_constants@1@@Z @ 0x1800EC09C (--0-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAA@AEBV-$regex_traits@_W@1@PEB_W1W4syntax_op.c)
 *     ??0?$basic_regex@_WV?$regex_traits@_W@std@@@std@@QEAA@PEB_W_KW4syntax_option_type@regex_constants@1@@Z @ 0x1800EC1EC (--0-$basic_regex@_WV-$regex_traits@_W@std@@@std@@QEAA@PEB_W_KW4syntax_option_type@regex_constant.c)
 * Callees:
 *     ?_Is_esc@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEBA_NXZ @ 0x1800EDEB4 (-_Is_esc@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEBA_NXZ.c)
 *     ?_Beg_expr@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEBA_NXZ @ 0x1800EDF08 (-_Beg_expr@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEBA_NXZ.c)
 */

__int64 __fastcall std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Trans(unsigned __int16 **a1)
{
  int v2; // eax
  unsigned __int16 v3; // ax
  int v4; // ecx
  __int64 result; // rax
  bool v6; // zf
  int v7; // ecx

  if ( *a1 == a1[2] )
  {
    v3 = -1;
    *((_WORD *)a1 + 60) = -1;
    v4 = -1;
  }
  else
  {
    v2 = **a1;
    *((_WORD *)a1 + 60) = v2;
    if ( strchr("()$^.*+?[]|\\-{},:=!\n\r\b", v2) )
    {
      v4 = *((unsigned __int16 *)a1 + 60);
      v3 = *((_WORD *)a1 + 60);
    }
    else
    {
      v3 = *((_WORD *)a1 + 60);
      v4 = 0;
    }
  }
  LODWORD(result) = v3 - 10;
  *((_DWORD *)a1 + 31) = v4;
  result = (int)result;
  switch ( (int)result )
  {
    case 0:
      if ( ((_BYTE)a1[16] & 4) != 0 && !*((_DWORD *)a1 + 7) )
        *((_DWORD *)a1 + 31) = 124;
      return result;
    case 26:
      if ( ((_DWORD)a1[16] & 0x2000000) != 0 )
      {
        result = (__int64)(*a1 + 1);
        if ( (unsigned __int16 *)result != a1[2] && *(_WORD *)result != 10 )
          goto LABEL_18;
      }
      return result;
    case 30:
    case 31:
      v6 = ((_BYTE)a1[16] & 8) == 0;
      goto LABEL_17;
    case 32:
      if ( ((_DWORD)a1[16] & 0x4000000) == 0 )
        return result;
      result = std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Beg_expr(a1 + 8);
      if ( !(_BYTE)result )
        return result;
      goto LABEL_18;
    case 33:
    case 53:
      v6 = ((_BYTE)a1[16] & 1) == 0;
      goto LABEL_17;
    case 82:
      result = std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Is_esc(a1);
      if ( (_BYTE)result )
      {
        result = (__int64)*a1;
        v7 = (*a1)[1];
        *((_WORD *)a1 + 60) = v7;
        *((_DWORD *)a1 + 31) = v7;
      }
      return result;
    case 84:
      if ( ((_DWORD)a1[16] & 0x2000000) != 0 )
      {
        result = std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Beg_expr(a1 + 8);
        if ( !(_BYTE)result )
          goto LABEL_18;
      }
      return result;
    case 113:
    case 115:
      if ( ((_BYTE)a1[16] & 0x10) == 0 )
        goto LABEL_18;
      return result;
    case 114:
      v6 = ((_BYTE)a1[16] & 2) == 0;
LABEL_17:
      if ( v6 )
LABEL_18:
        *((_DWORD *)a1 + 31) = 0;
      break;
    default:
      return result;
  }
  return result;
}
