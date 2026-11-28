/*
 * XREFs of ?AddField@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@@Z @ 0x180159DF0
 * Callers:
 *     ?Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@VActionExecutionType@23@KV?$function@$$A6AXJ@Z@6@V?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@6@@Z @ 0x18004E048 (-Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V-$shared_ptr@VScenari.c)
 *     ?LogRejectedEvents@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@KK@Z @ 0x1800C3818 (-LogRejectedEvents@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV-$basic_json@Vmap@std@@Vve.c)
 *     ?SetAllowedToProcessData@InitialConsentManager@Diagnostics@Microsoft@@QEAAXVSetAllowedToProcessDataReason@23@@Z @ 0x1801DB418 (-SetAllowedToProcessData@InitialConsentManager@Diagnostics@Microsoft@@QEAAXVSetAllowedToProcessD.c)
 *     ?RestartChildProcess@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXVRestartChildProcessReason@EnumDetails@23@@Z @ 0x1801DFC14 (-RestartChildProcess@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXVRestartChildProcessRea.c)
 *     _lambda_ba08a636a4b32f2022f7def36fe0c12f_::operator() @ 0x180234D80 (_lambda_ba08a636a4b32f2022f7def36fe0c12f_--operator().c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x18006B210 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x18007DA60 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ??$AddFieldMetadataOnly@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string_view@DU?$char_traits@D@std@@@5@@Z @ 0x180159EC4 (--$AddFieldMetadataOnly@V-$basic_string_view@DU-$char_traits@D@std@@@std@@@AsimovSyntheticEvent@.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::AddField(
        __int64 a1,
        _OWORD *a2,
        __m128i *a3,
        _OWORD *a4)
{
  __m128i v6; // xmm0
  char *Src; // rax
  int v9[4]; // [rsp+30h] [rbp-29h] BYREF
  int v10[4]; // [rsp+40h] [rbp-19h] BYREF
  __int64 v11[2]; // [rsp+50h] [rbp-9h] BYREF
  void *v12[4]; // [rsp+60h] [rbp+7h] BYREF

  v6 = *a3;
  *(_QWORD *)v9 = a3->m128i_i64[0];
  *(_QWORD *)&v9[2] = _mm_srli_si128(v6, 8).m128i_u64[0];
  *(_OWORD *)v11 = *(_OWORD *)v9;
  *(_OWORD *)v10 = *a2;
  *(_OWORD *)v9 = *a4;
  Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v12, (__int64)v9);
  Src = (char *)v12;
  if ( v12[3] >= (void *)8 )
    Src = (char *)v12[0];
  JsonImplementType<wchar_t *>::AddValue(v9, a1 + 8, 0, (__int64)v10, (char **)v11, Src);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v12);
  *(__m128i *)v10 = *a3;
  return Microsoft::Diagnostics::AsimovSyntheticEvent::AddFieldMetadataOnly<std::string_view>(a1);
}
