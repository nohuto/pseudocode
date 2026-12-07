/*
 * XREFs of ??1JSONOutputArchive@cereal@@UEAA@XZ
 * Callers:
 *     ??_EJSONOutputArchive@cereal@@UEAAPEAXI@Z
 *     ?data@?$test_common_data@$00@details@tip@@AEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4serialize_options@23@@Z
 *     ?data@?$test_common_data@$0A@@details@tip@@AEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4serialize_options@23@@Z
 *     _tip::details::test_common_data_0_::data_::_1_::dtor$1
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??3@YAXPEAX_K@Z
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z
 *     ?_Tidy@?$_Func_class@XAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@std@@IEAAXXZ
 *     ?_Tidy@?$deque@W4NodeType@JSONOutputArchive@cereal@@V?$allocator@W4NodeType@JSONOutputArchive@cereal@@@std@@@std@@AEAAXXZ
 *     ?EndArray@?$PrettyWriter@V?$BasicOStreamWrapper@V?$basic_ostream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@U?$UTF8@D@2@U32@VCrtAllocator@2@$01@tip_rapidjson@@QEAA_NI@Z
 *     ?EndObject@?$PrettyWriter@V?$BasicOStreamWrapper@V?$basic_ostream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@U?$UTF8@D@2@U32@VCrtAllocator@2@$01@tip_rapidjson@@QEAA_NI@Z
 */

void __fastcall cereal::JSONOutputArchive::~JSONOutputArchive(cereal::JSONOutputArchive *this)
{
  void **v2; // rbx
  unsigned __int64 v3; // rdx
  __int64 v4; // r8
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx
  _QWORD **v8; // rcx
  _QWORD *v9; // rcx
  void *v10; // rcx
  _QWORD **v11; // rcx
  _QWORD *v12; // rcx
  void *v13; // rcx
  _QWORD **v14; // rcx
  _QWORD *v15; // rcx
  void *v16; // rcx
  _QWORD **v17; // rcx
  _QWORD *v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rbx
  __int64 v21; // rsi
  _QWORD *v22; // rbx
  _QWORD *v23; // rbx
  _QWORD *v24; // rbx
  _QWORD *v25; // rbx
  unsigned __int64 v26; // [rsp+50h] [rbp+30h] BYREF
  void *v27; // [rsp+58h] [rbp+38h] BYREF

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
  v7 = (void *)*((_QWORD *)this + 34);
  v26 = (*((_QWORD *)this + 35) - (_QWORD)v7) & 0xFFFFFFFFFFFFFFF8uLL;
  v27 = v7;
  if ( v26 >= 0x1000 )
  {
    std::_Adjust_manually_vector_aligned(&v27, &v26);
    v7 = v27;
  }
  operator delete(v7);
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 36) = 0LL;
  v8 = (_QWORD **)*((_QWORD *)this + 32);
  *v8[1] = 0LL;
  v9 = *v8;
  if ( v9 )
  {
    do
    {
      v22 = (_QWORD *)*v9;
      std::_Deallocate<16,0>(v9, 0x18uLL);
      v9 = v22;
    }
    while ( v22 );
  }
  operator delete(*((void **)this + 32));
  v10 = (void *)*((_QWORD *)this + 25);
  v26 = (*((_QWORD *)this + 26) - (_QWORD)v10) & 0xFFFFFFFFFFFFFFF8uLL;
  v27 = v10;
  if ( v26 >= 0x1000 )
  {
    std::_Adjust_manually_vector_aligned(&v27, &v26);
    v10 = v27;
  }
  operator delete(v10);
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
      v23 = (_QWORD *)*v12;
      std::_Deallocate<16,0>(v12, 0x20uLL);
      v12 = v23;
    }
    while ( v23 );
  }
  operator delete(*((void **)this + 23));
  v13 = (void *)*((_QWORD *)this + 16);
  v26 = (*((_QWORD *)this + 17) - (_QWORD)v13) & 0xFFFFFFFFFFFFFFF8uLL;
  v27 = v13;
  if ( v26 >= 0x1000 )
  {
    std::_Adjust_manually_vector_aligned(&v27, &v26);
    v13 = v27;
  }
  operator delete(v13);
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  v14 = (_QWORD **)*((_QWORD *)this + 14);
  *v14[1] = 0LL;
  v15 = *v14;
  if ( v15 )
  {
    do
    {
      v24 = (_QWORD *)*v15;
      std::_Deallocate<16,0>(v15, 0x20uLL);
      v15 = v24;
    }
    while ( v24 );
  }
  operator delete(*((void **)this + 14));
  v16 = (void *)*((_QWORD *)this + 8);
  v26 = (*((_QWORD *)this + 9) - (_QWORD)v16) & 0xFFFFFFFFFFFFFFF8uLL;
  v27 = v16;
  if ( v26 >= 0x1000 )
  {
    std::_Adjust_manually_vector_aligned(&v27, &v26);
    v16 = v27;
  }
  operator delete(v16);
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  v17 = (_QWORD **)*((_QWORD *)this + 6);
  *v17[1] = 0LL;
  v18 = *v17;
  if ( v18 )
  {
    do
    {
      v25 = (_QWORD *)*v18;
      std::_Deallocate<16,0>(v18, 0x28uLL);
      v18 = v25;
    }
    while ( v25 );
  }
  std::_Deallocate<16,0>(*((void **)this + 6), 0x28uLL);
  v20 = *((_QWORD *)this + 1);
  if ( v20 )
  {
    v21 = *((_QWORD *)this + 2);
    while ( v20 != v21 )
    {
      std::_Func_class<void,winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem const &>::_Tidy(
        v20,
        v19);
      v20 += 64LL;
    }
    std::_Deallocate<16,0>(
      *((void **)this + 1),
      (*((_QWORD *)this + 3) - *((_QWORD *)this + 1)) & 0xFFFFFFFFFFFFFFC0uLL);
    *((_QWORD *)this + 1) = 0LL;
    *((_QWORD *)this + 2) = 0LL;
    *((_QWORD *)this + 3) = 0LL;
  }
}
