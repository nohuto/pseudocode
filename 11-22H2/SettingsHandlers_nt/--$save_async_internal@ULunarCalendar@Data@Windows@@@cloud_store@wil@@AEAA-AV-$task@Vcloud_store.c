/*
 * XREFs of ??$save_async_internal@ULunarCalendar@Data@Windows@@@cloud_store@wil@@AEAA?AV?$task@Vcloud_store_save_result@wil@@@Concurrency@@AEBV?$cloud_store_data@ULunarCalendar@Data@Windows@@@1@PEBU?$ItemReference@ULunarCalendar@Data@Windows@@@Platform@Data@Windows@@W4cloud_store_save_options@1@_KAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800D7538
 * Callers:
 *     ?SetValue@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1800DB170 (-SetValue@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ??1_lambda_2359a94a47cc4fbf62d1cd188936ec7c_@@QEAA@XZ @ 0x18005EFAC (--1_lambda_2359a94a47cc4fbf62d1cd188936ec7c_@@QEAA@XZ.c)
 *     ??$RunWithTelemetry@V_lambda_2359a94a47cc4fbf62d1cd188936ec7c_@@@cloud_store@wil@@CA?AV?$task@Vcloud_store_save_result@wil@@@Concurrency@@AEBUDiagnosticsInfo@1@W4ReportingKind@1@$$QEAV_lambda_2359a94a47cc4fbf62d1cd188936ec7c_@@@Z @ 0x1800D626C (--$RunWithTelemetry@V_lambda_2359a94a47cc4fbf62d1cd188936ec7c_@@@cloud_store@wil@@CA-AV-$task@Vc.c)
 *     ??0_lambda_150ca735fd0a2eeb7efb7eb78e795532_@@QEAA@AEBVcloud_store@wil@@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@2@AEAPEBU?$ItemReference@URadialControllerSettingsCache@Input@Data@Windows@@@Platform@Data@Windows@@AEAW4cloud_store_save_options@2@AEA_KAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800D78FC (--0_lambda_150ca735fd0a2eeb7efb7eb78e795532_@@QEAA@AEBVcloud_store@wil@@AEBV-$cloud_store_data@U.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall wil::cloud_store::save_async_internal<Windows::Data::LunarCalendar>(
        int a1,
        _QWORD *a2,
        int a3,
        __int64 a4,
        int a5,
        int a6,
        __int64 a7)
{
  __int64 v8; // rax
  __int64 v9; // r8
  _DWORD v11[4]; // [rsp+40h] [rbp-51h] BYREF
  __int64 v12; // [rsp+50h] [rbp-41h] BYREF
  __int64 v13; // [rsp+58h] [rbp-39h] BYREF
  struct DiagnosticsInfo v14[3]; // [rsp+60h] [rbp-31h] BYREF
  __int16 v15; // [rsp+78h] [rbp-19h]
  _BYTE v16[80]; // [rsp+80h] [rbp-11h] BYREF
  struct DiagnosticsInfo retaddr; // [rsp+D8h] [rbp+47h]

  v12 = 0LL;
  v11[0] = 0;
  v13 = 0LL;
  v8 = _lambda_150ca735fd0a2eeb7efb7eb78e795532_::_lambda_150ca735fd0a2eeb7efb7eb78e795532_(
         (unsigned int)v16,
         a1,
         a3,
         (unsigned int)&v13,
         (__int64)v11,
         (__int64)&v12,
         a7);
  v14[0] = retaddr;
  v14[1] = (struct DiagnosticsInfo)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h";
  v14[2] = (struct DiagnosticsInfo)"SaveAsync";
  v15 = 1454;
  wil::cloud_store::RunWithTelemetry<_lambda_2359a94a47cc4fbf62d1cd188936ec7c_>(a2, v14, v9, v8);
  _lambda_2359a94a47cc4fbf62d1cd188936ec7c_::~_lambda_2359a94a47cc4fbf62d1cd188936ec7c_((_lambda_2359a94a47cc4fbf62d1cd188936ec7c_ *)v16);
  return a2;
}
