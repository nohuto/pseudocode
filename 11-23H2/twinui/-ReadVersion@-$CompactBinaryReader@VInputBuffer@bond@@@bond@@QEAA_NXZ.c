/*
 * XREFs of ?ReadVersion@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAA_NXZ @ 0x18029A07C
 * Callers:
 *     ??$unmarshal@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x1800CC894 (--$unmarshal@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_store_.c)
 *     ??$unmarshal@UQuietHoursProfile@Notifications@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@UQuietHoursProfile@Notifications@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x1800CCB70 (--$unmarshal@UQuietHoursProfile@Notifications@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_store.c)
 *     ??$unmarshal@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x1800CCE4C (--$unmarshal@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_store.c)
 *     ??$unmarshal@UQuietHoursSettings@Notifications@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@UQuietHoursSettings@Notifications@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x1800CD158 (--$unmarshal@UQuietHoursSettings@Notifications@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_stor.c)
 *     ??$unmarshal@UQuietMoment@DoNotDisturb@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@UQuietMoment@DoNotDisturb@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x1800CD464 (--$unmarshal@UQuietMoment@DoNotDisturb@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_store_data@U.c)
 *     ??$unmarshal@UQuietMoment@Notifications@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@UQuietMoment@Notifications@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x1800CD77C (--$unmarshal@UQuietMoment@Notifications@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_store_data@.c)
 *     ??$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x18029523C (--$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_store_.c)
 *     ??$unmarshal@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x1803E61F8 (--$unmarshal@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_s.c)
 *     ??$unmarshal@UShellHandwriting@InkAndPen@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@UShellHandwriting@InkAndPen@Input@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x1803E6554 (--$unmarshal@UShellHandwriting@InkAndPen@Input@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_stor.c)
 * Callees:
 *     ??$Read@G@InputBuffer@bond@@QEAAXAEAG@Z @ 0x180291058 (--$Read@G@InputBuffer@bond@@QEAAXAEAG@Z.c)
 */

bool __fastcall bond::CompactBinaryReader<bond::InputBuffer>::ReadVersion(__int64 a1)
{
  __int16 v3; // [rsp+30h] [rbp+8h] BYREF

  bond::InputBuffer::Read<unsigned short>(a1, &v3);
  bond::InputBuffer::Read<unsigned short>(a1, (_WORD *)(a1 + 40));
  return v3 == 16963 && *(_WORD *)(a1 + 40) <= 2u;
}
