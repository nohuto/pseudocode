/*
 * XREFs of ?QueryVoicePackages@AddVoicesSingleton@Speech@SystemSettings@@AEAAJXZ @ 0x1800CF098
 * Callers:
 *     ?OnSingletonInit@AddVoicesSingleton@Speech@SystemSettings@@MEAAJXZ @ 0x1800CEF70 (-OnSingletonInit@AddVoicesSingleton@Speech@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18000FD24 (--2@YAPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18001FA20 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEAV10@AEAV?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@@Z @ 0x1800279CC (--$_Destroy_range@V-$allocator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@.c)
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@2@@Z @ 0x18004A4A0 (-_Assign_grow@-$_Hash_vec@V-$allocator@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_.c)
 *     ??$?0$00@LanguageFeaturesRegistrar@@QEAA@AEAY00$$CBW4PayloadType@@@Z @ 0x1800C8810 (--$-0$00@LanguageFeaturesRegistrar@@QEAA@AEAY00$$CBW4PayloadType@@@Z.c)
 *     LanguageFeaturesRegistrar::ForEachFeature__lambda_0c21c4d63fed7423a3052121ba639055___ @ 0x1800C8C1C (LanguageFeaturesRegistrar--ForEachFeature__lambda_0c21c4d63fed7423a3052121ba639055___.c)
 *     std::_Sort_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x1800CB5A4 (std--_Sort_unchecked_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allo.c)
 *     ??1?$list@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@@2@@std@@QEAA@XZ @ 0x1800CD41C (--1-$list@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@VCbsLanguage.c)
 *     ??1LanguageFeaturesRegistrar@@QEAA@XZ @ 0x1800CDAD8 (--1LanguageFeaturesRegistrar@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall SystemSettings::Speech::AddVoicesSingleton::QueryVoicePackages(
        SystemSettings::Speech::AddVoicesSingleton *this)
{
  LanguageFeaturesRegistrar *v2; // rcx
  const enum PayloadType (*v3)[1]; // rdx
  LanguageFeaturesRegistrar *v4; // rbx
  char *v5; // rax
  __int64 *v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  float *v10; // r8
  float v11; // xmm1_4
  char *v12; // rcx
  __int64 v13; // rcx
  char *v14; // r9
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  char v20; // [rsp+20h] [rbp-98h]
  _QWORD v21[3]; // [rsp+28h] [rbp-90h] BYREF
  __int128 v22; // [rsp+40h] [rbp-78h] BYREF
  __int64 v23; // [rsp+50h] [rbp-68h]
  float v24; // [rsp+60h] [rbp-58h] BYREF
  char *v25; // [rsp+68h] [rbp-50h] BYREF
  __int64 v26; // [rsp+70h] [rbp-48h]
  char *v27; // [rsp+78h] [rbp-40h] BYREF
  __int128 v28; // [rsp+80h] [rbp-38h]
  __int64 v29; // [rsp+90h] [rbp-28h]
  __int64 v30; // [rsp+98h] [rbp-20h]
  LanguageFeaturesRegistrar *v31; // [rsp+A0h] [rbp-18h]

  v2 = (LanguageFeaturesRegistrar *)operator new(0x28uLL);
  v4 = LanguageFeaturesRegistrar::LanguageFeaturesRegistrar(v2, v3);
  v31 = v4;
  v22 = 0LL;
  v23 = 0LL;
  v26 = 0LL;
  v5 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(0xF0uLL);
  *(_QWORD *)v5 = v5;
  *((_QWORD *)v5 + 1) = v5;
  v25 = v5;
  v27 = 0LL;
  v28 = 0LL;
  v29 = 7LL;
  v30 = 8LL;
  v24 = FLOAT_1_0;
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<long const,std::wstring>>>>>>::_Assign_grow(
    (__int64)&v27,
    0x10uLL,
    (unsigned __int64)v5);
  v21[0] = this;
  v21[1] = &v22;
  v21[2] = &v24;
  LanguageFeaturesRegistrar::ForEachFeature__lambda_0c21c4d63fed7423a3052121ba639055___((__int64)v4, v21);
  std::_Sort_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___(
    v22,
    *((__int128 **)&v22 + 1),
    (__int64)(*((_QWORD *)&v22 + 1) - v22) >> 5,
    v20);
  v6 = (__int64 *)((char *)this + 168);
  if ( (__int128 *)((char *)this + 168) != &v22 )
  {
    v7 = *v6;
    *v6 = v22;
    *(_QWORD *)&v22 = v7;
    v8 = *((_QWORD *)this + 22);
    *((_QWORD *)this + 22) = *((_QWORD *)&v22 + 1);
    *((_QWORD *)&v22 + 1) = v8;
    v9 = *((_QWORD *)this + 23);
    *((_QWORD *)this + 23) = v23;
    v23 = v9;
  }
  v10 = (float *)((char *)this + 312);
  if ( (float *)((char *)this + 312) == &v24 )
  {
    v15 = v28;
    v14 = v27;
  }
  else
  {
    v11 = *v10;
    *v10 = v24;
    v24 = v11;
    v12 = (char *)*((_QWORD *)this + 40);
    *((_QWORD *)this + 40) = v25;
    v25 = v12;
    v13 = *((_QWORD *)this + 41);
    *((_QWORD *)this + 41) = v26;
    v26 = v13;
    v14 = (char *)*((_QWORD *)this + 42);
    *((_QWORD *)this + 42) = v27;
    v27 = v14;
    v15 = *((_QWORD *)this + 43);
    *((_QWORD *)this + 43) = v28;
    *(_QWORD *)&v28 = v15;
    v16 = *((_QWORD *)this + 44);
    *((_QWORD *)this + 44) = *((_QWORD *)&v28 + 1);
    *((_QWORD *)&v28 + 1) = v16;
    v17 = *((_QWORD *)this + 45);
    *((_QWORD *)this + 45) = v29;
    v29 = v17;
    v18 = *((_QWORD *)this + 46);
    *((_QWORD *)this + 46) = v30;
    v30 = v18;
  }
  std::_Deallocate<16,0>(v14, (v15 - (_QWORD)v14) & 0xFFFFFFFFFFFFFFF8uLL);
  v27 = 0LL;
  v28 = 0LL;
  std::list<std::pair<std::wstring const,CbsLanguageFeature>>::~list<std::pair<std::wstring const,CbsLanguageFeature>>(&v25);
  if ( (_QWORD)v22 )
  {
    std::_Destroy_range<std::allocator<std::wstring>>(v22, *((__int64 *)&v22 + 1));
    std::_Deallocate<16,0>((char *)v22, (v23 - v22) & 0xFFFFFFFFFFFFFFE0uLL);
    v22 = 0LL;
    v23 = 0LL;
  }
  if ( v4 )
  {
    LanguageFeaturesRegistrar::~LanguageFeaturesRegistrar(v4);
    operator delete(v4);
  }
  return 0LL;
}
