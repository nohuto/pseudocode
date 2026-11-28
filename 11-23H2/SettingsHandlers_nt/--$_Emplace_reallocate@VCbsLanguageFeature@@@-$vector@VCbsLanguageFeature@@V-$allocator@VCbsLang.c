/*
 * XREFs of ??$_Emplace_reallocate@VCbsLanguageFeature@@@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@QEAAPEAVCbsLanguageFeature@@QEAV2@$$QEAV2@@Z @ 0x1800C9330
 * Callers:
 *     ??$FeatureVectorFromEnumeration@VCbsLanguageFeature@@$$A6A_NAEBV1@@Z@CbsSession@@AEBA?AV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEBUEnumerateFeaturesResult@@A6A_NAEBVCbsLanguageFeature@@@Z@Z @ 0x1800C82B8 (--$FeatureVectorFromEnumeration@VCbsLanguageFeature@@$$A6A_NAEBV1@@Z@CbsSession@@AEBA-AV-$vector.c)
 * Callees:
 *     ??$_Uninitialized_move@PEAVCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@YAPEAVCbsLanguageFeature@@QEAV1@0PEAV1@AEAV?$allocator@VCbsLanguageFeature@@@0@@Z @ 0x1800CAF7C (--$_Uninitialized_move@PEAVCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@YAP.c)
 *     ??0CbsLanguageFeature@@QEAA@$$QEAV0@@Z @ 0x1800CC0AC (--0CbsLanguageFeature@@QEAA@$$QEAV0@@Z.c)
 *     ?_Calculate_growth@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEBA_K_K@Z @ 0x1800CF764 (-_Calculate_growth@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@A.c)
 *     ?_Change_array@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEAAXQEAVCbsLanguageFeature@@_K1@Z @ 0x1800CFAD8 (-_Change_array@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@AEAAX.c)
 *     ?allocate@?$allocator@VCbsLanguageFeature@@@std@@QEAAPEAVCbsLanguageFeature@@_K@Z @ 0x1800D2364 (-allocate@-$allocator@VCbsLanguageFeature@@@std@@QEAAPEAVCbsLanguageFeature@@_K@Z.c)
 */

__int64 __fastcall std::vector<CbsLanguageFeature>::_Emplace_reallocate<CbsLanguageFeature>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // rsi
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // r12
  __int64 v8; // r15
  __int64 v9; // rcx
  __int64 v10; // rax
  CbsLanguageFeature *v11; // rbx
  __int64 v12; // rsi
  __int64 v13; // rdx
  CbsLanguageFeature *v14; // r8
  __int64 v15; // rcx
  __int64 result; // rax
  __int64 v17; // [rsp+20h] [rbp-48h]
  void *v18; // [rsp+20h] [rbp-48h]
  CbsLanguageFeature *v19; // [rsp+70h] [rbp+8h]

  v5 = (a2 - *a1) / 192;
  v6 = 0xAAAAAAAAAAAAAAABuLL * ((a1[1] - *a1) >> 6);
  if ( v6 == 0x155555555555555LL )
    std::_Xlength_error("vector too long");
  v7 = v6 + 1;
  v8 = std::vector<CbsLanguageFeature>::_Calculate_growth(a1, v6 + 1);
  v10 = std::allocator<CbsLanguageFeature>::allocate(v9, v8);
  v11 = (CbsLanguageFeature *)v10;
  v17 = v10;
  v12 = v10 + 192 * v5;
  try
  {
    CbsLanguageFeature::CbsLanguageFeature(v12, a3);
    v19 = (CbsLanguageFeature *)v12;
    v13 = a1[1];
    v14 = v11;
    v15 = *a1;
    if ( a2 != v13 )
    {
      std::_Uninitialized_move<CbsLanguageFeature *>(v15, a2, v11);
      v19 = v11;
      v14 = (CbsLanguageFeature *)(v12 + 192);
      v13 = a1[1];
      v15 = a2;
    }
    std::_Uninitialized_move<CbsLanguageFeature *>(v15, v13, v14);
    std::vector<CbsLanguageFeature>::_Change_array(a1, v11, v7, v8, v17);
    result = v12;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<CbsLanguageFeature>>(v19, (CbsLanguageFeature *)(v12 + 192));
    std::_Deallocate<16,0>(v18, 192 * v8);
    throw;
  }
  return result;
}
