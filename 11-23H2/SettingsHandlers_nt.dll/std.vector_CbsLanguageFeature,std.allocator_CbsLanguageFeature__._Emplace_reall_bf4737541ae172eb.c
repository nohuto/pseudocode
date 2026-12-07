/*
 * XREFs of ??$_Emplace_reallocate@AEBVCbsLanguageFeature@@@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@QEAAPEAVCbsLanguageFeature@@QEAV2@AEBV2@@Z
 * Callers:
 *     ??R_lambda_9fe75015539786c3715223054b49a399_@@QEBAXW4PayloadType@@@Z
 *     ?RequestInstallInternal@AddVoicesSingleton@Speech@SystemSettings@@AEAAJAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z
 *     ?RequestUninstallInternal@AddVoicesSingleton@Speech@SystemSettings@@AEAAJAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z
 * Callees:
 *     ??$_Uninitialized_move@PEAVCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@YAPEAVCbsLanguageFeature@@QEAV1@0PEAV1@AEAV?$allocator@VCbsLanguageFeature@@@0@@Z
 *     ??0CbsLanguageFeature@@QEAA@AEBV0@@Z
 *     ?_Calculate_growth@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEBA_K_K@Z
 *     ?_Change_array@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEAAXQEAVCbsLanguageFeature@@_K1@Z
 *     ?allocate@?$allocator@VCbsLanguageFeature@@@std@@QEAAPEAVCbsLanguageFeature@@_K@Z
 */

char *__fastcall std::vector<CbsLanguageFeature>::_Emplace_reallocate<CbsLanguageFeature const &>(
        __int64 *a1,
        __int64 a2,
        const struct CbsLanguageFeature *a3)
{
  __int64 v5; // rsi
  unsigned __int64 v6; // rax
  __int64 v7; // r13
  unsigned __int64 v8; // r15
  __int64 v9; // rcx
  CbsLanguageFeature *v10; // rdi
  char *v11; // rsi
  __int64 v12; // rdx
  CbsLanguageFeature *v13; // r8
  __int64 v14; // rcx
  CbsLanguageFeature *v16; // [rsp+70h] [rbp+8h]

  v5 = (a2 - *a1) / 192;
  v6 = 0xAAAAAAAAAAAAAAABuLL * ((a1[1] - *a1) >> 6);
  if ( v6 == 0x155555555555555LL )
  {
    std::_Xlength_error((__int64)"vector too long");
  }
  v7 = v6 + 1;
  v8 = std::vector<CbsLanguageFeature>::_Calculate_growth(a1, v6 + 1);
  v10 = (CbsLanguageFeature *)std::allocator<CbsLanguageFeature>::allocate(v9, v8);
  v11 = (char *)v10 + 192 * v5;
  try
  {
    CbsLanguageFeature::CbsLanguageFeature((CbsLanguageFeature *)v11, a3);
    v16 = (CbsLanguageFeature *)v11;
    v12 = a1[1];
    v13 = v10;
    v14 = *a1;
    if ( a2 != v12 )
    {
      std::_Uninitialized_move<CbsLanguageFeature *>(v14, a2, v10);
      v16 = v10;
      v13 = (CbsLanguageFeature *)(v11 + 192);
      v12 = a1[1];
      v14 = a2;
    }
    std::_Uninitialized_move<CbsLanguageFeature *>(v14, v12, v13);
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<CbsLanguageFeature>>(v16, (CbsLanguageFeature *)(v11 + 192));
    std::_Deallocate<16,0>(v10, 192 * v8);
    throw;
  }
  std::vector<CbsLanguageFeature>::_Change_array((__int64)a1, (__int64)v10, v7, v8);
  return v11;
}
