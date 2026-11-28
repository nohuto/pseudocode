/*
 * XREFs of ?UnknownProtocolException@bond@@YAXXZ @ 0x180060E0C
 * Callers:
 *     ??$unmarshal@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x180059DE4 (--$unmarshal@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@cloud_store@wil@@CA-AV-$.c)
 *     ??$unmarshal@USettings@BlueLightReduction@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x18005A178 (--$unmarshal@USettings@BlueLightReduction@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_store_dat.c)
 *     ??$unmarshal@ULunarCalendar@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@ULunarCalendar@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x1800DC900 (--$unmarshal@ULunarCalendar@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_store_data@ULunarCalend.c)
 *     ??$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x1801C02F0 (--$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_store_.c)
 *     ??$unmarshal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x1801C07A0 (--$unmarshal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_s.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x18000FF7C (_CxxThrowException_0.c)
 *     ??0?$basic_string_stream@$0EAA@@detail@bond@@QEAA@XZ @ 0x18005ABF4 (--0-$basic_string_stream@$0EAA@@detail@bond@@QEAA@XZ.c)
 *     ??0StreamException@bond@@QEAA@PEBD@Z @ 0x18005B1BC (--0StreamException@bond@@QEAA@PEBD@Z.c)
 *     ??6?$basic_string_stream@$0EAA@@detail@bond@@QEAAAEAV012@PEBD@Z @ 0x18005CF14 (--6-$basic_string_stream@$0EAA@@detail@bond@@QEAAAEAV012@PEBD@Z.c)
 *     ?content@?$basic_string_stream@$0EAA@@detail@bond@@QEBAPEBDXZ @ 0x1800648A4 (-content@-$basic_string_stream@$0EAA@@detail@bond@@QEBAPEBDXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall __noreturn bond::UnknownProtocolException(bond *this)
{
  _QWORD *v1; // rax
  _QWORD *v2; // rax
  char *v3; // rax
  _BYTE pExceptionObject[64]; // [rsp+20h] [rbp-4A8h] BYREF
  _QWORD v5[138]; // [rsp+60h] [rbp-468h] BYREF

  v1 = bond::detail::basic_string_stream<1024>::basic_string_stream<1024>(v5);
  v2 = bond::detail::basic_string_stream<1024>::operator<<(v1, "Unmarshaling failed: unsupported protocol");
  v3 = (char *)bond::detail::basic_string_stream<1024>::content(v2);
  bond::StreamException::StreamException((bond::StreamException *)pExceptionObject, v3);
  throw (bond::CoreException *)pExceptionObject;
}
