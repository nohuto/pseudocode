/*
 * XREFs of ??$Deserialize@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEAV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@Z @ 0x1801CBAE0
 * Callers:
 *     ??$unmarshal@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x1801CD660 (--$unmarshal@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@CA-AV-$clou.c)
 * Callees:
 *     ??1?$bonded@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1801C5420 (--1-$bonded@V-$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@AEAV-$Com.c)
 *     ??$Parse@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@V?$To@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@bond@@@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@4@USchema@MultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@detail@bond@@YA_NAEBV?$To@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@bond@@@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@AEBUSchema@MultiTaskDesktop@MultiTasking@Settings@Data@Windows@@PEBVRuntimeSchema@1@_N@Z @ 0x1801CBDCC (--$Parse@V-$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@V-$To@V.c)
 */

void __fastcall bond::Deserialize<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>,bond::CompactBinaryReader<bond::InputBuffer>>(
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
  bond::detail::Parse<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>,bond::To<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>,bond::RequiredFieldValiadator<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>>>,bond::CompactBinaryReader<bond::InputBuffer>,Windows::Data::Settings::MultiTasking::MultiTaskDesktop::Schema>(
    v3,
    a1);
  bond::bonded<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>,bond::CompactBinaryReader<bond::InputBuffer> &>::~bonded<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>,bond::CompactBinaryReader<bond::InputBuffer> &>((__int64)v5);
  boost::detail::shared_count::~shared_count((volatile signed __int32 **)(a1 + 8));
}
