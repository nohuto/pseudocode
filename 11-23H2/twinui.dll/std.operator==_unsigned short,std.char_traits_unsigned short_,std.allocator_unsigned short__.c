/*
 * XREFs of ??$?8GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEBG@Z
 * Callers:
 *     ?MigrateQuietHoursSettingsToCDS@CloudDataStoreMigratorEvents@@AEAAXXZ
 * Callees:
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAH_K0PEBG0@Z
 *     ?length@?$char_traits@G@std@@SA_KPEBG@Z
 */

bool __fastcall std::operator==<unsigned short>(_QWORD *a1)
{
  unsigned __int64 v2; // rax
  __int64 v3; // rdx
  int v4; // eax

  v2 = std::char_traits<unsigned short>::length(L"Microsoft.QuietHoursProfile.AlarmsOnly");
  LOBYTE(v4) = std::wstring::compare(a1, v3, a1[2], L"Microsoft.QuietHoursProfile.AlarmsOnly", v2);
  return v4 == 0;
}
