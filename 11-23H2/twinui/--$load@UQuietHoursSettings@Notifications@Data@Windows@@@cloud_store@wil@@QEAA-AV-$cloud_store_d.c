/*
 * XREFs of ??$load@UQuietHoursSettings@Notifications@Data@Windows@@@cloud_store@wil@@QEAA?AV?$cloud_store_data@UQuietHoursSettings@Notifications@Data@Windows@@@1@W4cloud_store_load_options@1@PEBD@Z @ 0x1800CB91C
 * Callers:
 *     ?MigrateQuietHoursSettingsToCDS@CloudDataStoreMigratorEvents@@AEAAXXZ @ 0x1800CF800 (-MigrateQuietHoursSettingsToCDS@CloudDataStoreMigratorEvents@@AEAAXXZ.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x18002E2E0 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x18006BA70 (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     ??$load_internal@UQuietHoursSettings@Notifications@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@UQuietHoursSettings@Notifications@Data@Windows@@@1@W4cloud_store_load_options@1@PEBU?$ItemReference@UQuietHoursSettings@Notifications@Data@Windows@@@Platform@Data@Windows@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800CBC94 (--$load_internal@UQuietHoursSettings@Notifications@Data@Windows@@@cloud_store@wil@@AEAA-AV-$clou.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::cloud_store::load<Windows::Data::Notifications::QuietHoursSettings>(int a1, __int64 a2, int a3)
{
  int v6; // r9d
  _QWORD Src[4]; // [rsp+50h] [rbp-48h] BYREF

  std::string::string(Src, &byte_180494117);
  wil::cloud_store::load_internal<Windows::Data::Notifications::QuietHoursSettings>(a1, a2, a3, v6, Src);
  std::string::~string((__int64)Src);
  return a2;
}
