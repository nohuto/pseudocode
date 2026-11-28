/*
 * XREFs of ??$Deserialize@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEAV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Z @ 0x1801ED700
 * Callers:
 *     ??$unmarshal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x1801F64C0 (--$unmarshal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_s.c)
 * Callees:
 *     ??1?$bonded@UScheduleTime@BlueLightReduction@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x18005F4D4 (--1-$bonded@UScheduleTime@BlueLightReduction@Data@Windows@@AEAV-$CompactBinaryReader@VInputBuffe.c)
 *     ??$Parse@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@V?$To@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@bond@@@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@4@USchema@RadialControllerSettingsCache@Input@Data@Windows@@@detail@bond@@YA_NAEBV?$To@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@bond@@@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@AEBUSchema@RadialControllerSettingsCache@Input@Data@Windows@@PEBVRuntimeSchema@1@_N@Z @ 0x1801EEF88 (--$Parse@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@V-$To@V-$c.c)
 */

void __fastcall bond::Deserialize<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>,bond::CompactBinaryReader<bond::InputBuffer>>(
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
  bond::detail::Parse<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>,bond::To<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>,bond::RequiredFieldValiadator<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>>,bond::CompactBinaryReader<bond::InputBuffer>,Windows::Data::Input::RadialControllerSettingsCache::Schema>(
    v3,
    a1);
  bond::bonded<Windows::Data::BlueLightReduction::ScheduleTime,bond::CompactBinaryReader<bond::InputBuffer> &>::~bonded<Windows::Data::BlueLightReduction::ScheduleTime,bond::CompactBinaryReader<bond::InputBuffer> &>((__int64)v5);
  boost::detail::shared_count::~shared_count((volatile signed __int32 **)(a1 + 8));
}
