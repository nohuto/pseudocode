/*
 * XREFs of ??$save_async_internal@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@AEAA?AV?$task@Vcloud_store_save_result@wil@@@Concurrency@@AEBV?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@1@PEBU?$ItemReference@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@Platform@Data@Windows@@W4cloud_store_save_options@1@_KAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801C3030
 * Callers:
 *     ??$save_async@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@QEAA?AV?$task@Vcloud_store_save_result@wil@@@Concurrency@@AEBV?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@1@W4cloud_store_save_options@1@_KPEBD@Z @ 0x1801C2F30 (--$save_async@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@QEAA-AV-$ta.c)
 * Callees:
 *     ??0cloud_store@wil@@QEAA@AEBV01@@Z @ 0x18005EBE0 (--0cloud_store@wil@@QEAA@AEBV01@@Z.c)
 *     ??1cloud_store@wil@@QEAA@XZ @ 0x18005FCD8 (--1cloud_store@wil@@QEAA@XZ.c)
 *     ??$RunWithTelemetry@V_lambda_03f34418a29dc22ffc2a606d5817f912_@@@cloud_store@wil@@CA?AV?$task@Vcloud_store_save_result@wil@@@Concurrency@@AEBUDiagnosticsInfo@1@W4ReportingKind@1@$$QEAV_lambda_03f34418a29dc22ffc2a606d5817f912_@@@Z @ 0x1801C0714 (--$RunWithTelemetry@V_lambda_03f34418a29dc22ffc2a606d5817f912_@@@cloud_store@wil@@CA-AV-$task@Vc.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall wil::cloud_store::save_async_internal<Windows::Data::Settings::MultiTasking::MultiTaskOthers>(
        struct wil::cloud_store *a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        __int64 a7)
{
  __int64 v8; // r9
  __int64 v9; // r8
  int v11; // [rsp+20h] [rbp-51h] BYREF
  __int64 v12; // [rsp+30h] [rbp-41h] BYREF
  __int64 v13; // [rsp+38h] [rbp-39h] BYREF
  struct DiagnosticsInfo v14[3]; // [rsp+40h] [rbp-31h] BYREF
  __int16 v15; // [rsp+58h] [rbp-19h]
  _BYTE v16[40]; // [rsp+60h] [rbp-11h] BYREF
  __int64 v17; // [rsp+88h] [rbp+17h]
  __int64 *v18; // [rsp+90h] [rbp+1Fh]
  int *v19; // [rsp+98h] [rbp+27h]
  __int64 *v20; // [rsp+A0h] [rbp+2Fh]
  __int64 v21; // [rsp+A8h] [rbp+37h]
  struct DiagnosticsInfo retaddr; // [rsp+B8h] [rbp+47h]

  v13 = 0LL;
  v11 = 0;
  v12 = 0LL;
  wil::cloud_store::cloud_store((wil::cloud_store *)v16, a1);
  v17 = v8;
  v18 = &v12;
  v19 = &v11;
  v20 = &v13;
  v21 = a7;
  v14[0] = retaddr;
  v14[1] = (struct DiagnosticsInfo)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h";
  v14[2] = (struct DiagnosticsInfo)"SaveAsync";
  v15 = 1454;
  wil::cloud_store::RunWithTelemetry<_lambda_03f34418a29dc22ffc2a606d5817f912_>(a2, v14, v9, (__int64)v16);
  wil::cloud_store::~cloud_store((wil::cloud_store *)v16);
  return a2;
}
