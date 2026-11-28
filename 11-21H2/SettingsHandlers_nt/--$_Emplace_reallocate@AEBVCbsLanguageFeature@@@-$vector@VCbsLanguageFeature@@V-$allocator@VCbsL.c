/*
 * XREFs of ??$_Emplace_reallocate@AEBVCbsLanguageFeature@@@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@QEAAPEAVCbsLanguageFeature@@QEAV2@AEBV2@@Z @ 0x1800C93AC
 * Callers:
 *     ??R_lambda_9fe75015539786c3715223054b49a399_@@QEBAXW4PayloadType@@@Z @ 0x1800CDFA0 (--R_lambda_9fe75015539786c3715223054b49a399_@@QEBAXW4PayloadType@@@Z.c)
 *     ?RequestInstallInternal@AddVoicesSingleton@Speech@SystemSettings@@AEAAJAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1800CF540 (-RequestInstallInternal@AddVoicesSingleton@Speech@SystemSettings@@AEAAJAEBV-$vector@V-$basic_str.c)
 *     ?RequestUninstallInternal@AddVoicesSingleton@Speech@SystemSettings@@AEAAJAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1800CFBDC (-RequestUninstallInternal@AddVoicesSingleton@Speech@SystemSettings@@AEAAJAEBV-$vector@V-$basic_s.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18001FA20 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?__scrt_throw_std_bad_array_new_length@@YAXXZ @ 0x1800245D4 (-__scrt_throw_std_bad_array_new_length@@YAXXZ.c)
 *     ?_Xlength@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ @ 0x18004C0F8 (-_Xlength@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ.c)
 *     ??$_Destroy_range@V?$allocator@VCbsLanguageFeature@@@std@@@std@@YAXPEAVCbsLanguageFeature@@QEAV1@AEAV?$allocator@VCbsLanguageFeature@@@0@@Z @ 0x1800C932C (--$_Destroy_range@V-$allocator@VCbsLanguageFeature@@@std@@@std@@YAXPEAVCbsLanguageFeature@@QEAV1.c)
 *     ??0CbsLanguageFeature@@QEAA@$$QEAV0@@Z @ 0x1800CC898 (--0CbsLanguageFeature@@QEAA@$$QEAV0@@Z.c)
 *     ??0CbsLanguageFeature@@QEAA@AEBV0@@Z @ 0x1800CC9F0 (--0CbsLanguageFeature@@QEAA@AEBV0@@Z.c)
 */

CbsLanguageFeature *__fastcall std::vector<CbsLanguageFeature>::_Emplace_reallocate<CbsLanguageFeature const &>(
        __int64 *a1,
        char *a2,
        const struct CbsLanguageFeature *a3)
{
  __int64 v5; // rbx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // r12
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rcx
  char *v10; // rax
  char *v11; // r14
  CbsLanguageFeature *v12; // r13
  __int64 v13; // rcx
  char *v14; // r10
  char *v15; // rdx
  char *v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rdx
  char *v19; // r10
  char *v20; // rdx
  unsigned __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rdx
  char *v25; // rsi
  __int64 v26; // rdx
  __int64 v27; // r10
  __int64 v29; // rcx
  char *v30; // [rsp+20h] [rbp-48h]
  char *v31; // [rsp+28h] [rbp-40h]
  char *v32; // [rsp+70h] [rbp+8h]
  __int64 v33; // [rsp+78h] [rbp+10h]
  __int64 v35; // [rsp+88h] [rbp+20h]

  v5 = (__int64)&a2[-*a1] / 192;
  v6 = 0xAAAAAAAAAAAAAAABuLL * ((a1[1] - *a1) >> 6);
  if ( v6 == 0x155555555555555LL )
    std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Xlength();
  v7 = v6 + 1;
  v8 = 0xAAAAAAAAAAAAAAABuLL * ((a1[2] - *a1) >> 6);
  if ( v8 <= 0x155555555555555LL - (v8 >> 1) )
  {
    v21 = (v8 >> 1) + v8;
    v9 = v7;
    if ( v21 >= v7 )
      v9 = v21;
    v33 = v9;
    if ( v9 > 0x155555555555555LL )
      __scrt_throw_std_bad_array_new_length();
  }
  else
  {
    v9 = 0x155555555555555LL;
    v33 = 0x155555555555555LL;
  }
  v35 = 192 * v9;
  v10 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(192 * v9);
  try
  {
    v11 = v10;
    v31 = v10;
    v12 = (CbsLanguageFeature *)&v10[192 * v5];
    v25 = (char *)v12 + 192;
    v30 = (char *)v12 + 192;
    v32 = (char *)v12 + 192;
    CbsLanguageFeature::CbsLanguageFeature(v12, a3);
  }
  catch ( ... )
  {
    std::vector<CbsLanguageFeature>::_Destroy(v13, v32, v30);
    std::allocator<CbsLanguageFeature>::deallocate(v29, v31, v33);
    throw;
  }
  v14 = (char *)a1[1];
  v15 = (char *)*a1;
  v16 = v11;
  if ( a2 == v14 )
  {
    if ( v15 != v14 )
    {
      do
      {
        CbsLanguageFeature::CbsLanguageFeature(v16, v15);
        v16 = (char *)(v17 + 192);
        v15 = (char *)(v18 + 192);
      }
      while ( v15 != v19 );
    }
    v20 = v16;
  }
  else
  {
    while ( v15 != a2 )
    {
      CbsLanguageFeature::CbsLanguageFeature(v16, v15);
      v16 = (char *)(v22 + 192);
      v15 = (char *)(v23 + 192);
    }
    std::_Destroy_range<std::allocator<CbsLanguageFeature>>(v16, v16);
    if ( a2 != (char *)a1[1] )
    {
      v24 = (__int64)&a2[v25 - (char *)v12 - 192];
      do
      {
        CbsLanguageFeature::CbsLanguageFeature(v25, v24);
        v25 += 192;
        v24 = v26 + 192;
      }
      while ( v24 != v27 );
    }
    v20 = v25;
    v16 = v25;
  }
  std::_Destroy_range<std::allocator<CbsLanguageFeature>>(v16, v20);
  if ( *a1 )
  {
    std::_Destroy_range<std::allocator<CbsLanguageFeature>>((_QWORD *)*a1, (_QWORD *)a1[1]);
    std::_Deallocate<16,0>((char *)*a1, (a1[2] - *a1) >> 6 << 6);
  }
  *a1 = (__int64)v11;
  a1[1] = (__int64)&v11[192 * v7];
  a1[2] = (__int64)&v11[v35];
  return v12;
}
