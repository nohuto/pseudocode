/*
 * XREFs of ?RequestUninstallInternal@AddVoicesSingleton@Speech@SystemSettings@@AEAAJAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1800CFBDC
 * Callers:
 *     ?RequestUninstall@AddVoicesSingleton@Speech@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800CFA6C (-RequestUninstall@AddVoicesSingleton@Speech@SystemSettings@@QEAAJAEBV-$basic_string@GU-$char_tra.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$find@X@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_KV?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@std@@@std@@@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180029D64 (--$find@X@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocat_ea_180029D64.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002A534 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$_Destroy_range@V?$allocator@VCbsLanguageFeature@@@std@@@std@@YAXPEAVCbsLanguageFeature@@QEAV1@AEAV?$allocator@VCbsLanguageFeature@@@0@@Z @ 0x1800C932C (--$_Destroy_range@V-$allocator@VCbsLanguageFeature@@@std@@@std@@YAXPEAVCbsLanguageFeature@@QEAV1.c)
 *     ??$_Emplace_reallocate@AEBVCbsLanguageFeature@@@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@QEAAPEAVCbsLanguageFeature@@QEAV2@AEBV2@@Z @ 0x1800C93AC (--$_Emplace_reallocate@AEBVCbsLanguageFeature@@@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsL.c)
 *     ??0CbsLanguageFeature@@QEAA@AEBV0@@Z @ 0x1800CC9F0 (--0CbsLanguageFeature@@QEAA@AEBV0@@Z.c)
 *     ?GetCbsLanguageFeatureIds@@YA?AV?$vector@UCbsLanguageFeatureId@@V?$allocator@UCbsLanguageFeatureId@@@std@@@std@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@2@0@Z @ 0x1800CE894 (-GetCbsLanguageFeatureIds@@YA-AV-$vector@UCbsLanguageFeatureId@@V-$allocator@UCbsLanguageFeature.c)
 *     ?GetPackageState@AddVoicesSingleton@Speech@SystemSettings@@AEAA?AW4PayloadState@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800CE960 (-GetPackageState@AddVoicesSingleton@Speech@SystemSettings@@AEAA-AW4PayloadState@@AEBV-$basic_str.c)
 *     ?IsVoicePackageIndependent@AddVoicesSingleton@Speech@SystemSettings@@QEAA_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800CEC88 (-IsVoicePackageIndependent@AddVoicesSingleton@Speech@SystemSettings@@QEAA_NV-$basic_string@GU-$c.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Speech::AddVoicesSingleton::RequestUninstallInternal(
        __int64 a1,
        char **a2,
        __int64 a3,
        const char *a4)
{
  char *v4; // rsi
  char *v5; // r14
  char *v6; // r15
  char *v7; // rdi
  __int64 v8; // rcx
  __int64 v9; // rbx
  char *v10; // rbx
  __int64 result; // rax
  char *v12; // rax
  __int64 v13; // rcx
  char *v14; // rbx
  __int64 v15; // [rsp+20h] [rbp-68h] BYREF
  __int128 v16; // [rsp+30h] [rbp-58h] BYREF
  char *v17; // [rsp+40h] [rbp-48h]
  char *v18[4]; // [rsp+48h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v16 = 0LL;
  v4 = 0LL;
  v17 = 0LL;
  v5 = *a2;
  v6 = a2[1];
  v7 = 0LL;
  try
  {
    while ( v5 != v6 )
    {
      std::_Hash<std::_Umap_traits<std::wstring,unsigned __int64,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::find<void>(
        &dword_18033CE28,
        &v15,
        v5);
      v9 = v15;
      if ( v15 == qword_18033CE30 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xEF,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\addvoicessingleton.cpp",
          (const char *)0x80070057LL);
        v10 = (char *)v16;
        if ( (_QWORD)v16 )
        {
          std::_Destroy_range<std::allocator<CbsLanguageFeature>>((_QWORD *)v16, v7);
          std::_Deallocate<16,0>(v10, (v4 - v10) >> 6 << 6);
        }
        return 2147942487LL;
      }
      if ( (unsigned int)SystemSettings::Speech::AddVoicesSingleton::GetPackageState(v8, v5) == 5 )
      {
        v12 = (char *)std::wstring::wstring(v18, (__int64)v5);
        if ( SystemSettings::Speech::AddVoicesSingleton::IsVoicePackageIndependent(v13, v12) )
        {
          if ( v7 == v4 )
          {
            std::vector<CbsLanguageFeature>::_Emplace_reallocate<CbsLanguageFeature const &>(
              (__int64 *)&v16,
              v7,
              (const struct CbsLanguageFeature *)(v9 + 48));
            v4 = v17;
            v7 = (char *)*((_QWORD *)&v16 + 1);
          }
          else
          {
            CbsLanguageFeature::CbsLanguageFeature(
              (CbsLanguageFeature *)v7,
              (const struct CbsLanguageFeature *)(v9 + 48));
            v7 += 192;
            *((_QWORD *)&v16 + 1) = v7;
          }
        }
      }
      v5 += 32;
    }
    v14 = (char *)v16;
    if ( 0xAAAAAAAAAAAAAAABuLL * ((__int64)&v7[-v16] >> 6) )
    {
      GetCbsLanguageFeatureIds(v18, (__int64 *)v16, (__int64 *)v7);
      RequestFeaturesUninstallation(v18[0], 0xAAAAAAAAAAAAAAABuLL * ((v18[1] - v18[0]) >> 3));
      if ( v18[0] )
        std::_Deallocate<16,0>(v18[0], 8 * ((v18[2] - v18[0]) >> 3));
    }
    if ( v14 )
    {
      std::_Destroy_range<std::allocator<CbsLanguageFeature>>(v14, v7);
      std::_Deallocate<16,0>(v14, (v4 - v14) >> 6 << 6);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xFD,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\addvoicessingleton.cpp",
                           a4);
  }
  return result;
}
