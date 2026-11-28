/*
 * XREFs of ??$_Emplace_reallocate@AEBVCbsLanguageFeature@@@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@QEAAPEAVCbsLanguageFeature@@QEAV2@AEBV2@@Z @ 0x1800C8FA0
 * Callers:
 *     ??R_lambda_9fe75015539786c3715223054b49a399_@@QEBAXW4PayloadType@@@Z @ 0x1800CCEBC (--R_lambda_9fe75015539786c3715223054b49a399_@@QEBAXW4PayloadType@@@Z.c)
 *     ?RequestInstallInternal@AddVoicesSingleton@Speech@SystemSettings@@AEAAJAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1800CE014 (-RequestInstallInternal@AddVoicesSingleton@Speech@SystemSettings@@AEAAJAEBV-$vector@V-$basic_str.c)
 *     ?RequestUninstallInternal@AddVoicesSingleton@Speech@SystemSettings@@AEAAJAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1800CE3F0 (-RequestUninstallInternal@AddVoicesSingleton@Speech@SystemSettings@@AEAAJAEBV-$vector@V-$basic_s.c)
 * Callees:
 *     ??$_Uninitialized_move@PEAVCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@YAPEAVCbsLanguageFeature@@QEAV1@0PEAV1@AEAV?$allocator@VCbsLanguageFeature@@@0@@Z @ 0x1800CAF7C (--$_Uninitialized_move@PEAVCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@YAP.c)
 *     ??0CbsLanguageFeature@@QEAA@AEBV0@@Z @ 0x1800CC12C (--0CbsLanguageFeature@@QEAA@AEBV0@@Z.c)
 *     ?_Calculate_growth@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEBA_K_K@Z @ 0x1800CF764 (-_Calculate_growth@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@A.c)
 *     ?_Change_array@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEAAXQEAVCbsLanguageFeature@@_K1@Z @ 0x1800CFAD8 (-_Change_array@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@AEAAX.c)
 *     ?allocate@?$allocator@VCbsLanguageFeature@@@std@@QEAAPEAVCbsLanguageFeature@@_K@Z @ 0x1800D2364 (-allocate@-$allocator@VCbsLanguageFeature@@@std@@QEAAPEAVCbsLanguageFeature@@_K@Z.c)
 */

char *__fastcall std::vector<CbsLanguageFeature>::_Emplace_reallocate<CbsLanguageFeature const &>(
        __int64 *a1,
        __int64 a2,
        const struct CbsLanguageFeature *a3)
{
  __int64 v5; // rsi
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // r13
  __int64 v8; // r15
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
    std::_Xlength_error("vector too long");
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
  std::vector<CbsLanguageFeature>::_Change_array(a1, v10, v7, v8, v10);
  return v11;
}
