/*
 * XREFs of ??$ToUIntTStrict@K@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAKE_N@Z @ 0x1802F47A8
 * Callers:
 *     ?ReceiveSetting@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x180173240 (-ReceiveSetting@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$ch.c)
 *     ??R_lambda_1_@?1??ImportModeEstimatorFromRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJAEAV?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@34@PEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z@QEBA_N2@Z @ 0x1802F58B0 (--R_lambda_1_@-1--ImportModeEstimatorFromRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJA.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x18007B438 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ??$ToUIntTStrict@K@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAKE_N@Z @ 0x18012D564 (--$ToUIntTStrict@K@String@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@_WU-$char_traits@_W.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::ToUIntTStrict<unsigned long>(_QWORD *a1)
{
  __int64 v1; // rax
  unsigned int v2; // ebx
  _BYTE v4[32]; // [rsp+20h] [rbp-38h] BYREF

  v1 = std::wstring::wstring((__int64)v4, a1);
  v2 = Microsoft::Diagnostics::Utils::String::ToUIntTStrict<unsigned long>(v1);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v4);
  return v2;
}
