/*
 * XREFs of ??$PartitionFeaturesByType@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@@LanguageFeaturesRegistrar@@CA?AV?$map@W4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@U?$less@W4PayloadType@@@3@V?$allocator@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@3@@std@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@2@0AEBV?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@2@@Z @ 0x1800C8E40
 * Callers:
 *     ??$?0$00@LanguageFeaturesRegistrar@@QEAA@AEAY00$$CBW4PayloadType@@@Z @ 0x1800C8810 (--$-0$00@LanguageFeaturesRegistrar@@QEAA@AEAY00$$CBW4PayloadType@@@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18001FA20 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??R_lambda_9fe75015539786c3715223054b49a399_@@QEBAXW4PayloadType@@@Z @ 0x1800CDFA0 (--R_lambda_9fe75015539786c3715223054b49a399_@@QEBAXW4PayloadType@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall LanguageFeaturesRegistrar::PartitionFeaturesByType<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<CbsLanguageFeature>>>>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        unsigned int **a4)
{
  _QWORD *v6; // rax
  unsigned int *v7; // rsi
  unsigned int *i; // rbx
  _QWORD v10[8]; // [rsp+28h] [rbp-40h] BYREF
  __int64 v11; // [rsp+78h] [rbp+10h] BYREF
  __int64 v12; // [rsp+80h] [rbp+18h] BYREF

  v12 = a3;
  v11 = a2;
  v10[3] = a1;
  *a1 = 0LL;
  a1[1] = 0LL;
  v6 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x40uLL);
  *v6 = v6;
  v6[1] = v6;
  v6[2] = v6;
  *((_WORD *)v6 + 12) = 257;
  *a1 = v6;
  v10[0] = &v11;
  v10[1] = &v12;
  v10[2] = a1;
  v7 = a4[1];
  for ( i = *a4; i != v7; ++i )
    _lambda_9fe75015539786c3715223054b49a399_::operator()(v10, *i);
  return a1;
}
