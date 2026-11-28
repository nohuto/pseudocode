/*
 * XREFs of ??4?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800CCC08
 * Callers:
 *     ??R_lambda_9fe75015539786c3715223054b49a399_@@QEBAXW4PayloadType@@@Z @ 0x1800CCEBC (--R_lambda_9fe75015539786c3715223054b49a399_@@QEBAXW4PayloadType@@@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEAAXXZ @ 0x1800D1E98 (-_Tidy@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@AEAAXXZ.c)
 */

_QWORD *__fastcall std::vector<CbsLanguageFeature>::operator=(_QWORD *a1, _QWORD *a2)
{
  if ( a1 != a2 )
  {
    std::vector<CbsLanguageFeature>::_Tidy(a1);
    *a1 = *a2;
    a1[1] = a2[1];
    a1[2] = a2[2];
    *a2 = 0LL;
    a2[1] = 0LL;
    a2[2] = 0LL;
  }
  return a1;
}
