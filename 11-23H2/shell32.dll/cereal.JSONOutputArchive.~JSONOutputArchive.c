/*
 * XREFs of ??1JSONOutputArchive@cereal@@UEAA@XZ
 * Callers:
 *     ??_EJSONOutputArchive@cereal@@UEAAPEAXI@Z
 *     ?data@?$test_common_data@$00@details@tip@@AEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4serialize_options@23@@Z
 *     ?data@?$test_common_data@$0A@@details@tip@@AEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4serialize_options@23@@Z
 *     _tip::details::test_common_data_1_::data_::_1_::dtor$1
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??3@YAXPEAX_K@Z
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z
 *     ?_Tidy@?$deque@W4NodeType@JSONOutputArchive@cereal@@V?$allocator@W4NodeType@JSONOutputArchive@cereal@@@std@@@std@@AEAAXXZ
 *     ?EndArray@?$PrettyWriter@V?$BasicOStreamWrapper@V?$basic_ostream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@U?$UTF8@D@2@U32@VCrtAllocator@2@$01@tip_rapidjson@@QEAA_NI@Z
 *     ?EndObject@?$PrettyWriter@V?$BasicOStreamWrapper@V?$basic_ostream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@U?$UTF8@D@2@U32@VCrtAllocator@2@$01@tip_rapidjson@@QEAA_NI@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
  _QWORD **v10; // rcx
  _QWORD *v11; // rcx
  void *v12; // rcx
  _QWORD **v13; // rcx
  _QWORD *v14; // rcx
  void *v15; // rcx
  _QWORD **v16; // rcx
  _QWORD *v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rbx
  __int64 v20; // rsi
  _QWORD *v21; // rbx
  _QWORD *v22; // rbx
  _QWORD *v23; // rbx
  _QWORD *v24; // rbx
  __int64 v25; // rcx
  void *v26; // [rsp+20h] [rbp-20h] BYREF
  void *v27; // [rsp+28h] [rbp-18h] BYREF

  *(_QWORD *)this = &cereal::JSONOutputArchive::`vftable';
  v2 = (void **)((char *)this + 456);
  v3 = (unsigned __int64)(*((_QWORD *)this + 61) - 1LL + *((_QWORD *)this + 60)) >> 2;
  v4 = (*((_DWORD *)this + 122) - 1 + *((_DWORD *)this + 120)) & 3;
  if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 58) + 8 * (v3 & (*((_QWORD *)this + 59) - 1LL))) + 4 * v4) == 1 )
  {
    tip_rapidjson::PrettyWriter<tip_rapidjson::BasicOStreamWrapper<std::ostream>,tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator,2>::EndObject(
      (__int64)this + 328,
      v3);
  }
  else if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 58) + 8 * (v3 & (*((_QWORD *)this + 59) - 1LL))) + 4 * v4) == 3 )
  {
    tip_rapidjson::PrettyWriter<tip_rapidjson::BasicOStreamWrapper<std::ostream>,tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator,2>::EndArray(
      (__int64)this + 328,
      v3);
  }
  std::deque<enum cereal::JSONOutputArchive::NodeType>::_Tidy(v2);
  v5 = *v2;
  *v2 = 0LL;
  operator delete(v5);
  std::deque<enum cereal::JSONOutputArchive::NodeType>::_Tidy((_QWORD *)this + 52);
  v6 = (void *)*((_QWORD *)this + 52);
  *((_QWORD *)this + 52) = 0LL;
  operator delete(v6);
  free(*((void **)this + 44));
  operator delete(*((void **)this + 43));
  std::_Deallocate<16,0>(
    *((void **)this + 34),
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
      v21 = (_QWORD *)*v8;
      std::_Deallocate<16,0>(v8, 0x18uLL);
      v8 = v21;
    }
    while ( v21 );
  }
  operator delete(*((void **)this + 32));
  v9 = (void *)*((_QWORD *)this + 25);
  v26 = (void *)((*((_QWORD *)this + 26) - (_QWORD)v9) & 0xFFFFFFFFFFFFFFF8uLL);
  v27 = v9;
  if ( (unsigned __int64)v26 >= 0x1000 )
  {
    std::_Adjust_manually_vector_aligned(&v27, (unsigned __int64 *)&v26);
    v9 = v27;
  }
  operator delete(v9);
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  v10 = (_QWORD **)*((_QWORD *)this + 23);
  *v10[1] = 0LL;
  v11 = *v10;
  if ( v11 )
  {
    do
    {
      v22 = (_QWORD *)*v11;
      std::_Deallocate<16,0>(v11, 0x20uLL);
      v11 = v22;
    }
    while ( v22 );
  }
  operator delete(*((void **)this + 23));
  v12 = (void *)*((_QWORD *)this + 16);
  v27 = (void *)((*((_QWORD *)this + 17) - (_QWORD)v12) & 0xFFFFFFFFFFFFFFF8uLL);
  v26 = v12;
  if ( (unsigned __int64)v27 >= 0x1000 )
  {
    std::_Adjust_manually_vector_aligned(&v26, (unsigned __int64 *)&v27);
    v12 = v26;
  }
  operator delete(v12);
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  v13 = (_QWORD **)*((_QWORD *)this + 14);
  *v13[1] = 0LL;
  v14 = *v13;
  if ( v14 )
  {
    do
    {
      v23 = (_QWORD *)*v14;
      std::_Deallocate<16,0>(v14, 0x20uLL);
      v14 = v23;
    }
    while ( v23 );
  }
  operator delete(*((void **)this + 14));
  v15 = (void *)*((_QWORD *)this + 8);
  v27 = (void *)((*((_QWORD *)this + 9) - (_QWORD)v15) & 0xFFFFFFFFFFFFFFF8uLL);
  v26 = v15;
  if ( (unsigned __int64)v27 >= 0x1000 )
  {
    std::_Adjust_manually_vector_aligned(&v26, (unsigned __int64 *)&v27);
    v15 = v26;
  }
  operator delete(v15);
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  v16 = (_QWORD **)*((_QWORD *)this + 6);
  *v16[1] = 0LL;
  v17 = *v16;
  if ( v17 )
  {
    do
    {
      v24 = (_QWORD *)*v17;
      std::_Deallocate<16,0>(v17, 0x28uLL);
      v17 = v24;
    }
    while ( v24 );
  }
  operator delete(*((void **)this + 6));
  v19 = *((_QWORD *)this + 1);
  if ( v19 )
  {
    v20 = *((_QWORD *)this + 2);
    while ( v19 != v20 )
    {
      v25 = *(_QWORD *)(v19 + 56);
      if ( v25 )
      {
        LOBYTE(v18) = v25 != v19;
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v25 + 32LL))(v25, v18);
        *(_QWORD *)(v19 + 56) = 0LL;
      }
      v19 += 64LL;
    }
    std::_Deallocate<16,0>(
      *((void **)this + 1),
      (*((_QWORD *)this + 3) - *((_QWORD *)this + 1)) & 0xFFFFFFFFFFFFFFC0uLL);
    *((_QWORD *)this + 1) = 0LL;
    *((_QWORD *)this + 2) = 0LL;
    *((_QWORD *)this + 3) = 0LL;
  }
}
