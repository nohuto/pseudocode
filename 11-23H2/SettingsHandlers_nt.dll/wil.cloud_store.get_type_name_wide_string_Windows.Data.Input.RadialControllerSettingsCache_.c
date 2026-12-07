/*
 * XREFs of ??$get_type_name_wide_string@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 * Callers:
 *     ??$validate_cloud_store_data_reference@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@CA?AUvalidated_data_reference@01@PEBU?$ItemReference@URadialControllerSettingsCache@Input@Data@Windows@@@Platform@Data@Windows@@@Z
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ
 *     ?widen_string@cloud_store@wil@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@4@@Z
 *     __security_check_cookie
 */

__int64 __fastcall wil::cloud_store::get_type_name_wide_string<Windows::Data::Input::RadialControllerSettingsCache>(
        __int64 a1)
{
  __int64 *v2; // rdx
  _QWORD v4[4]; // [rsp+40h] [rbp-38h] BYREF

  v2 = &qword_180395B50;
  if ( (unsigned __int64)qword_180395B68 >= 0x10 )
  {
    v2 = (__int64 *)qword_180395B50;
  }
  std::string::string((__int64)v4, v2);
  wil::cloud_store::widen_string(a1, v4);
  std::string::~string((__int64)v4);
  return a1;
}
