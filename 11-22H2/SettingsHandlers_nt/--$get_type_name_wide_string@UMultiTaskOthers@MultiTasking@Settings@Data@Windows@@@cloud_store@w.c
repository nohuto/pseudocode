/*
 * XREFs of ??$get_type_name_wide_string@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801C280C
 * Callers:
 *     ??$validate_cloud_store_data_reference@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@CA?AUvalidated_data_reference@01@PEBU?$ItemReference@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x1801C3EC4 (--$validate_cloud_store_data_reference@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@clo.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x18005DC28 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x18005F484 (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     ?widen_string@cloud_store@wil@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@4@@Z @ 0x1800664E8 (-widen_string@cloud_store@wil@@CA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@.c)
 */

_QWORD *__fastcall wil::cloud_store::get_type_name_wide_string<Windows::Data::Settings::MultiTasking::MultiTaskOthers>(
        _QWORD *a1)
{
  __int64 *v2; // rdx
  _QWORD v4[4]; // [rsp+40h] [rbp-38h] BYREF

  v2 = &qword_1803944D0;
  if ( (unsigned __int64)qword_1803944E8 >= 0x10 )
    v2 = (__int64 *)qword_1803944D0;
  std::string::string(v4, v2);
  wil::cloud_store::widen_string(a1, v4);
  std::string::~string((__int64)v4);
  return a1;
}
