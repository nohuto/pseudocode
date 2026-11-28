/*
 * XREFs of ??0_lambda_3c4a4be9ea4a1dfcd98d5e2df48c93a0_@@QEAA@$$QEAV0@@Z @ 0x1801CDB30
 * Callers:
 *     ??$RunWithTelemetry@V_lambda_3c4a4be9ea4a1dfcd98d5e2df48c93a0_@@@cloud_store@wil@@CA?AV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@1@AEBUDiagnosticsInfo@1@W4ReportingKind@1@$$QEAV_lambda_3c4a4be9ea4a1dfcd98d5e2df48c93a0_@@@Z @ 0x1801CC18C (--$RunWithTelemetry@V_lambda_3c4a4be9ea4a1dfcd98d5e2df48c93a0_@@@cloud_store@wil@@CA-AV-$cloud_s.c)
 *     ??$_Global_new@V?$_Func_impl_no_alloc@V_lambda_0129554fc0a3e0f717a5f55c516ddcc7_@@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@$$V@std@@V_lambda_0129554fc0a3e0f717a5f55c516ddcc7_@@@std@@YAPEAV?$_Func_impl_no_alloc@V_lambda_0129554fc0a3e0f717a5f55c516ddcc7_@@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@$$V@0@$$QEAV_lambda_0129554fc0a3e0f717a5f55c516ddcc7_@@@Z @ 0x1801CC524 (--$_Global_new@V-$_Func_impl_no_alloc@V_lambda_0129554fc0a3e0f717a5f55c516ddcc7_@@V-$cloud_store.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18005DB88 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0validated_data_reference@cloud_store@wil@@QEAA@$$QEAU012@@Z @ 0x18005EEFC (--0validated_data_reference@cloud_store@wil@@QEAA@$$QEAU012@@Z.c)
 */

__int64 __fastcall _lambda_3c4a4be9ea4a1dfcd98d5e2df48c93a0_::_lambda_3c4a4be9ea4a1dfcd98d5e2df48c93a0_(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)a1 = *(_QWORD *)a2;
  *(_QWORD *)(a1 + 8) = *(_QWORD *)(a2 + 8);
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_DWORD *)(a1 + 16) = *(_DWORD *)(a2 + 16);
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 24);
  *(_QWORD *)(a1 + 32) = *(_QWORD *)(a2 + 32);
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_QWORD *)(a2 + 32) = 0LL;
  wil::cloud_store::validated_data_reference::validated_data_reference((_QWORD *)(a1 + 40));
  *(_DWORD *)(a1 + 136) = *(_DWORD *)(a2 + 136);
  std::string::string((_QWORD *)(a1 + 144), a2 + 144);
  return a1;
}
