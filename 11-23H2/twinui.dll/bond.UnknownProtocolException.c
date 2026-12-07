/*
 * XREFs of ?UnknownProtocolException@bond@@YAXXZ
 * Callers:
 *     ??$unmarshal@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z
 *     ??$unmarshal@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z
 *     ??$unmarshal@UQuietHoursProfile@Notifications@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@UQuietHoursProfile@Notifications@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z
 *     ??$unmarshal@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z
 *     ??$unmarshal@UQuietHoursSettings@Notifications@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@UQuietHoursSettings@Notifications@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z
 *     ??$unmarshal@UQuietMoment@DoNotDisturb@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@UQuietMoment@DoNotDisturb@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z
 *     ??$unmarshal@UQuietMoment@Notifications@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@UQuietMoment@Notifications@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z
 *     ??$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z
 *     ??$unmarshal@UShellHandwriting@InkAndPen@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@UShellHandwriting@InkAndPen@Input@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z
 * Callees:
 *     ??0?$basic_string_stream@$0EAA@@detail@bond@@QEAA@XZ
 *     ??0Exception@bond@@IEAA@PEBD@Z
 *     ??6?$basic_string_stream@$0EAA@@detail@bond@@QEAAAEAV012@PEBD@Z
 *     _CxxThrowException_0
 */

// Hidden C++ exception states: #wind=1
void __fastcall __noreturn bond::UnknownProtocolException(bond *this)
{
  _QWORD *v1; // rax
  __int64 v2; // rax
  _QWORD pExceptionObject[8]; // [rsp+20h] [rbp-4A8h] BYREF
  _QWORD v4[138]; // [rsp+60h] [rbp-468h] BYREF

  v1 = bond::detail::basic_string_stream<1024>::basic_string_stream<1024>(v4);
  v2 = bond::detail::basic_string_stream<1024>::operator<<((__int64)v1, "Unmarshaling failed: unsupported protocol");
  bond::Exception::Exception((bond::Exception *)pExceptionObject, *(char **)(v2 + 1048));
  pExceptionObject[0] = &bond::StreamException::`vftable';
  throw (bond::CoreException *)pExceptionObject;
}
