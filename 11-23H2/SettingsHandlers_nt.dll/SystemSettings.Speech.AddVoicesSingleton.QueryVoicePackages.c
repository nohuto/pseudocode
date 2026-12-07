/*
 * XREFs of ?QueryVoicePackages@AddVoicesSingleton@Speech@SystemSettings@@AEAAJXZ
 * Callers:
 *     ?OnSingletonInit@AddVoicesSingleton@Speech@SystemSettings@@MEAAJXZ
 * Callees:
 *     ??$?0VCbsLanguageSession@@$00@LanguageFeaturesRegistrar@@QEAA@AEBVCbsLanguageSession@@AEAY00$$CBW4PayloadType@@@Z
 *     ??0?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@@2@@std@@QEAA@XZ
 *     ??1?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@@2@$0A@@std@@@std@@QEAA@XZ
 *     ??1?$unique_ptr@VLanguageFeaturesRegistrar@@U?$default_delete@VLanguageFeaturesRegistrar@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ
 *     ?swap@?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXAEAV12@@Z
 *     __security_check_cookie
 *     LanguageFeaturesRegistrar::ForEachFeature__lambda_0c21c4d63fed7423a3052121ba639055___
 *     memset_0
 *     std::_Sort_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall SystemSettings::Speech::AddVoicesSingleton::QueryVoicePackages(
        SystemSettings::Speech::AddVoicesSingleton *this)
{
  void **v2; // rbx
  const enum PayloadType (*v3)[1]; // r8
  __int64 v4; // r9
  __int64 *v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  _QWORD *v9; // r8
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  char v18; // [rsp+20h] [rbp-168h]
  _QWORD v19[3]; // [rsp+28h] [rbp-160h] BYREF
  const wchar_t *v20; // [rsp+40h] [rbp-148h] BYREF
  _BYTE v21[200]; // [rsp+48h] [rbp-140h] BYREF
  void **v22; // [rsp+110h] [rbp-78h] BYREF
  __int128 v23; // [rsp+118h] [rbp-70h] BYREF
  __int64 v24; // [rsp+128h] [rbp-60h]
  int v25; // [rsp+130h] [rbp-58h] BYREF
  __int64 v26; // [rsp+138h] [rbp-50h]
  __int64 v27; // [rsp+140h] [rbp-48h]
  __int64 v28; // [rsp+148h] [rbp-40h]
  __int64 v29; // [rsp+150h] [rbp-38h]
  __int64 v30; // [rsp+158h] [rbp-30h]
  __int64 v31; // [rsp+160h] [rbp-28h]
  __int64 v32; // [rsp+168h] [rbp-20h]

  v2 = (void **)operator new(40LL);
  v22 = v2;
  memset_0(v21, 0, 0xC0uLL);
  v20 = L"LanguageFeaturesOnDemand";
  LanguageFeaturesRegistrar::LanguageFeaturesRegistrar(
    (LanguageFeaturesRegistrar *)v2,
    (const struct CbsLanguageSession *)&v20,
    v3);
  v22 = v2;
  v23 = 0LL;
  v24 = 0LL;
  std::unordered_map<std::wstring,CbsLanguageFeature>::unordered_map<std::wstring,CbsLanguageFeature>((__int64)&v25);
  v19[0] = this;
  v19[1] = &v23;
  v19[2] = &v25;
  LanguageFeaturesRegistrar::ForEachFeature__lambda_0c21c4d63fed7423a3052121ba639055___((__int64)v2, (__int64)v19);
  LOBYTE(v4) = v18;
  std::_Sort_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___(
    (__int128 *)v23,
    *((__int128 **)&v23 + 1),
    (__int64)(*((_QWORD *)&v23 + 1) - v23) >> 5,
    v4);
  v5 = (__int64 *)((char *)this + 168);
  if ( (__int128 *)((char *)this + 168) != &v23 )
  {
    v6 = *v5;
    *v5 = v23;
    *(_QWORD *)&v23 = v6;
    v7 = *((_QWORD *)this + 22);
    *((_QWORD *)this + 22) = *((_QWORD *)&v23 + 1);
    *((_QWORD *)&v23 + 1) = v7;
    v8 = *((_QWORD *)this + 23);
    *((_QWORD *)this + 23) = v24;
    v24 = v8;
  }
  if ( (int *)((char *)this + 312) != &v25 )
  {
    std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>::swap((int *)this + 78, &v25);
    v10 = v9[1];
    v9[1] = v26;
    v26 = v10;
    v11 = v9[2];
    v9[2] = v27;
    v27 = v11;
    v12 = v9[3];
    v9[3] = v28;
    v28 = v12;
    v13 = v9[4];
    v9[4] = v29;
    v29 = v13;
    v14 = v9[5];
    v9[5] = v30;
    v30 = v14;
    v15 = v9[6];
    v9[6] = v31;
    v31 = v15;
    v16 = v9[7];
    v9[7] = v32;
    v32 = v16;
  }
  std::_Hash<std::_Umap_traits<std::wstring,CbsLanguageFeature,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,CbsLanguageFeature>>,0>>::~_Hash<std::_Umap_traits<std::wstring,CbsLanguageFeature,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,CbsLanguageFeature>>,0>>((__int64)&v25);
  std::vector<std::wstring>::_Tidy((__int64)&v23);
  std::unique_ptr<LanguageFeaturesRegistrar>::~unique_ptr<LanguageFeaturesRegistrar>(&v22);
  return 0LL;
}
