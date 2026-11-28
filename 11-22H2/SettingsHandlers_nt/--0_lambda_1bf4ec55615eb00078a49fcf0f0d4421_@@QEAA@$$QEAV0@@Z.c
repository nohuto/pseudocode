/*
 * XREFs of ??0_lambda_1bf4ec55615eb00078a49fcf0f0d4421_@@QEAA@$$QEAV0@@Z @ 0x1801C4014
 * Callers:
 *     ??$RunWithTelemetry@V_lambda_1bf4ec55615eb00078a49fcf0f0d4421_@@@cloud_store@wil@@CA?AV?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@1@AEBUDiagnosticsInfo@1@W4ReportingKind@1@$$QEAV_lambda_1bf4ec55615eb00078a49fcf0f0d4421_@@@Z @ 0x1801C0824 (--$RunWithTelemetry@V_lambda_1bf4ec55615eb00078a49fcf0f0d4421_@@@cloud_store@wil@@CA-AV-$cloud_s.c)
 *     ??$_Global_new@V?$_Func_impl_no_alloc@V_lambda_01f74b10c30e10998a9a3aef24dc8ad5_@@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@$$V@std@@V_lambda_01f74b10c30e10998a9a3aef24dc8ad5_@@@std@@YAPEAV?$_Func_impl_no_alloc@V_lambda_01f74b10c30e10998a9a3aef24dc8ad5_@@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@$$V@0@$$QEAV_lambda_01f74b10c30e10998a9a3aef24dc8ad5_@@@Z @ 0x1801C1364 (--$_Global_new@V-$_Func_impl_no_alloc@V_lambda_01f74b10c30e10998a9a3aef24dc8ad5_@@V-$cloud_store.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18005DB88 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0validated_data_reference@cloud_store@wil@@QEAA@$$QEAU012@@Z @ 0x18005EEFC (--0validated_data_reference@cloud_store@wil@@QEAA@$$QEAU012@@Z.c)
 */

__int64 __fastcall _lambda_1bf4ec55615eb00078a49fcf0f0d4421_::_lambda_1bf4ec55615eb00078a49fcf0f0d4421_(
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
