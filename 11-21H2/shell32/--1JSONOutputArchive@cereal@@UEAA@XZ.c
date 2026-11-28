/*
 * XREFs of ??1JSONOutputArchive@cereal@@UEAA@XZ @ 0x18006CAB8
 * Callers:
 *     ?data@?$test_common_data@$0A@@details@tip@@AEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4serialize_options@23@@Z @ 0x18006BFD0 (-data@-$test_common_data@$0A@@details@tip@@AEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$alloc.c)
 *     _tip::details::test_common_data_0_::data_::_1_::dtor$1 @ 0x180150547 (_tip--details--test_common_data_0_--data_--_1_--dtor$1.c)
 *     ??_EJSONOutputArchive@cereal@@UEAAPEAXI@Z @ 0x180221430 (--_EJSONOutputArchive@cereal@@UEAAPEAXI@Z.c)
 *     ?data@?$test_common_data@$00@details@tip@@AEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4serialize_options@23@@Z @ 0x180243B54 (-data@-$test_common_data@$00@details@tip@@AEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$alloca.c)
 *     _tip::details::test_common_data_1_::data_::_1_::dtor$1 @ 0x180243D05 (_tip--details--test_common_data_1_--data_--_1_--dtor$1.c)
 * Callees:
 *     ??1?$deque@W4NodeType@JSONOutputArchive@cereal@@V?$allocator@W4NodeType@JSONOutputArchive@cereal@@@std@@@std@@QEAA@XZ @ 0x18006CB78 (--1-$deque@W4NodeType@JSONOutputArchive@cereal@@V-$allocator@W4NodeType@JSONOutputArchive@cereal.c)
 *     ?EndArray@?$PrettyWriter@V?$BasicOStreamWrapper@V?$basic_ostream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@U?$UTF8@D@2@U32@VCrtAllocator@2@$01@tip_rapidjson@@QEAA_NI@Z @ 0x18006CEC8 (-EndArray@-$PrettyWriter@V-$BasicOStreamWrapper@V-$basic_ostream@DU-$char_traits@D@std@@@std@@@t.c)
 *     ?EndObject@?$PrettyWriter@V?$BasicOStreamWrapper@V?$basic_ostream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@U?$UTF8@D@2@U32@VCrtAllocator@2@$01@tip_rapidjson@@QEAA_NI@Z @ 0x18006CF44 (-EndObject@-$PrettyWriter@V-$BasicOStreamWrapper@V-$basic_ostream@DU-$char_traits@D@std@@@std@@@.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall cereal::JSONOutputArchive::~JSONOutputArchive(cereal::JSONOutputArchive *this)
{
  char *v2; // rdi
  unsigned __int64 v3; // r8
  unsigned __int64 v4; // r9
  char *v5; // rax
  __int64 v6; // rcx
  unsigned __int64 v7; // r8

  *(_QWORD *)this = &cereal::JSONOutputArchive::`vftable';
  v2 = (char *)this + 456;
  v3 = *((_QWORD *)this + 60) + *((_QWORD *)this + 61) - 1LL;
  v4 = v3 >> 2;
  v5 = (char *)this + 456;
  v6 = (v3 >> 2) & (*((_QWORD *)this + 59) - 1LL);
  v7 = v3 & 3;
  if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v5 + 1) + 8 * v6) + 4 * v7) == 1 )
  {
    tip_rapidjson::PrettyWriter<tip_rapidjson::BasicOStreamWrapper<std::ostream>,tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator,2>::EndObject((char *)this + 328);
  }
  else if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v2 + 1) + 8 * (v4 & (*((_QWORD *)v2 + 2) - 1LL))) + 4 * v7) == 3 )
  {
    tip_rapidjson::PrettyWriter<tip_rapidjson::BasicOStreamWrapper<std::ostream>,tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator,2>::EndArray((char *)this + 328);
  }
  std::deque<enum cereal::JSONOutputArchive::NodeType>::~deque<enum cereal::JSONOutputArchive::NodeType>(v2);
  std::deque<enum cereal::JSONOutputArchive::NodeType>::~deque<enum cereal::JSONOutputArchive::NodeType>((char *)this + 416);
  free(*((void **)this + 44));
  operator delete(*((void **)this + 43), 1uLL);
  cereal::OutputArchive<cereal::JSONOutputArchive,0>::~OutputArchive<cereal::JSONOutputArchive,0>(this);
}
