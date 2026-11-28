/*
 * XREFs of ??0?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAA@AEBV01@@Z @ 0x1802955D8
 * Callers:
 *     ??$unmarshal@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x1800CC894 (--$unmarshal@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_store_.c)
 *     ??$unmarshal@UQuietHoursProfile@Notifications@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@UQuietHoursProfile@Notifications@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x1800CCB70 (--$unmarshal@UQuietHoursProfile@Notifications@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_store.c)
 *     ??$unmarshal@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x1800CCE4C (--$unmarshal@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_store.c)
 *     ??$unmarshal@UQuietHoursSettings@Notifications@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@UQuietHoursSettings@Notifications@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x1800CD158 (--$unmarshal@UQuietHoursSettings@Notifications@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_stor.c)
 *     ??$unmarshal@UQuietMoment@DoNotDisturb@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@UQuietMoment@DoNotDisturb@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x1800CD464 (--$unmarshal@UQuietMoment@DoNotDisturb@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_store_data@U.c)
 *     ??$unmarshal@UQuietMoment@Notifications@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@UQuietMoment@Notifications@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x1800CD77C (--$unmarshal@UQuietMoment@Notifications@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_store_data@.c)
 * Callees:
 *     ??0blob@bond@@QEAA@AEBV01@@Z @ 0x180296220 (--0blob@bond@@QEAA@AEBV01@@Z.c)
 */

__int64 __fastcall bond::CompactBinaryReader<bond::InputBuffer>::CompactBinaryReader<bond::InputBuffer>(
        bond::blob *a1,
        const struct bond::blob *a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx

  bond::blob::blob(a1, a2);
  *(_DWORD *)(v3 + 32) = *(_DWORD *)(v2 + 32);
  *(_WORD *)(v3 + 40) = *(_WORD *)(v2 + 40);
  return v3;
}
