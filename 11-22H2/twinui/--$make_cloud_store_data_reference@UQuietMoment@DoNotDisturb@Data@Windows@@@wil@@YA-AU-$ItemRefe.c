/*
 * XREFs of ??$make_cloud_store_data_reference@UQuietMoment@DoNotDisturb@Data@Windows@@@wil@@YA?AU?$ItemReference@UQuietMoment@DoNotDisturb@Data@Windows@@@Platform@Data@Windows@@PEBG0@Z @ 0x1800CC730
 * Callers:
 *     ?MigrateQuietMomentSettingsToCDS@CloudDataStoreMigratorEvents@@AEAAXQEBG@Z @ 0x1800D03BC (-MigrateQuietMomentSettingsToCDS@CloudDataStoreMigratorEvents@@AEAAXQEBG@Z.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x1800430D8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall wil::make_cloud_store_data_reference<Windows::Data::DoNotDisturb::QuietMoment>(
        _QWORD *a1,
        OLECHAR *a2)
{
  GUID pguid; // [rsp+40h] [rbp-78h] BYREF
  OLECHAR sz[40]; // [rsp+50h] [rbp-68h] BYREF

  a1[3] = 7LL;
  a1[2] = 0LL;
  *(_WORD *)a1 = 0;
  a1[7] = 7LL;
  a1[6] = 0LL;
  *((_WORD *)a1 + 16) = 0;
  if ( !a2 )
  {
    CoCreateGuid(&pguid);
    StringFromGUID2(&pguid, sz, 40);
    a2 = sz;
  }
  std::wstring::assign(a1, a2);
  std::wstring::assign(a1 + 4, L"QuietMomentList");
  return a1;
}
