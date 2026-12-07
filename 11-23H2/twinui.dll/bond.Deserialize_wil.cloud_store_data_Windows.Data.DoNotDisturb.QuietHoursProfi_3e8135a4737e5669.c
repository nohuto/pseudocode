/*
 * XREFs of ??$Deserialize@V?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEAV?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@@Z
 * Callers:
 *     ??$unmarshal@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z
 * Callees:
 *     ??$Parse@V?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@V?$To@V?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@@bond@@@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@4@USchema@QuietHoursProfile@DoNotDisturb@Data@Windows@@@detail@bond@@YA_NAEBV?$To@V?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@@bond@@@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@AEBUSchema@QuietHoursProfile@DoNotDisturb@Data@Windows@@PEBVRuntimeSchema@1@_N@Z
 *     ??1?$bonded@V?$cloud_store_data@UQuietHoursProfile@Notifications@Data@Windows@@@wil@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ
 *     ??1?$shared_ptr@D@boost@@QEAA@XZ
 */

// Hidden C++ exception states: #wind=2
void __fastcall bond::Deserialize<wil::cloud_store_data<Windows::Data::DoNotDisturb::QuietHoursProfile>,bond::CompactBinaryReader<bond::InputBuffer>>(
        bond::InputBuffer *a1,
        __int64 a2,
        __int64 a3)
{
  __int16 v4; // [rsp+30h] [rbp-48h] BYREF
  __int64 v5; // [rsp+38h] [rbp-40h]
  bond::InputBuffer *v6[5]; // [rsp+40h] [rbp-38h] BYREF
  __int16 v7; // [rsp+68h] [rbp-10h]

  memset(v6, 0, 32);
  v6[4] = a1;
  v7 = 0;
  v5 = a2;
  bond::detail::Parse<wil::cloud_store_data<Windows::Data::DoNotDisturb::QuietHoursProfile>,bond::To<wil::cloud_store_data<Windows::Data::DoNotDisturb::QuietHoursProfile>,bond::RequiredFieldValiadator<wil::cloud_store_data<Windows::Data::DoNotDisturb::QuietHoursProfile>>>,bond::CompactBinaryReader<bond::InputBuffer>,Windows::Data::DoNotDisturb::QuietHoursProfile::Schema>(
    &v4,
    a1,
    a3);
  bond::bonded<wil::cloud_store_data<Windows::Data::Notifications::QuietHoursProfile>,bond::CompactBinaryReader<bond::InputBuffer> &>::~bonded<wil::cloud_store_data<Windows::Data::Notifications::QuietHoursProfile>,bond::CompactBinaryReader<bond::InputBuffer> &>(v6);
  boost::shared_ptr<char>::~shared_ptr<char>((__int64)a1);
}
