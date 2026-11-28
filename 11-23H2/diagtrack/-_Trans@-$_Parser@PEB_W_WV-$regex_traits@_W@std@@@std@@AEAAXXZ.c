/*
 * XREFs of ?_Trans@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800AFB0C
 * Callers:
 *     ??0?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAA@AEBV?$regex_traits@_W@1@PEB_W1W4syntax_option_type@regex_constants@1@@Z @ 0x1800AF6D8 (--0-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAA@AEBV-$regex_traits@_W@1@PEB_W1W4syntax_op.c)
 *     ??0?$basic_regex@_WV?$regex_traits@_W@std@@@std@@QEAA@PEB_W_KW4syntax_option_type@regex_constants@1@@Z @ 0x1800AF8C4 (--0-$basic_regex@_WV-$regex_traits@_W@std@@@std@@QEAA@PEB_W_KW4syntax_option_type@regex_constant.c)
 * Callees:
 *     ?_Is_esc@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEBA_NXZ @ 0x1800B13F0 (-_Is_esc@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEBA_NXZ.c)
 *     ?_Beg_expr@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEBA_NXZ @ 0x1801607E8 (-_Beg_expr@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEBA_NXZ.c)
 */

__int64 __fastcall std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Trans(unsigned __int16 **a1)
{
  unsigned __int16 v2; // cx
  __int64 result; // rax
  int v4; // eax
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  bool v10; // zf
  bool v11; // zf
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx

  if ( *a1 == a1[2] )
  {
    v2 = -1;
    result = 0xFFFFFFFFLL;
    *((_WORD *)a1 + 60) = -1;
  }
  else
  {
    v4 = **a1;
    *((_WORD *)a1 + 60) = v4;
    result = (__int64)strchr("()$^.*+?[]|\\-{},:=!\n\r\b", v4);
    v2 = *((_WORD *)a1 + 60);
    if ( result )
      result = *((unsigned __int16 *)a1 + 60);
  }
  *((_DWORD *)a1 + 31) = result;
  if ( v2 > 0x3Fu )
  {
    v12 = v2 - 92;
    if ( !v12 )
    {
      result = std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Is_esc(a1);
      if ( (_BYTE)result )
      {
        result = (__int64)*a1;
        v16 = (*a1)[1];
        *((_WORD *)a1 + 60) = v16;
        *((_DWORD *)a1 + 31) = v16;
      }
      return result;
    }
    v13 = v12 - 2;
    if ( v13 )
    {
      v14 = v13 - 29;
      if ( !v14 )
      {
LABEL_30:
        v10 = ((_BYTE)a1[16] & 0x10) == 0;
        goto LABEL_32;
      }
      v15 = v14 - 1;
      if ( v15 )
      {
        if ( v15 != 1 )
          return result;
        goto LABEL_30;
      }
      v10 = ((_BYTE)a1[16] & 2) == 0;
    }
    else
    {
      if ( ((_DWORD)a1[16] & 0x2000000) == 0 )
        return result;
      result = std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Beg_expr(a1 + 8);
      v10 = (_BYTE)result == 0;
    }
LABEL_32:
    if ( !v10 )
      return result;
    goto LABEL_33;
  }
  if ( v2 == 63 )
  {
LABEL_13:
    v10 = ((_BYTE)a1[16] & 1) == 0;
    goto LABEL_32;
  }
  v5 = v2 - 10;
  if ( !v5 )
  {
    if ( ((_BYTE)a1[16] & 4) != 0 && !*((_DWORD *)a1 + 7) )
      *((_DWORD *)a1 + 31) = 124;
    return result;
  }
  v6 = v5 - 26;
  if ( !v6 )
  {
    if ( ((_DWORD)a1[16] & 0x2000000) == 0 )
      return result;
    result = (__int64)(*a1 + 1);
    if ( (unsigned __int16 *)result == a1[2] )
      return result;
    v11 = *(_WORD *)result == 10;
    goto LABEL_16;
  }
  v7 = v6 - 4;
  if ( !v7 || (v8 = v7 - 1) == 0 )
  {
    v10 = ((_BYTE)a1[16] & 8) == 0;
    goto LABEL_32;
  }
  v9 = v8 - 1;
  if ( v9 )
  {
    if ( v9 != 1 )
      return result;
    goto LABEL_13;
  }
  if ( ((_DWORD)a1[16] & 0x4000000) == 0 )
    return result;
  result = std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Beg_expr(a1 + 8);
  v11 = (_BYTE)result == 0;
LABEL_16:
  if ( !v11 )
LABEL_33:
    *((_DWORD *)a1 + 31) = 0;
  return result;
}
