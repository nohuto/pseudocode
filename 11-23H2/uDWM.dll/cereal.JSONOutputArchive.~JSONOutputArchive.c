/*
 * XREFs of ??1JSONOutputArchive@cereal@@UEAA@XZ
 * Callers:
 *     ??_EJSONOutputArchive@cereal@@UEAAPEAXI@Z
 *     ?data@?$test_common_data@$0A@@details@tip@@AEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4serialize_options@23@@Z
 *     _tip::details::test_common_data_0_::data_::_1_::dtor$1
 * Callees:
 *     ??1?$deque@W4NodeType@JSONOutputArchive@cereal@@V?$allocator@W4NodeType@JSONOutputArchive@cereal@@@std@@@std@@QEAA@XZ
 *     ??1?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@UEAA@XZ
 *     ?EndArray@?$PrettyWriter@V?$BasicOStreamWrapper@V?$basic_ostream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@U?$UTF8@D@2@U32@VCrtAllocator@2@$01@tip_rapidjson@@QEAA_NI@Z
 *     ?EndObject@?$PrettyWriter@V?$BasicOStreamWrapper@V?$basic_ostream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@U?$UTF8@D@2@U32@VCrtAllocator@2@$01@tip_rapidjson@@QEAA_NI@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall cereal::JSONOutputArchive::~JSONOutputArchive(cereal::JSONOutputArchive *this, __int64 a2)
{
  unsigned __int64 v3; // r9
  __int64 v4; // r8
  __int64 v5; // rax

  *(_QWORD *)this = &cereal::JSONOutputArchive::`vftable';
  v3 = (unsigned __int64)(*((_QWORD *)this + 61) + *((_QWORD *)this + 60) - 1LL) >> 2;
  v4 = (*((_DWORD *)this + 122) + *((_DWORD *)this + 120) - 1) & 3;
  v5 = *((_QWORD *)this + 58);
  if ( *(_DWORD *)(*(_QWORD *)(v5 + 8 * (v3 & (*((_QWORD *)this + 59) - 1LL))) + 4 * v4) == 1 )
  {
    tip_rapidjson::PrettyWriter<tip_rapidjson::BasicOStreamWrapper<std::ostream>,tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator,2>::EndObject(
      (__int64)this + 328,
      a2,
      v4,
      v3);
  }
  else if ( *(_DWORD *)(*(_QWORD *)(v5 + 8 * (v3 & (*((_QWORD *)this + 59) - 1LL))) + 4 * v4) == 3 )
  {
    tip_rapidjson::PrettyWriter<tip_rapidjson::BasicOStreamWrapper<std::ostream>,tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator,2>::EndArray((__int64)this + 328);
  }
  std::deque<enum cereal::JSONOutputArchive::NodeType>::~deque<enum cereal::JSONOutputArchive::NodeType>((__int64)this + 456);
  std::deque<enum cereal::JSONOutputArchive::NodeType>::~deque<enum cereal::JSONOutputArchive::NodeType>((__int64)this + 416);
  free(*((void **)this + 44));
  (*(void (__fastcall **)(WPF::HeapBase *, _QWORD))(*(_QWORD *)WPF::g_pProcessHeap + 32LL))(
    WPF::g_pProcessHeap,
    *((_QWORD *)this + 43));
  cereal::OutputArchive<cereal::JSONOutputArchive,0>::~OutputArchive<cereal::JSONOutputArchive,0>((__int64)this);
}
