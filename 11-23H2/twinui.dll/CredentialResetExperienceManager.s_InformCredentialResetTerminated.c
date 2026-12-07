/*
 * XREFs of ?s_InformCredentialResetTerminated@CredentialResetExperienceManager@@CAXXZ
 * Callers:
 *     _lambda_4c14d01991069263769ef9e06b4871e6_::operator()
 * Callees:
 *     ??$wnf_query_nothrow@W4_NgcPinResetScenarioState@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAW4_NgcPinResetScenarioState@@PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

void __fastcall CredentialResetExperienceManager::s_InformCredentialResetTerminated(__int64 a1)
{
  NTSTATUS v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int Buffer; // [rsp+40h] [rbp+8h] BYREF
  int v4; // [rsp+48h] [rbp+10h] BYREF
  ULONG v5; // [rsp+50h] [rbp+18h] BYREF

  v4 = 0;
  v5 = 0;
  LOBYTE(Buffer) = 0;
  if ( (int)wil::wnf_query_nothrow<enum _NgcPinResetScenarioState>(a1, (bool *)&Buffer, &v4, &v5) < 0
    || !(_BYTE)Buffer
    || v4 != 4 )
  {
    Buffer = 17;
    v1 = RtlPublishWnfStateData(WNF_NGC_PIN_RESET_SCENARIO_STATE_CHANGE, 0LL, &Buffer, 4u, 0LL) | 0x10000000;
    if ( v1 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        244LL,
        (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\credentialresetexperiencemanager.cpp",
        (const char *)(unsigned int)v1);
    }
  }
}
