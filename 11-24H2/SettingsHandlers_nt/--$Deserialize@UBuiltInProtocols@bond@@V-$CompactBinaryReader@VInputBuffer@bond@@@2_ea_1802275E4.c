/*
 * XREFs of ??$Deserialize@UBuiltInProtocols@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@bond@@YAXV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEAV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@Z @ 0x1802275E4
 * Callers:
 *     ??$unmarshal@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x1802292A4 (--$unmarshal@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@CA-AV-$clou.c)
 * Callees:
 *     ??0RecursionGuard@detail@bond@@QEAA@XZ @ 0x1800A3A7C (--0RecursionGuard@detail@bond@@QEAA@XZ.c)
 *     ??1?$bonded@UScheduleTime@BlueLightReduction@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1800A4740 (--1-$bonded@UScheduleTime@BlueLightReduction@Data@Windows@@AEAV-$CompactBinaryReader@VInputBuffe.c)
 *     ?ReadStructBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAX_N@Z @ 0x1800A7FD8 (-ReadStructBegin@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAX_N@Z.c)
 *     ??$ReadFields@U?$l_iter@U?$l_item@U?$long_@$01@mpl@boost@@U?$FieldTemplate@$0A@U?$integral_constant@W4Modifier@1_bond_enumerators@bond@@$0A@@std@@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@E$0A@$1?s_virtualDesktopsTaskbarFilter_metadata@Schema@MultiTaskDesktop@MultiTasking@Settings@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$00@mpl@boost@@U?$FieldTemplate@$00U?$integral_constant@W4Modifier@1_bond_enumerators@bond@@$0A@@std@@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@E$00$1?s_virtualDesktopsAltTabFilter_metadata@Schema@MultiTaskDesktop@MultiTasking@Settings@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@Ul_end@23@@23@@mpl@boost@@@mpl@boost@@V?$To@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@4@@bond@@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NAEBU?$l_iter@U?$l_item@U?$long_@$01@mpl@boost@@U?$FieldTemplate@$0A@U?$integral_constant@W4Modifier@1_bond_enumerators@bond@@$0A@@std@@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@E$0A@$1?s_virtualDesktopsTaskbarFilter_metadata@Schema@MultiTaskDesktop@MultiTasking@Settings@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$00@mpl@boost@@U?$FieldTemplate@$00U?$integral_constant@W4Modifier@1_bond_enumerators@bond@@$0A@@std@@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@E$00$1?s_virtualDesktopsAltTabFilter_metadata@Schema@MultiTaskDesktop@MultiTasking@Settings@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@Ul_end@23@@23@@mpl@boost@@@mpl@boost@@AEBV?$To@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@4@@1@@Z @ 0x180227C90 (--$ReadFields@U-$l_iter@U-$l_item@U-$long_@$01@mpl@boost@@U-$FieldTemplate@$0A@U-$i_ea_180227C90.c)
 */

void __fastcall bond::Deserialize<bond::BuiltInProtocols,bond::CompactBinaryReader<bond::InputBuffer>,wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int16 v5; // [rsp+20h] [rbp-60h] BYREF
  __int64 v6; // [rsp+28h] [rbp-58h]
  __int64 v7; // [rsp+30h] [rbp-50h] BYREF
  char v8; // [rsp+38h] [rbp-48h]
  __int64 v9; // [rsp+48h] [rbp-38h] BYREF
  __int128 v10; // [rsp+50h] [rbp-30h]
  __int128 v11; // [rsp+60h] [rbp-20h]
  __int16 v12; // [rsp+70h] [rbp-10h]
  char v13; // [rsp+98h] [rbp+18h] BYREF

  v9 = a1;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0;
  v6 = a2;
  v7 = a1;
  v8 = 0;
  bond::detail::RecursionGuard::RecursionGuard((bond::detail::RecursionGuard *)&v13);
  bond::CompactBinaryReader<bond::InputBuffer>::ReadStructBegin(a1, 0);
  v5 = -1;
  bond::DynamicParser<bond::CompactBinaryReader<bond::InputBuffer> &>::ReadFields<boost::mpl::l_iter<boost::mpl::l_item<boost::mpl::long_<2>,bond::reflection::FieldTemplate<0,std::integral_constant<enum bond::_bond_enumerators::Modifier::Modifier,0>,Windows::Data::Settings::MultiTasking::MultiTaskDesktop,unsigned char,0,&private: static bond::Metadata const Windows::Data::Settings::MultiTasking::MultiTaskDesktop::Schema::s_virtualDesktopsTaskbarFilter_metadata>,boost::mpl::l_item<boost::mpl::long_<1>,bond::reflection::FieldTemplate<1,std::integral_constant<enum bond::_bond_enumerators::Modifier::Modifier,0>,Windows::Data::Settings::MultiTasking::MultiTaskDesktop,unsigned char,1,&private: static bond::Metadata const Windows::Data::Settings::MultiTasking::MultiTaskDesktop::Schema::s_virtualDesktopsAltTabFilter_metadata>,boost::mpl::l_end>>>,bond::To<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>,bond::BuiltInProtocols,bond::RequiredFieldValiadator<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>>>>(
    &v7,
    v3,
    &v5);
  v4 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
  --*(_DWORD *)(v4 + 8);
  bond::bonded<Windows::Data::BlueLightReduction::ScheduleTime,bond::CompactBinaryReader<bond::InputBuffer> &>::~bonded<Windows::Data::BlueLightReduction::ScheduleTime,bond::CompactBinaryReader<bond::InputBuffer> &>((__int64)&v9);
  boost::detail::shared_count::~shared_count((volatile signed __int32 **)(a1 + 8));
}
