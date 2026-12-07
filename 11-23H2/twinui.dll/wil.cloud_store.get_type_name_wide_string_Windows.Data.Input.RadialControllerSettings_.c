/*
 * XREFs of ??$get_type_name_wide_string@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 * Callers:
 *     ??$validate_cloud_store_data_reference@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA?AUvalidated_data_reference@01@PEBU?$ItemReference@URadialControllerSettings@Input@Data@Windows@@@Platform@Data@Windows@@@Z
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z
 *     ?widen_string@cloud_store@wil@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@4@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall wil::cloud_store::get_type_name_wide_string<Windows::Data::Input::RadialControllerSettings>(
        __int64 *a1)
{
  void **v2; // rdx
  const void *v4[4]; // [rsp+40h] [rbp-38h] BYREF

  v2 = &qword_18054C1B0;
  if ( (unsigned __int64)qword_18054C1C8 >= 0x10 )
  {
    v2 = (void **)qword_18054C1B0;
  }
  std::string::string(v4, v2);
  wil::cloud_store::widen_string(a1, v4);
  std::string::_Tidy(v4, 1, 0LL);
  return a1;
}
