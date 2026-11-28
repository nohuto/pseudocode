/*
 * XREFs of ??0?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@QEAA@AEBV01@@Z @ 0x1800D7AF8
 * Callers:
 *     ??0_lambda_fb44d0920ac0e1870d6ed40e337554fa_@@QEAA@AEBV0@@Z @ 0x1800D7A78 (--0_lambda_fb44d0920ac0e1870d6ed40e337554fa_@@QEAA@AEBV0@@Z.c)
 *     ??R_lambda_2359a94a47cc4fbf62d1cd188936ec7c_@@QEAA@XZ @ 0x1800D8720 (--R_lambda_2359a94a47cc4fbf62d1cd188936ec7c_@@QEAA@XZ.c)
 *     ??$invoke@AEAV_lambda_ebad20990d78a36d1bdc0ab7ebdf1595_@@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@$$V@std@@YAEAEAV_lambda_ebad20990d78a36d1bdc0ab7ebdf1595_@@$$QEAV?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@Z @ 0x1801C28F4 (--$invoke@AEAV_lambda_ebad20990d78a36d1bdc0ab7ebdf1595_@@V-$cloud_store_data@USnapWindows@MultiT.c)
 *     ??0_lambda_a43da51a4db1976b8cf7c7bbb62121fb_@@QEAA@AEBV0@@Z @ 0x1801C4390 (--0_lambda_a43da51a4db1976b8cf7c7bbb62121fb_@@QEAA@AEBV0@@Z.c)
 *     ??R_lambda_538e6f441e3b004b73b13b4a04c998a5_@@QEAA@XZ @ 0x1801C5E78 (--R_lambda_538e6f441e3b004b73b13b4a04c998a5_@@QEAA@XZ.c)
 *     ?_Continue@?$_ContinuationTaskHandle@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@XV?$function@$$A6AXV?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@Z@std@@U?$integral_constant@_N$0A@@4@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@QEBAXU?$integral_constant@_N$0A@@std@@U_TypeSelectorNoAsync@details@3@@Z @ 0x1801C9E9C (-_Continue@-$_ContinuationTaskHandle@V-$cloud_store_data@USnapWindows@MultiTasking@Settings@Data.c)
 * Callees:
 *     ??0?$com_ptr_t@UICloudStoreData@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@AEBV01@@Z @ 0x18005DEA0 (--0-$com_ptr_t@UICloudStoreData@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@wil@.c)
 */

__int64 __fastcall wil::cloud_store_data<Windows::Data::LunarCalendar>::cloud_store_data<Windows::Data::LunarCalendar>(
        __int64 a1,
        __int64 a2)
{
  *(_DWORD *)a1 = *(_DWORD *)a2;
  *(_QWORD *)(a1 + 8) = *(_QWORD *)(a2 + 8);
  wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStoreData,wil::err_exception_policy>::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStoreData,wil::err_exception_policy>(
    (__int64 *)(a1 + 16),
    (__int64 *)(a2 + 16));
  *(_BYTE *)(a1 + 24) = *(_BYTE *)(a2 + 24);
  *(_BYTE *)(a1 + 25) = *(_BYTE *)(a2 + 25);
  *(_DWORD *)(a1 + 28) = *(_DWORD *)(a2 + 28);
  *(_BYTE *)(a1 + 32) = *(_BYTE *)(a2 + 32);
  return a1;
}
