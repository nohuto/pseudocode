/*
 * XREFs of ??$_Emplace_reallocate@VCbsLanguageFeature@@@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@QEAAPEAVCbsLanguageFeature@@QEAV2@$$QEAV2@@Z @ 0x1800C9890
 * Callers:
 *     ??$FeatureVectorFromEnumeration@VCbsLanguageFeature@@$$A6A_NAEBV1@@Z@CbsSession@@AEBA?AV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEBUEnumerateFeaturesResult@@A6A_NAEBVCbsLanguageFeature@@@Z@Z @ 0x1800C8AA4 (--$FeatureVectorFromEnumeration@VCbsLanguageFeature@@$$A6A_NAEBV1@@Z@CbsSession@@AEBA-AV-$vector.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18001FA20 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?__scrt_throw_std_bad_array_new_length@@YAXXZ @ 0x1800245D4 (-__scrt_throw_std_bad_array_new_length@@YAXXZ.c)
 *     ?_Xlength@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ @ 0x18004C0F8 (-_Xlength@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ.c)
 *     ??$_Destroy_range@V?$allocator@VCbsLanguageFeature@@@std@@@std@@YAXPEAVCbsLanguageFeature@@QEAV1@AEAV?$allocator@VCbsLanguageFeature@@@0@@Z @ 0x1800C932C (--$_Destroy_range@V-$allocator@VCbsLanguageFeature@@@std@@@std@@YAXPEAVCbsLanguageFeature@@QEAV1.c)
 *     ??0CbsLanguageFeature@@QEAA@$$QEAV0@@Z @ 0x1800CC898 (--0CbsLanguageFeature@@QEAA@$$QEAV0@@Z.c)
 */

_QWORD *__fastcall std::vector<CbsLanguageFeature>::_Emplace_reallocate<CbsLanguageFeature>(
        __int64 *a1,
        char *a2,
        __int64 a3)
{
  __int64 v5; // rbx
  unsigned __int64 v6; // rax
  __int64 v7; // rcx
  unsigned __int64 v8; // r12
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // rdx
  _QWORD *v11; // r14
  __int64 v12; // rsi
  char *v13; // r10
  char *v14; // rdx
  _QWORD *v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rdx
  char *v18; // r10
  _QWORD *v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdx
  char *v22; // rdx
  __int64 v23; // rdx
  char *v24; // r10
  __int64 v27; // [rsp+88h] [rbp+20h]

  v5 = (__int64)&a2[-*a1] / 192;
  v6 = 0xAAAAAAAAAAAAAAABuLL * ((a1[1] - *a1) >> 6);
  v7 = 0x155555555555555LL;
  if ( v6 == 0x155555555555555LL )
    std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Xlength();
  v8 = v6 + 1;
  v9 = (0xAAAAAAAAAAAAAAABuLL * ((a1[2] - *a1) >> 6)) >> 1;
  if ( 0xAAAAAAAAAAAAAAABuLL * ((a1[2] - *a1) >> 6) <= 0x155555555555555LL - v9 )
  {
    v10 = v6 + 1;
    if ( v9 - 0x5555555555555555LL * ((a1[2] - *a1) >> 6) >= v8 )
      v10 = v9 - 0x5555555555555555LL * ((a1[2] - *a1) >> 6);
    if ( v10 > 0x155555555555555LL )
      __scrt_throw_std_bad_array_new_length();
    v7 = v10;
  }
  v27 = 24 * v7;
  v11 = std::_Allocate<16,std::_Default_allocate_traits,0>(192 * v7);
  v12 = (__int64)&v11[24 * v5 + 24];
  CbsLanguageFeature::CbsLanguageFeature(&v11[24 * v5], a3);
  v13 = (char *)a1[1];
  v14 = (char *)*a1;
  v15 = v11;
  if ( a2 == v13 )
  {
    if ( v14 != v13 )
    {
      do
      {
        CbsLanguageFeature::CbsLanguageFeature(v15, v14);
        v15 = (_QWORD *)(v16 + 192);
        v14 = (char *)(v17 + 192);
      }
      while ( v14 != v18 );
    }
    v19 = v15;
  }
  else
  {
    while ( v14 != a2 )
    {
      CbsLanguageFeature::CbsLanguageFeature(v15, v14);
      v15 = (_QWORD *)(v20 + 192);
      v14 = (char *)(v21 + 192);
    }
    std::_Destroy_range<std::allocator<CbsLanguageFeature>>(v15, v15);
    if ( a2 != (char *)a1[1] )
    {
      v22 = a2;
      do
      {
        CbsLanguageFeature::CbsLanguageFeature(v12, v22);
        v12 += 192LL;
        v22 = (char *)(v23 + 192);
      }
      while ( v22 != v24 );
    }
    v19 = (_QWORD *)v12;
    v15 = (_QWORD *)v12;
  }
  std::_Destroy_range<std::allocator<CbsLanguageFeature>>(v15, v19);
  if ( *a1 )
  {
    std::_Destroy_range<std::allocator<CbsLanguageFeature>>((_QWORD *)*a1, (_QWORD *)a1[1]);
    std::_Deallocate<16,0>((char *)*a1, (a1[2] - *a1) >> 6 << 6);
  }
  *a1 = (__int64)v11;
  a1[1] = (__int64)&v11[24 * v8];
  a1[2] = (__int64)&v11[v27];
  return &v11[24 * v5];
}
