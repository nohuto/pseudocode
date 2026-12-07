/*
 * XREFs of ??$_Emplace_reallocate@VCbsLanguageFeature@@@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@QEAAPEAVCbsLanguageFeature@@QEAV2@$$QEAV2@@Z
 * Callers:
 *     ??$FeatureVectorFromEnumeration@VCbsLanguageFeature@@$$A6A_NAEBV1@@Z@CbsSession@@AEBA?AV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEBUEnumerateFeaturesResult@@A6A_NAEBVCbsLanguageFeature@@@Z@Z
 * Callees:
 *     ??$_Uninitialized_move@PEAVCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@YAPEAVCbsLanguageFeature@@QEAV1@0PEAV1@AEAV?$allocator@VCbsLanguageFeature@@@0@@Z
 *     ??0CbsLanguageFeature@@QEAA@$$QEAV0@@Z
 *     ?_Calculate_growth@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEBA_K_K@Z
 *     ?_Change_array@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEAAXQEAVCbsLanguageFeature@@_K1@Z
 *     ?allocate@?$allocator@VCbsLanguageFeature@@@std@@QEAAPEAVCbsLanguageFeature@@_K@Z
 */

__int64 __fastcall std::vector<CbsLanguageFeature>::_Emplace_reallocate<CbsLanguageFeature>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // rsi
  unsigned __int64 v6; // rax
  __int64 v7; // r12
  unsigned __int64 v8; // r15
  __int64 v9; // rcx
  CbsLanguageFeature *v10; // rax
  CbsLanguageFeature *v11; // rbx
  __int64 v12; // rsi
  __int64 v13; // rdx
  CbsLanguageFeature *v14; // r8
  __int64 v15; // rcx
  __int64 result; // rax
  CbsLanguageFeature *v17; // [rsp+20h] [rbp-48h]
  CbsLanguageFeature *v18; // [rsp+70h] [rbp+8h]

  v5 = (a2 - *a1) / 192;
  v6 = 0xAAAAAAAAAAAAAAABuLL * ((a1[1] - *a1) >> 6);
  if ( v6 == 0x155555555555555LL )
  {
    std::_Xlength_error((__int64)"vector too long");
  }
  v7 = v6 + 1;
  v8 = std::vector<CbsLanguageFeature>::_Calculate_growth(a1, v6 + 1);
  v10 = (CbsLanguageFeature *)std::allocator<CbsLanguageFeature>::allocate(v9, v8);
  v11 = v10;
  v17 = v10;
  v12 = (__int64)v10 + 192 * v5;
  try
  {
    CbsLanguageFeature::CbsLanguageFeature(v12, a3);
    v18 = (CbsLanguageFeature *)v12;
    v13 = a1[1];
    v14 = v11;
    v15 = *a1;
    if ( a2 != v13 )
    {
      std::_Uninitialized_move<CbsLanguageFeature *>(v15, a2, v11);
      v18 = v11;
      v14 = (CbsLanguageFeature *)(v12 + 192);
      v13 = a1[1];
      v15 = a2;
    }
    std::_Uninitialized_move<CbsLanguageFeature *>(v15, v13, v14);
    std::vector<CbsLanguageFeature>::_Change_array((__int64)a1, (__int64)v11, v7, v8);
    result = v12;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<CbsLanguageFeature>>(v18, (CbsLanguageFeature *)(v12 + 192));
    std::_Deallocate<16,0>(v17, 192 * v8);
    throw;
  }
  return result;
}
