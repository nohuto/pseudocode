/*
 * XREFs of ??$Deserialize@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEAV?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@Z
 * Callers:
 *     ??$unmarshal@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z
 * Callees:
 *     ??$Parse@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@V?$To@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@bond@@@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@4@USchema@MultiTaskOthers@MultiTasking@Settings@Data@Windows@@@detail@bond@@YA_NAEBV?$To@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@bond@@@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@AEBUSchema@MultiTaskOthers@MultiTasking@Settings@Data@Windows@@PEBVRuntimeSchema@1@_N@Z
 *     ??1?$bonded@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ
 *     ??1shared_count@detail@boost@@QEAA@XZ
 */

// Hidden C++ exception states: #wind=2
void __fastcall bond::Deserialize<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>,bond::CompactBinaryReader<bond::InputBuffer>>(
        volatile signed __int32 **a1,
        __int64 a2,
        __int64 a3)
{
  __int16 v4; // [rsp+30h] [rbp-48h] BYREF
  __int64 v5; // [rsp+38h] [rbp-40h]
  _BYTE v6[32]; // [rsp+40h] [rbp-38h] BYREF
  volatile signed __int32 **v7; // [rsp+60h] [rbp-18h]
  __int16 v8; // [rsp+68h] [rbp-10h]

  memset(v6, 0, sizeof(v6));
  v7 = a1;
  v8 = 0;
  v5 = a2;
  bond::detail::Parse<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>,bond::To<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>,bond::RequiredFieldValiadator<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>>>,bond::CompactBinaryReader<bond::InputBuffer>,Windows::Data::Settings::MultiTasking::MultiTaskOthers::Schema>(
    &v4,
    (bond::InputBuffer *)a1,
    a3);
  bond::bonded<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>,bond::CompactBinaryReader<bond::InputBuffer> &>::~bonded<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>,bond::CompactBinaryReader<bond::InputBuffer> &>((__int64)v6);
  boost::detail::shared_count::~shared_count(a1 + 1);
}
