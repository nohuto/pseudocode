/*
 * XREFs of ??$Deserialize@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEAV?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Z @ 0x180059404
 * Callers:
 *     ??$unmarshal@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x18005CF20 (--$unmarshal@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@cloud_store@wil@@CA-AV-$.c)
 * Callees:
 *     ??$Parse@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@V?$To@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@bond@@@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@4@USchema@BlueLightReductionState@BlueLightReduction@Data@Windows@@@detail@bond@@YA_NAEBV?$To@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@bond@@@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@AEBUSchema@BlueLightReductionState@BlueLightReduction@Data@Windows@@PEBVRuntimeSchema@1@_N@Z @ 0x180059C68 (--$Parse@V-$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@V-$.c)
 *     ??1?$bonded@UScheduleTime@BlueLightReduction@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x18005F4D4 (--1-$bonded@UScheduleTime@BlueLightReduction@Data@Windows@@AEAV-$CompactBinaryReader@VInputBuffe.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall bond::Deserialize<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>,bond::CompactBinaryReader<bond::InputBuffer>>(
        __int64 a1,
        __int64 a2)
{
  _BYTE v3[8]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v4; // [rsp+38h] [rbp-40h]
  _BYTE v5[32]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v6; // [rsp+60h] [rbp-18h]
  __int16 v7; // [rsp+68h] [rbp-10h]

  memset(v5, 0, sizeof(v5));
  v6 = a1;
  v7 = 0;
  v4 = a2;
  bond::detail::Parse<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>,bond::To<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>,bond::RequiredFieldValiadator<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>>,bond::CompactBinaryReader<bond::InputBuffer>,Windows::Data::BlueLightReduction::BlueLightReductionState::Schema>(
    v3,
    a1);
  bond::bonded<Windows::Data::BlueLightReduction::ScheduleTime,bond::CompactBinaryReader<bond::InputBuffer> &>::~bonded<Windows::Data::BlueLightReduction::ScheduleTime,bond::CompactBinaryReader<bond::InputBuffer> &>(v5);
  boost::detail::shared_count::~shared_count((boost::detail::shared_count *)(a1 + 8));
}
