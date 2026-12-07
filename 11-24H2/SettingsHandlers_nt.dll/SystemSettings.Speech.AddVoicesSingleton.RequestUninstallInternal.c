/*
 * XREFs of ?RequestUninstallInternal@AddVoicesSingleton@Speech@SystemSettings@@AEAAJAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z
 * Callers:
 *     ?RequestUninstall@AddVoicesSingleton@Speech@SystemSettings@@QEAAJV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Emplace_reallocate@AEBVCbsLanguageFeature@@@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEAAPEAVCbsLanguageFeature@@QEAV2@AEBV2@@Z
 *     ??$find@X@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_KV?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@std@@@std@@@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??0CbsLanguageFeature@@QEAA@AEBV0@@Z
 *     ?_Tidy@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEAAXXZ
 *     ?GetCbsLanguageFeatureIds@@YA?AV?$vector@UCbsLanguageFeatureId@@V?$allocator@UCbsLanguageFeatureId@@@std@@@std@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@2@0@Z
 *     ?IsPackageInState@AddVoicesSingleton@Speech@SystemSettings@@AEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4PayloadState@@@Z
 *     ?IsVoicePackageIndependent@AddVoicesSingleton@Speech@SystemSettings@@QEAA_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Speech::AddVoicesSingleton::RequestUninstallInternal(__int64 a1, __int64 a2)
{
  CbsLanguageFeature *v3; // r14
  _QWORD *v4; // rsi
  _QWORD *v5; // r12
  CbsLanguageFeature *v6; // rdi
  __int64 v7; // rbx
  const char *v8; // r9
  __int64 result; // rax
  char *v10; // rax
  __int64 v11; // [rsp+20h] [rbp-78h] BYREF
  __int128 v12; // [rsp+30h] [rbp-68h] BYREF
  CbsLanguageFeature *v13; // [rsp+40h] [rbp-58h]
  void *v14[4]; // [rsp+48h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v12 = 0LL;
  v3 = 0LL;
  v13 = 0LL;
  v4 = *(_QWORD **)a2;
  v5 = *(_QWORD **)(a2 + 8);
  v6 = (CbsLanguageFeature *)_mm_srli_si128((__m128i)0LL, 8).m128i_u64[0];
  try
  {
    while ( v4 != v5 )
    {
      std::_Hash<std::_Umap_traits<std::wstring,unsigned __int64,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::find<void>(
        (_QWORD *)(a1 + 376),
        &v11,
        v4);
      v7 = v11;
      if ( v11 == *(_QWORD *)(a1 + 384) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          326LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\addvoicessingleton.cpp",
          (const char *)0x80070057LL);
        std::vector<CbsLanguageFeature>::_Tidy((__int64)&v12);
        return 2147942487LL;
      }
      if ( SystemSettings::Speech::AddVoicesSingleton::IsPackageInState(a1, v4, 5) )
      {
        v10 = (char *)std::wstring::wstring((__int64)v14, (__int64)v4);
        if ( SystemSettings::Speech::AddVoicesSingleton::IsVoicePackageIndependent(a1, v10) )
        {
          if ( v6 == v3 )
          {
            std::vector<CbsLanguageFeature>::_Emplace_reallocate<CbsLanguageFeature const &>(
              (__int64 *)&v12,
              (__int64)v6,
              (const struct CbsLanguageFeature *)(v7 + 48));
            v3 = v13;
            v6 = (CbsLanguageFeature *)*((_QWORD *)&v12 + 1);
          }
          else
          {
            CbsLanguageFeature::CbsLanguageFeature(v6, (const struct CbsLanguageFeature *)(v7 + 48));
            v6 = (CbsLanguageFeature *)((char *)v6 + 192);
            *((_QWORD *)&v12 + 1) = v6;
          }
        }
      }
      v4 += 4;
    }
    if ( 0xAAAAAAAAAAAAAAABuLL * ((__int64)((__int64)v6 - v12) >> 6) )
    {
      GetCbsLanguageFeatureIds(v14, (__int64 *)v12, (__int64 *)v6);
      RequestFeaturesUninstallation((__int64)v14[0], 0xAAAAAAAAAAAAAAABuLL * (((char *)v14[1] - (char *)v14[0]) >> 3));
      if ( v14[0] )
      {
        std::_Deallocate<16,0>(v14[0], 8 * (((char *)v14[2] - (char *)v14[0]) >> 3));
      }
    }
    std::vector<CbsLanguageFeature>::_Tidy((__int64)&v12);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x154,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\addvoicessingleton.cpp",
                           v8);
  }
  return result;
}
