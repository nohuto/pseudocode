/*
 * XREFs of ??$ToUIntTStrict@_K@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEA_KE_N@Z @ 0x1801DDB8C
 * Callers:
 *     ??R_lambda_1_@?1??ParseAdvancedPropertySelector@PropertySelector@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV234@@Z@QEBA@0@Z @ 0x1800C1DAC (--R_lambda_1_@-1--ParseAdvancedPropertySelector@PropertySelector@Diagnostics@Microsoft@@SA_NV-$b.c)
 *     ?ProcessResponseHeaders@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV?$multimap@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@@Z @ 0x18011A164 (-ProcessResponseHeaders@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV-$multimap@V-$basic_s.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_K@Z @ 0x18020956C (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$_ea_18020956C.c)
 *     ?Execute@SetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18032C3A0 (-Execute@SetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$ToUIntTStrict@_K@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_zstring_view@_W@wil@@AEA_KE_N@Z @ 0x1801DDBBC (--$ToUIntTStrict@_K@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_zstring_view@_W@wil@@AEA_KE_.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::ToUIntTStrict<unsigned __int64>(__int64 a1)
{
  __int64 v1; // r8
  _QWORD v3[3]; // [rsp+20h] [rbp-18h] BYREF

  v3[0] = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1);
  v3[1] = *(_QWORD *)(v1 + 16);
  return Microsoft::Diagnostics::Utils::String::ToUIntTStrict<unsigned __int64>(v3);
}
