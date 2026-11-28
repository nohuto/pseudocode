/*
 * XREFs of ??$load_async_internal@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@AEAA?AV?$task@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@W4cloud_store_load_options@1@PEBU?$ItemReference@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@Platform@Data@Windows@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801C2B88
 * Callers:
 *     ??$load_async@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@QEAA?AV?$task@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@W4cloud_store_load_options@1@PEBD@Z @ 0x1801C2A90 (--$load_async@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@QEAA-AV-$ta.c)
 * Callees:
 *     ??0cloud_store@wil@@QEAA@AEBV01@@Z @ 0x18005EBE0 (--0cloud_store@wil@@QEAA@AEBV01@@Z.c)
 *     ??1cloud_store@wil@@QEAA@XZ @ 0x18005FCD8 (--1cloud_store@wil@@QEAA@XZ.c)
 *     ??$RunWithTelemetry@V_lambda_1e9764176e6e8b207732b2fd0c04d028_@@@cloud_store@wil@@CA?AV?$task@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@AEBUDiagnosticsInfo@1@W4ReportingKind@1@$$QEAV_lambda_1e9764176e6e8b207732b2fd0c04d028_@@@Z @ 0x1801C0910 (--$RunWithTelemetry@V_lambda_1e9764176e6e8b207732b2fd0c04d028_@@@cloud_store@wil@@CA-AV-$task@V-.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall wil::cloud_store::load_async_internal<Windows::Data::Settings::MultiTasking::MultiTaskOthers>(
        struct wil::cloud_store *a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v6; // r8
  __int64 v8; // [rsp+28h] [rbp-19h] BYREF
  struct DiagnosticsInfo v9[3]; // [rsp+30h] [rbp-11h] BYREF
  __int16 v10; // [rsp+48h] [rbp+7h]
  _BYTE v11[40]; // [rsp+50h] [rbp+Fh] BYREF
  int *v12; // [rsp+78h] [rbp+37h]
  __int64 *v13; // [rsp+80h] [rbp+3Fh]
  __int64 v14; // [rsp+88h] [rbp+47h]
  struct DiagnosticsInfo retaddr; // [rsp+98h] [rbp+57h]
  int v16; // [rsp+B0h] [rbp+6Fh] BYREF

  v8 = 0LL;
  v16 = 2;
  wil::cloud_store::cloud_store((wil::cloud_store *)v11, a1);
  v12 = &v16;
  v13 = &v8;
  v14 = a5;
  v9[0] = retaddr;
  v9[1] = (struct DiagnosticsInfo)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h";
  v9[2] = (struct DiagnosticsInfo)"LoadAsync";
  v10 = 1316;
  wil::cloud_store::RunWithTelemetry<_lambda_1e9764176e6e8b207732b2fd0c04d028_>(a2, v9, v6, (__int64)v11);
  wil::cloud_store::~cloud_store((wil::cloud_store *)v11);
  return a2;
}
