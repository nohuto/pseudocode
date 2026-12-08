/*
 * XREFs of ??$_Getvals@D@?$_Mpunct@D@std@@IEAAXDPEBUlconv@@@Z
 * Callers:
 *     ?_Init@?$_Mpunct@D@std@@IEAAXAEBV_Locinfo@2@_N@Z
 * Callees:
 *     ??_U@YAPEAX_K@Z
 */

_BYTE *__fastcall std::_Mpunct<char>::_Getvals<char>(__int64 a1, __int64 a2, struct lconv *a3)
{
  char *int_curr_symbol; // r14
  __int64 v6; // rbx
  __int64 v7; // rdi
  size_t v8; // rdi
  _BYTE *v9; // rax
  signed __int64 v10; // rdx
  char *positive_sign; // r14
  __int64 v12; // rdi
  size_t v13; // rdi
  _BYTE *v14; // rax
  signed __int64 v15; // rdx
  char *negative_sign; // rdi
  size_t v17; // rbx
  _BYTE *v18; // rax
  signed __int64 v19; // rdx
  _BYTE *result; // rax

  if ( *(_BYTE *)(a1 + 68) )
  {
    int_curr_symbol = a3->int_curr_symbol;
  }
  else
  {
    int_curr_symbol = a3->currency_symbol;
  }
  v6 = -1LL;
  v7 = -1LL;
  do
  {
    ++v7;
  }
  while ( int_curr_symbol[v7] );
  v8 = v7 + 1;
  v9 = operator new[](v8);
  if ( v8 )
  {
    v10 = v9 - int_curr_symbol;
    do
    {
      int_curr_symbol[v10] = *int_curr_symbol;
      ++int_curr_symbol;
      --v8;
    }
    while ( v8 );
  }
  *(_QWORD *)(a1 + 32) = v9;
  positive_sign = (char *)&word_1800E6820;
  if ( a3->p_sign_posn <= 4u )
  {
    positive_sign = a3->positive_sign;
  }
  v12 = -1LL;
  do
  {
    ++v12;
  }
  while ( positive_sign[v12] );
  v13 = v12 + 1;
  v14 = operator new[](v13);
  if ( v13 )
  {
    v15 = v14 - positive_sign;
    do
    {
      positive_sign[v15] = *positive_sign;
      ++positive_sign;
      --v13;
    }
    while ( v13 );
  }
  *(_QWORD *)(a1 + 40) = v14;
  negative_sign = "-";
  if ( a3->n_sign_posn <= 4u )
  {
    negative_sign = a3->negative_sign;
  }
  do
  {
    ++v6;
  }
  while ( negative_sign[v6] );
  v17 = v6 + 1;
  v18 = operator new[](v17);
  if ( v17 )
  {
    v19 = v18 - negative_sign;
    do
    {
      negative_sign[v19] = *negative_sign;
      ++negative_sign;
      --v17;
    }
    while ( v17 );
  }
  *(_QWORD *)(a1 + 48) = v18;
  *(_BYTE *)(a1 + 24) = *a3->mon_decimal_point;
  result = a3->mon_thousands_sep;
  *(_BYTE *)(a1 + 25) = *result;
  return result;
}
