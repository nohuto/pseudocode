/*
 * XREFs of ??$Deserialize@V?$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@wil@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEAV?$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@wil@@@Z
 * Callers:
 *     ??$unmarshal@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z
 * Callees:
 *     ??$_Apply@V?$To@V?$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@wil@@@bond@@@bond@@@?$bonded@V?$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@wil@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEBA_NAEBV?$To@V?$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@wil@@@bond@@@1@@Z
 *     ??1?$bonded@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ
 *     ?release@sp_counted_base@detail@boost@@QEAAXXZ
 */

void __fastcall bond::Deserialize<wil::cloud_store_data<Windows::Data::Input::InkAndPen::InkPlatformSettings>,bond::CompactBinaryReader<bond::InputBuffer>>(
        __int64 a1,
        __int64 a2)
{
  boost::detail::sp_counted_base *v3; // rcx
  __int16 v4; // [rsp+20h] [rbp-48h] BYREF
  __int64 v5; // [rsp+28h] [rbp-40h]
  _BYTE v6[32]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v7; // [rsp+50h] [rbp-18h]
  __int16 v8; // [rsp+58h] [rbp-10h]

  memset(v6, 0, sizeof(v6));
  v7 = a1;
  v8 = 1;
  v5 = a2;
  bond::bonded<wil::cloud_store_data<Windows::Data::Input::InkAndPen::InkPlatformSettings>,bond::CompactBinaryReader<bond::InputBuffer> &>::_Apply<bond::To<wil::cloud_store_data<Windows::Data::Input::InkAndPen::InkPlatformSettings>,bond::RequiredFieldValiadator<wil::cloud_store_data<Windows::Data::Input::InkAndPen::InkPlatformSettings>>>>(
    (__int64)v6,
    &v4);
  bond::bonded<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,bond::CompactBinaryReader<bond::InputBuffer> &>::~bonded<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,bond::CompactBinaryReader<bond::InputBuffer> &>((__int64)v6);
  v3 = *(boost::detail::sp_counted_base **)(a1 + 8);
  if ( v3 )
  {
    boost::detail::sp_counted_base::release(v3);
  }
}
