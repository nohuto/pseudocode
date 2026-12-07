/*
 * XREFs of ??$make_cloud_store_data_reference@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@YA?AU?$ItemReference@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@Platform@Data@Windows@@PEBG0@Z
 * Callers:
 *     ?MigrateQuietHoursProfileToCDS@CloudDataStoreMigratorEvents@@AEAAXQEBG@Z
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall wil::make_cloud_store_data_reference<Windows::Data::DoNotDisturb::QuietHoursProfile>(
        _QWORD *a1,
        char *a2)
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
    a2 = (char *)sz;
  }
  std::wstring::assign(a1, a2);
  std::wstring::assign(a1 + 4, (char *)L"QuietHoursProfileList");
  return a1;
}
