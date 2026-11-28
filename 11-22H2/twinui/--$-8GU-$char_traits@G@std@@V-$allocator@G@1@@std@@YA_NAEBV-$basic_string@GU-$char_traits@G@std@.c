/*
 * XREFs of ??$?8GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEBG@Z @ 0x1800C3A20
 * Callers:
 *     ?MigrateQuietHoursSettingsToCDS@CloudDataStoreMigratorEvents@@AEAAXXZ @ 0x1800CFE80 (-MigrateQuietHoursSettingsToCDS@CloudDataStoreMigratorEvents@@AEAAXXZ.c)
 * Callees:
 *     ?length@?$char_traits@G@std@@SA_KPEBG@Z @ 0x180043110 (-length@-$char_traits@G@std@@SA_KPEBG@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAH_K0PEBG0@Z @ 0x180229E2C (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAH_K0PEBG0@Z.c)
 */

bool __fastcall std::operator==<unsigned short>(__int64 a1)
{
  __int64 v2; // rax
  int v3; // edx

  v2 = std::char_traits<unsigned short>::length(L"Microsoft.QuietHoursProfile.AlarmsOnly");
  return (unsigned int)std::wstring::compare(
                         a1,
                         v3,
                         *(_QWORD *)(a1 + 16),
                         (unsigned int)L"Microsoft.QuietHoursProfile.AlarmsOnly",
                         v2) == 0;
}
