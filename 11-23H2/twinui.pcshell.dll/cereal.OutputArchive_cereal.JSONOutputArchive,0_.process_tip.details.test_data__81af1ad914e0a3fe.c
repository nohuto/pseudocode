/*
 * XREFs of ??$process@AEAU?$test_data_metrics@U_tip_VirtualDesktopRearrangeTest@Tip@Switcher@Experiences@ComposableShell@WindowsInternal@@@details@tip@@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAXAEAU?$test_data_metrics@U_tip_VirtualDesktopRearrangeTest@Tip@Switcher@Experiences@ComposableShell@WindowsInternal@@@details@tip@@@Z
 * Callers:
 *     ?serialize@?$test_merged_data@U_tip_VirtualDesktopRearrangeTest@Tip@Switcher@Experiences@ComposableShell@WindowsInternal@@@details@tip@@EEAAXAEAVJSONOutputArchive@cereal@@W4serialize_options@23@@Z
 * Callees:
 *     ?finishNode@JSONOutputArchive@cereal@@QEAAXXZ
 *     ?PrettyPrefix@?$PrettyWriter@V?$BasicOStreamWrapper@V?$basic_ostream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@U?$UTF8@D@2@U32@VCrtAllocator@2@$01@tip_rapidjson@@IEAAXW4Type@2@@Z
 *     ?startNode@JSONOutputArchive@cereal@@QEAAXXZ
 *     ?WriteInt@?$Writer@V?$BasicOStreamWrapper@V?$basic_ostream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@U?$UTF8@D@2@U32@VCrtAllocator@2@$01@tip_rapidjson@@IEAA_NH@Z
 *     ?writeName@JSONOutputArchive@cereal@@QEAAXXZ
 */

void __fastcall cereal::OutputArchive<cereal::JSONOutputArchive,0>::process<tip::details::test_data_metrics<WindowsInternal::ComposableShell::Experiences::Switcher::Tip::_tip_VirtualDesktopRearrangeTest> &>(
        __int64 a1,
        __int64 *a2)
{
  __int64 v4; // rsi
  __int64 v5; // rax
  int v6; // edi
  __int64 v7; // rbx
  __int64 v8; // rbx

  cereal::JSONOutputArchive::startNode(*(cereal::JSONOutputArchive **)(a1 + 32));
  v4 = *a2;
  v5 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 32LL) + 32LL) + 32LL) + 32LL);
  *(_QWORD *)(v5 + 408) = "switcherType";
  v6 = *(unsigned __int8 *)(v4 + 12);
  v7 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 32) + 32LL) + 32LL);
  cereal::JSONOutputArchive::writeName(*(cereal::JSONOutputArchive **)(v7 + 32));
  v8 = *(_QWORD *)(*(_QWORD *)(v7 + 32) + 32LL);
  tip_rapidjson::PrettyWriter<tip_rapidjson::BasicOStreamWrapper<std::ostream>,tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator,2>::PrettyPrefix(
    v8 + 328,
    6LL);
  tip_rapidjson::Writer<tip_rapidjson::BasicOStreamWrapper<std::ostream>,tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator,2>::WriteInt(
    (__int64 **)(v8 + 328),
    v6);
  *(_DWORD *)a2[1] = *(unsigned __int8 *)(v4 + 12);
  cereal::JSONOutputArchive::finishNode(*(cereal::JSONOutputArchive **)(a1 + 32));
}
