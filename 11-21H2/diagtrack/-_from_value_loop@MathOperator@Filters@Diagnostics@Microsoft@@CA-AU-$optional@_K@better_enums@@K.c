/*
 * XREFs of ?_from_value_loop@MathOperator@Filters@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@K_K@Z @ 0x180038F70
 * Callers:
 *     ?_from_value_loop@MathOperator@Filters@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@K_K@Z @ 0x180038F70 (-_from_value_loop@MathOperator@Filters@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@K.c)
 *     ?ParseFromBinary@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180039810 (-ParseFromBinary@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConst.c)
 *     ?ParseFromBinary@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180083250 (-ParseFromBinary@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIt.c)
 * Callees:
 *     ?_from_value_loop@MathOperator@Filters@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@K_K@Z @ 0x180038F70 (-_from_value_loop@MathOperator@Filters@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@K.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::Filters::MathOperator::_from_value_loop(
        _OWORD *a1,
        __int64 a2,
        unsigned __int64 a3)
{
  __int128 *v4; // rax
  _OWORD *result; // rax
  __int128 v6; // [rsp+20h] [rbp-18h] BYREF

  if ( a3 >= 4 )
  {
    *((_QWORD *)&v6 + 1) = 0LL;
    LOBYTE(v6) = 0;
  }
  else
  {
    if ( dword_1803518C0[a3] == (_DWORD)a2 )
    {
      LOBYTE(v6) = 1;
      v4 = &v6;
      *((_QWORD *)&v6 + 1) = a3;
    }
    else
    {
      v4 = (__int128 *)Microsoft::Diagnostics::Filters::MathOperator::_from_value_loop(&v6, a2, a3 + 1);
    }
    v6 = *v4;
  }
  result = a1;
  *a1 = v6;
  return result;
}
