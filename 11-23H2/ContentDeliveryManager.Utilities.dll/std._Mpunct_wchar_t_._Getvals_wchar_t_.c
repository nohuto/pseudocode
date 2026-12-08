/*
 * XREFs of ??$_Getvals@_W@?$_Mpunct@_W@std@@IEAAX_WPEBUlconv@@@Z
 * Callers:
 *     ?_Init@?$_Mpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z
 * Callees:
 *     ??_U@YAPEAX_K@Z
 *     memcpy_0
 */

_WORD *__fastcall std::_Mpunct<wchar_t>::_Getvals<wchar_t>(__int64 a1, __int64 a2, struct lconv *a3)
{
  wchar_t *W_int_curr_symbol; // rbp
  __int64 v6; // rsi
  unsigned __int64 v7; // rsi
  void *v8; // rbx
  wchar_t *W_positive_sign; // rbp
  __int64 v10; // rsi
  unsigned __int64 v11; // rsi
  void *v12; // rbx
  wchar_t *W_negative_sign; // rbp
  __int64 v14; // rsi
  unsigned __int64 v15; // rsi
  void *v16; // rbx
  _WORD *result; // rax

  if ( *(_BYTE *)(a1 + 68) )
  {
    W_int_curr_symbol = a3->_W_int_curr_symbol;
  }
  else
  {
    W_int_curr_symbol = a3->_W_currency_symbol;
  }
  v6 = -1LL;
  do
  {
    ++v6;
  }
  while ( W_int_curr_symbol[v6] );
  v7 = v6 + 1;
  v8 = operator new[](saturated_mul(v7, 2uLL));
  memcpy_0(v8, W_int_curr_symbol, 2 * v7);
  *(_QWORD *)(a1 + 32) = v8;
  W_positive_sign = word_180106C64;
  if ( a3->p_sign_posn <= 4u )
  {
    W_positive_sign = a3->_W_positive_sign;
  }
  v10 = -1LL;
  do
  {
    ++v10;
  }
  while ( W_positive_sign[v10] );
  v11 = v10 + 1;
  v12 = operator new[](saturated_mul(v11, 2uLL));
  memcpy_0(v12, W_positive_sign, 2 * v11);
  *(_QWORD *)(a1 + 40) = v12;
  W_negative_sign = L"-";
  if ( a3->n_sign_posn <= 4u )
  {
    W_negative_sign = a3->_W_negative_sign;
  }
  v14 = -1LL;
  do
  {
    ++v14;
  }
  while ( W_negative_sign[v14] );
  v15 = v14 + 1;
  v16 = operator new[](saturated_mul(v15, 2uLL));
  memcpy_0(v16, W_negative_sign, 2 * v15);
  *(_QWORD *)(a1 + 48) = v16;
  *(_WORD *)(a1 + 24) = *a3->_W_mon_decimal_point;
  result = a3->_W_mon_thousands_sep;
  *(_WORD *)(a1 + 26) = *result;
  return result;
}
