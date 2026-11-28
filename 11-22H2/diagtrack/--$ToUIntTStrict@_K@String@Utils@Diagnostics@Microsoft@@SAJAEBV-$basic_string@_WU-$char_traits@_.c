/*
 * XREFs of ??$ToUIntTStrict@_K@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEA_KE_N@Z @ 0x18018E814
 * Callers:
 *     ?ProcessResponseHeaders@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV?$multimap@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@@Z @ 0x1800DD198 (-ProcessResponseHeaders@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV-$multimap@V-$basic_s.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_K@Z @ 0x1801BF4E0 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$_ea_1801BF4E0.c)
 *     ??R_lambda_952af8f3b097bde14eed39cc4b1a7f94_@@QEBA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180251820 (--R_lambda_952af8f3b097bde14eed39cc4b1a7f94_@@QEBA@V-$basic_string_view@_WU-$char_traits@_W@std@.c)
 *     ?Execute@SetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18031FCC0 (-Execute@SetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W.c)
 * Callees:
 *     ??$ToUIntTStrict@_K@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_zstring_view@_W@wil@@AEA_KE_N@Z @ 0x18018E848 (--$ToUIntTStrict@_K@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_zstring_view@_W@wil@@AEA_KE_.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::ToUIntTStrict<unsigned __int64>(_QWORD *a1)
{
  __int64 v1; // rax
  _QWORD v3[3]; // [rsp+20h] [rbp-18h] BYREF

  v1 = a1[2];
  if ( a1[3] >= 8uLL )
    a1 = (_QWORD *)*a1;
  v3[0] = a1;
  v3[1] = v1;
  return Microsoft::Diagnostics::Utils::String::ToUIntTStrict<unsigned __int64>(v3);
}
