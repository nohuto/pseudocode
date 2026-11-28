/*
 * XREFs of ?QueryVoicePackages@AddVoicesSingleton@Speech@SystemSettings@@AEAAJXZ @ 0x1800CDCD8
 * Callers:
 *     ?OnSingletonInit@AddVoicesSingleton@Speech@SystemSettings@@MEAAJXZ @ 0x1800CDC00 (-OnSingletonInit@AddVoicesSingleton@Speech@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000D3A4 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x18000D620 (memset_0.c)
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x18004F3FC (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     ??$?0VCbsLanguageSession@@$00@LanguageFeaturesRegistrar@@QEAA@AEBVCbsLanguageSession@@AEAY00$$CBW4PayloadType@@@Z @ 0x1800C8214 (--$-0VCbsLanguageSession@@$00@LanguageFeaturesRegistrar@@QEAA@AEBVCbsLanguageSession@@AEAY00$$CB.c)
 *     LanguageFeaturesRegistrar::ForEachFeature__lambda_0c21c4d63fed7423a3052121ba639055___ @ 0x1800C8548 (LanguageFeaturesRegistrar--ForEachFeature__lambda_0c21c4d63fed7423a3052121ba639055___.c)
 *     std::_Sort_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x1800CAB90 (std--_Sort_unchecked_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allo.c)
 *     ??0?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@@2@@std@@QEAA@XZ @ 0x1800CBBDC (--0-$unordered_map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@VCbsLanguageFea.c)
 *     ??1?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x1800CC5CC (--1-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@VCbsLan.c)
 *     ??1?$unique_ptr@VLanguageFeaturesRegistrar@@U?$default_delete@VLanguageFeaturesRegistrar@@@std@@@std@@QEAA@XZ @ 0x1800CC8CC (--1-$unique_ptr@VLanguageFeaturesRegistrar@@U-$default_delete@VLanguageFeaturesRegistrar@@@std@@.c)
 *     ?swap@?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXAEAV12@@Z @ 0x1800D2A18 (-swap@-$_Uhash_compare@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U-$hash@V-$.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall SystemSettings::Speech::AddVoicesSingleton::QueryVoicePackages(
        SystemSettings::Speech::AddVoicesSingleton *this)
{
  LanguageFeaturesRegistrar *v2; // rbx
  const enum PayloadType (*v3)[1]; // r8
  __int64 *v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  _QWORD *v8; // r8
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  char v17; // [rsp+20h] [rbp-168h]
  _QWORD v18[3]; // [rsp+28h] [rbp-160h] BYREF
  const wchar_t *v19; // [rsp+40h] [rbp-148h] BYREF
  _BYTE v20[200]; // [rsp+48h] [rbp-140h] BYREF
  LanguageFeaturesRegistrar *v21; // [rsp+110h] [rbp-78h] BYREF
  __int128 v22; // [rsp+118h] [rbp-70h] BYREF
  __int64 v23; // [rsp+128h] [rbp-60h]
  _BYTE v24[8]; // [rsp+130h] [rbp-58h] BYREF
  __int64 v25; // [rsp+138h] [rbp-50h]
  __int64 v26; // [rsp+140h] [rbp-48h]
  __int64 v27; // [rsp+148h] [rbp-40h]
  __int64 v28; // [rsp+150h] [rbp-38h]
  __int64 v29; // [rsp+158h] [rbp-30h]
  __int64 v30; // [rsp+160h] [rbp-28h]
  __int64 v31; // [rsp+168h] [rbp-20h]

  v2 = (LanguageFeaturesRegistrar *)operator new(0x28uLL);
  v21 = v2;
  memset_0(v20, 0, 0xC0uLL);
  v19 = L"LanguageFeaturesOnDemand";
  LanguageFeaturesRegistrar::LanguageFeaturesRegistrar(v2, (const struct CbsLanguageSession *)&v19, v3);
  v21 = v2;
  v22 = 0LL;
  v23 = 0LL;
  std::unordered_map<std::wstring,CbsLanguageFeature>::unordered_map<std::wstring,CbsLanguageFeature>((__int64)v24);
  v18[0] = this;
  v18[1] = &v22;
  v18[2] = v24;
  LanguageFeaturesRegistrar::ForEachFeature__lambda_0c21c4d63fed7423a3052121ba639055___((__int64)v2, (__int64)v18);
  std::_Sort_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___(
    (char *)v22,
    *((char **)&v22 + 1),
    (__int64)(*((_QWORD *)&v22 + 1) - v22) >> 5,
    v17);
  v4 = (__int64 *)((char *)this + 168);
  if ( (__int128 *)((char *)this + 168) != &v22 )
  {
    v5 = *v4;
    *v4 = v22;
    *(_QWORD *)&v22 = v5;
    v6 = *((_QWORD *)this + 22);
    *((_QWORD *)this + 22) = *((_QWORD *)&v22 + 1);
    *((_QWORD *)&v22 + 1) = v6;
    v7 = *((_QWORD *)this + 23);
    *((_QWORD *)this + 23) = v23;
    v23 = v7;
  }
  if ( (char *)this + 312 != v24 )
  {
    std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>::swap((char *)this + 312, v24);
    v9 = v8[1];
    v8[1] = v25;
    v25 = v9;
    v10 = v8[2];
    v8[2] = v26;
    v26 = v10;
    v11 = v8[3];
    v8[3] = v27;
    v27 = v11;
    v12 = v8[4];
    v8[4] = v28;
    v28 = v12;
    v13 = v8[5];
    v8[5] = v29;
    v29 = v13;
    v14 = v8[6];
    v8[6] = v30;
    v30 = v14;
    v15 = v8[7];
    v8[7] = v31;
    v31 = v15;
  }
  std::_Hash<std::_Umap_traits<std::wstring,CbsLanguageFeature,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,CbsLanguageFeature>>,0>>::~_Hash<std::_Umap_traits<std::wstring,CbsLanguageFeature,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,CbsLanguageFeature>>,0>>((__int64)v24);
  std::vector<std::wstring>::_Tidy((__int64)&v22);
  std::unique_ptr<LanguageFeaturesRegistrar>::~unique_ptr<LanguageFeaturesRegistrar>(&v21);
  return 0LL;
}
