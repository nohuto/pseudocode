/*
 * XREFs of ??1JSONOutputArchive@cereal@@UEAA@XZ @ 0x180085E0C
 * Callers:
 *     ?data@?$test_common_data@$00@details@tip@@AEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4serialize_options@23@@Z @ 0x18004C500 (-data@-$test_common_data@$00@details@tip@@AEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$alloca.c)
 *     ?data@?$test_common_data@$0A@@details@tip@@AEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4serialize_options@23@@Z @ 0x18008349C (-data@-$test_common_data@$0A@@details@tip@@AEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$alloc.c)
 *     _tip::details::test_common_data_1_::data_::_1_::dtor$1 @ 0x180185AD7 (_tip--details--test_common_data_1_--data_--_1_--dtor$1.c)
 *     ??_EJSONOutputArchive@cereal@@UEAAPEAXI@Z @ 0x18027F940 (--_EJSONOutputArchive@cereal@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?EndObject@?$PrettyWriter@V?$BasicOStreamWrapper@V?$basic_ostream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@U?$UTF8@D@2@U32@VCrtAllocator@2@$01@tip_rapidjson@@QEAA_NI@Z @ 0x180080E10 (-EndObject@-$PrettyWriter@V-$BasicOStreamWrapper@V-$basic_ostream@DU-$char_traits@D@std@@@std@@@.c)
 *     ?EndArray@?$PrettyWriter@V?$BasicOStreamWrapper@V?$basic_ostream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@U?$UTF8@D@2@U32@VCrtAllocator@2@$01@tip_rapidjson@@QEAA_NI@Z @ 0x180083C0C (-EndArray@-$PrettyWriter@V-$BasicOStreamWrapper@V-$basic_ostream@DU-$char_traits@D@std@@@std@@@t.c)
 *     ?_Tidy@?$deque@W4NodeType@JSONOutputArchive@cereal@@V?$allocator@W4NodeType@JSONOutputArchive@cereal@@@std@@@std@@AEAAXXZ @ 0x1800884E0 (-_Tidy@-$deque@W4NodeType@JSONOutputArchive@cereal@@V-$allocator@W4NodeType@JSONOutputArchive@ce.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DDFF4 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x180251AC4 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall cereal::JSONOutputArchive::~JSONOutputArchive(cereal::JSONOutputArchive *this)
{
  void **v2; // rbx
  unsigned __int64 v3; // rdx
  __int64 v4; // r8
  void *v5; // rcx
  void *v6; // rcx
  _QWORD **v7; // rcx
  _QWORD *v8; // rcx
  void *v9; // rcx
  void *v10; // rdx
  _QWORD **v11; // rcx
  _QWORD *v12; // rcx
  void *v13; // rcx
  void *v14; // rdx
  _QWORD **v15; // rcx
  _QWORD *v16; // rcx
  void *v17; // rcx
  void *v18; // rdx
  _QWORD **v19; // rcx
  _QWORD *v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rbx
  __int64 v23; // rsi
  _QWORD *v24; // rbx
  _QWORD *v25; // rbx
  _QWORD *v26; // rbx
  _QWORD *v27; // rbx
  __int64 v28; // rcx
  void *v29; // [rsp+20h] [rbp-20h] BYREF
  void *v30; // [rsp+28h] [rbp-18h] BYREF

  *(_QWORD *)this = &cereal::JSONOutputArchive::`vftable';
  v2 = (void **)((char *)this + 456);
  v3 = (unsigned __int64)(*((_QWORD *)this + 61) - 1LL + *((_QWORD *)this + 60)) >> 2;
  v4 = (*((_DWORD *)this + 122) - 1 + *((_DWORD *)this + 120)) & 3;
  if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 58) + 8 * (v3 & (*((_QWORD *)this + 59) - 1LL))) + 4 * v4) == 1 )
  {
    tip_rapidjson::PrettyWriter<tip_rapidjson::BasicOStreamWrapper<std::ostream>,tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator,2>::EndObject(
      (_QWORD **)this + 41,
      v3);
  }
  else if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 58) + 8 * (v3 & (*((_QWORD *)this + 59) - 1LL))) + 4 * v4) == 3 )
  {
    tip_rapidjson::PrettyWriter<tip_rapidjson::BasicOStreamWrapper<std::ostream>,tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator,2>::EndArray(
      (_QWORD **)this + 41,
      v3);
  }
  std::deque<enum cereal::JSONOutputArchive::NodeType>::_Tidy(v2);
  v5 = *v2;
  *v2 = 0LL;
  operator delete(v5, 0x10uLL);
  std::deque<enum cereal::JSONOutputArchive::NodeType>::_Tidy((char *)this + 416);
  v6 = (void *)*((_QWORD *)this + 52);
  *((_QWORD *)this + 52) = 0LL;
  operator delete(v6, 0x10uLL);
  free(*((void **)this + 44));
  operator delete(*((void **)this + 43), 1uLL);
  std::_Deallocate<16,0>(
    *((_QWORD *)this + 34),
    (*((_QWORD *)this + 35) - *((_QWORD *)this + 34)) & 0xFFFFFFFFFFFFFFF8uLL);
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 36) = 0LL;
  v7 = (_QWORD **)*((_QWORD *)this + 32);
  *v7[1] = 0LL;
  v8 = *v7;
  if ( v8 )
  {
    do
    {
      v24 = (_QWORD *)*v8;
      std::_Deallocate<16,0>(v8, 24LL);
      v8 = v24;
    }
    while ( v24 );
  }
  operator delete(*((void **)this + 32), 0x18uLL);
  v9 = (void *)*((_QWORD *)this + 25);
  v10 = (void *)((*((_QWORD *)this + 26) - (_QWORD)v9) & 0xFFFFFFFFFFFFFFF8uLL);
  v29 = v10;
  v30 = v9;
  if ( (unsigned __int64)v10 >= 0x1000 )
  {
    std::_Adjust_manually_vector_aligned(&v30, (unsigned __int64 *)&v29);
    v10 = v29;
    v9 = v30;
  }
  operator delete(v9, (unsigned __int64)v10);
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  v11 = (_QWORD **)*((_QWORD *)this + 23);
  *v11[1] = 0LL;
  v12 = *v11;
  if ( v12 )
  {
    do
    {
      v25 = (_QWORD *)*v12;
      std::_Deallocate<16,0>(v12, 32LL);
      v12 = v25;
    }
    while ( v25 );
  }
  operator delete(*((void **)this + 23), 0x20uLL);
  v13 = (void *)*((_QWORD *)this + 16);
  v14 = (void *)((*((_QWORD *)this + 17) - (_QWORD)v13) & 0xFFFFFFFFFFFFFFF8uLL);
  v30 = v14;
  v29 = v13;
  if ( (unsigned __int64)v14 >= 0x1000 )
  {
    std::_Adjust_manually_vector_aligned(&v29, (unsigned __int64 *)&v30);
    v14 = v30;
    v13 = v29;
  }
  operator delete(v13, (unsigned __int64)v14);
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  v15 = (_QWORD **)*((_QWORD *)this + 14);
  *v15[1] = 0LL;
  v16 = *v15;
  if ( v16 )
  {
    do
    {
      v26 = (_QWORD *)*v16;
      std::_Deallocate<16,0>(v16, 32LL);
      v16 = v26;
    }
    while ( v26 );
  }
  operator delete(*((void **)this + 14), 0x20uLL);
  v17 = (void *)*((_QWORD *)this + 8);
  v18 = (void *)((*((_QWORD *)this + 9) - (_QWORD)v17) & 0xFFFFFFFFFFFFFFF8uLL);
  v30 = v18;
  v29 = v17;
  if ( (unsigned __int64)v18 >= 0x1000 )
  {
    std::_Adjust_manually_vector_aligned(&v29, (unsigned __int64 *)&v30);
    v18 = v30;
    v17 = v29;
  }
  operator delete(v17, (unsigned __int64)v18);
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  v19 = (_QWORD **)*((_QWORD *)this + 6);
  *v19[1] = 0LL;
  v20 = *v19;
  if ( v20 )
  {
    do
    {
      v27 = (_QWORD *)*v20;
      std::_Deallocate<16,0>(v20, 40LL);
      v20 = v27;
    }
    while ( v27 );
  }
  operator delete(*((void **)this + 6), 0x28uLL);
  v22 = *((_QWORD *)this + 1);
  if ( v22 )
  {
    v23 = *((_QWORD *)this + 2);
    while ( v22 != v23 )
    {
      v28 = *(_QWORD *)(v22 + 56);
      if ( v28 )
      {
        LOBYTE(v21) = v28 != v22;
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v28 + 32LL))(v28, v21);
        *(_QWORD *)(v22 + 56) = 0LL;
      }
      v22 += 64LL;
    }
    std::_Deallocate<16,0>(
      *((_QWORD *)this + 1),
      (*((_QWORD *)this + 3) - *((_QWORD *)this + 1)) & 0xFFFFFFFFFFFFFFC0uLL);
    *((_QWORD *)this + 1) = 0LL;
    *((_QWORD *)this + 2) = 0LL;
    *((_QWORD *)this + 3) = 0LL;
  }
}
