/*
 * XREFs of ?_from_value_loop@FilterType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@G_K@Z @ 0x18002B4F0
 * Callers:
 *     ?ParseFromBinary@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180029940 (-ParseFromBinary@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIte.c)
 *     ?ParseFromBinary@IFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18002AF90 (-ParseFromBinary@IFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?_from_value_loop@FilterType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@G_K@Z @ 0x18002B4F0 (-_from_value_loop@FilterType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@G_K@Z.c)
 * Callees:
 *     ?_from_value_loop@FilterType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@G_K@Z @ 0x18002B4F0 (-_from_value_loop@FilterType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@G_K@Z.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::FilterType::_from_value_loop(_OWORD *a1, __int64 a2, unsigned __int64 a3)
{
  __int128 *v4; // rax
  _OWORD *result; // rax
  __int128 v6; // [rsp+20h] [rbp-18h] BYREF

  if ( a3 >= 7 )
  {
    LOBYTE(v6) = 0;
    result = a1;
    *a1 = (unsigned __int64)v6;
  }
  else
  {
    if ( word_180391F18[a3] == (_WORD)a2 )
    {
      LOBYTE(v6) = 1;
      v4 = &v6;
      *((_QWORD *)&v6 + 1) = a3;
    }
    else
    {
      v4 = (__int128 *)Microsoft::Diagnostics::FilterType::_from_value_loop(&v6, a2, a3 + 1);
    }
    v6 = *v4;
    result = a1;
    *a1 = v6;
  }
  return result;
}
