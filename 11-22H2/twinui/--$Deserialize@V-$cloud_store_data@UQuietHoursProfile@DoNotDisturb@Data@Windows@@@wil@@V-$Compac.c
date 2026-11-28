/*
 * XREFs of ??$Deserialize@V?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEAV?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@@Z @ 0x1800C48F8
 * Callers:
 *     ??$unmarshal@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x1800CCF14 (--$unmarshal@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_store_.c)
 * Callees:
 *     ??$Parse@V?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@V?$To@V?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@@bond@@@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@4@USchema@QuietHoursProfile@DoNotDisturb@Data@Windows@@@detail@bond@@YA_NAEBV?$To@V?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@@bond@@@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@AEBUSchema@QuietHoursProfile@DoNotDisturb@Data@Windows@@PEBVRuntimeSchema@1@_N@Z @ 0x1800C5D6C (--$Parse@V-$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@V-$To@V-$cloud_.c)
 *     ??1?$bonded@V?$cloud_store_data@UQuietHoursProfile@Notifications@Data@Windows@@@wil@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1800CE858 (--1-$bonded@V-$cloud_store_data@UQuietHoursProfile@Notifications@Data@Windows@@@wil@@AEAV-$Compa.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall bond::Deserialize<wil::cloud_store_data<Windows::Data::DoNotDisturb::QuietHoursProfile>,bond::CompactBinaryReader<bond::InputBuffer>>(
        __int64 a1,
        __int64 a2)
{
  _BYTE v4[8]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v5; // [rsp+38h] [rbp-40h]
  _BYTE v6[32]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v7; // [rsp+60h] [rbp-18h]
  __int16 v8; // [rsp+68h] [rbp-10h]

  memset(v6, 0, sizeof(v6));
  v7 = a1;
  v8 = 0;
  v5 = a2;
  bond::detail::Parse<wil::cloud_store_data<Windows::Data::DoNotDisturb::QuietHoursProfile>,bond::To<wil::cloud_store_data<Windows::Data::DoNotDisturb::QuietHoursProfile>,bond::RequiredFieldValiadator<wil::cloud_store_data<Windows::Data::DoNotDisturb::QuietHoursProfile>>>,bond::CompactBinaryReader<bond::InputBuffer>,Windows::Data::DoNotDisturb::QuietHoursProfile::Schema>(
    v4,
    a1);
  bond::bonded<wil::cloud_store_data<Windows::Data::Notifications::QuietHoursProfile>,bond::CompactBinaryReader<bond::InputBuffer> &>::~bonded<wil::cloud_store_data<Windows::Data::Notifications::QuietHoursProfile>,bond::CompactBinaryReader<bond::InputBuffer> &>((bond::RuntimeSchema *)v6);
  return boost::shared_ptr<char>::~shared_ptr<char>(a1);
}
