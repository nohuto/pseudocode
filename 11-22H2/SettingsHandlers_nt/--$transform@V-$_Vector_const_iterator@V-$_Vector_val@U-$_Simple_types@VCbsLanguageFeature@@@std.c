/*
 * XREFs of ??$transform@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@V?$back_insert_iterator@V?$vector@UCbsLanguageFeatureId@@V?$allocator@UCbsLanguageFeatureId@@@std@@@std@@@2@V_lambda_34520660511a5ff99addfd09115d9644_@@@std@@YA?AV?$back_insert_iterator@V?$vector@UCbsLanguageFeatureId@@V?$allocator@UCbsLanguageFeatureId@@@std@@@std@@@0@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@0@0V10@V_lambda_34520660511a5ff99addfd09115d9644_@@@Z @ 0x1800CB364
 * Callers:
 *     ?GetCbsLanguageFeatureIds@@YA?AV?$vector@UCbsLanguageFeatureId@@V?$allocator@UCbsLanguageFeatureId@@@std@@@std@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@2@0@Z @ 0x1800CD654 (-GetCbsLanguageFeatureIds@@YA-AV-$vector@UCbsLanguageFeatureId@@V-$allocator@UCbsLanguageFeature.c)
 * Callees:
 *     ??$_Emplace_reallocate@UCbsLanguageFeatureId@@@?$vector@UCbsLanguageFeatureId@@V?$allocator@UCbsLanguageFeatureId@@@std@@@std@@QEAAPEAUCbsLanguageFeatureId@@QEAU2@$$QEAU2@@Z @ 0x1800C91E0 (--$_Emplace_reallocate@UCbsLanguageFeatureId@@@-$vector@UCbsLanguageFeatureId@@V-$allocator@UCbs.c)
 */

_QWORD *__fastcall std::transform<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<CbsLanguageFeature>>>,std::back_insert_iterator<std::vector<CbsLanguageFeatureId>>,_lambda_34520660511a5ff99addfd09115d9644_>(
        _QWORD *a1,
        __int64 *a2,
        __int64 *a3,
        __int64 a4)
{
  __int64 *v7; // rsi
  __int64 *v8; // rax
  bool v9; // cf
  __int64 *v10; // rax
  __int64 v11; // rdx
  __int64 *v12; // xmm1_8
  _QWORD *result; // rax
  __int128 v14; // [rsp+20h] [rbp-28h] BYREF
  __int64 *v15; // [rsp+30h] [rbp-18h]

  if ( a2 != a3 )
  {
    v7 = a2 + 19;
    do
    {
      v8 = v7;
      if ( (unsigned __int64)v7[3] >= 8 )
        v8 = (__int64 *)*v7;
      v9 = (unsigned __int64)*(v7 - 16) < 8;
      *(_QWORD *)&v14 = v8;
      DWORD2(v14) = *((_DWORD *)v7 + 8);
      v10 = v7 - 19;
      if ( !v9 )
        v10 = (__int64 *)*v10;
      v11 = *(_QWORD *)(a4 + 8);
      v15 = v10;
      if ( v11 == *(_QWORD *)(a4 + 16) )
      {
        std::vector<CbsLanguageFeatureId>::_Emplace_reallocate<CbsLanguageFeatureId>(
          (const void **)a4,
          (_BYTE *)v11,
          (__int64)&v14);
      }
      else
      {
        v12 = v15;
        *(_OWORD *)v11 = v14;
        *(_QWORD *)(v11 + 16) = v12;
        *(_QWORD *)(a4 + 8) += 24LL;
      }
      v7 += 24;
    }
    while ( v7 - 19 != a3 );
  }
  result = a1;
  *a1 = a4;
  return result;
}
