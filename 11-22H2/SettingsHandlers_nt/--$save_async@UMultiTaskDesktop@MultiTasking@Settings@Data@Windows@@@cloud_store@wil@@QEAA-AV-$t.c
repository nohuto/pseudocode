/*
 * XREFs of ??$save_async@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@QEAA?AV?$task@Vcloud_store_save_result@wil@@@Concurrency@@AEBV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@1@W4cloud_store_save_options@1@_KPEBD@Z @ 0x1801CD254
 * Callers:
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_12953389b29ff0ec579446f7710f84dc_@@XV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@std@@EEAAX$$QEAV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@Z @ 0x1801CF670 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_12953389b29ff0ec579446f7710f84dc_@@XV-$cloud_store_data.c)
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_55df2bb8e2fd271befc804e3042c8c27_@@XV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@std@@EEAAX$$QEAV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@Z @ 0x1801CF6F0 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_55df2bb8e2fd271befc804e3042c8c27_@@XV-$cloud_store_data.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x18005DC28 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x18005F484 (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     ??$save_async_internal@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@AEAA?AV?$task@Vcloud_store_save_result@wil@@@Concurrency@@AEBV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@1@PEBU?$ItemReference@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@Platform@Data@Windows@@W4cloud_store_save_options@1@_KAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801CD2D4 (--$save_async_internal@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@A.c)
 */

__int64 __fastcall wil::cloud_store::save_async<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>(
        struct wil::cloud_store *a1,
        __int64 a2)
{
  int v5; // [rsp+20h] [rbp-78h]
  int v6; // [rsp+28h] [rbp-70h]
  __int64 v7[4]; // [rsp+50h] [rbp-48h] BYREF

  std::string::string(v7, &MultiByteStr);
  wil::cloud_store::save_async_internal<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>(
    a1,
    v5,
    v6,
    (__int64)v7);
  std::string::~string((__int64)v7);
  return a2;
}
