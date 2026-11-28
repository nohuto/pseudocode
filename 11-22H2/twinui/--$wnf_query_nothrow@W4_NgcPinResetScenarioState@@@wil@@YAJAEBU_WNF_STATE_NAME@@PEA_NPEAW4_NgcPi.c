/*
 * XREFs of ??$wnf_query_nothrow@W4_NgcPinResetScenarioState@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAW4_NgcPinResetScenarioState@@PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x1802ECD48
 * Callers:
 *     ?s_InformCredentialResetTerminated@CredentialResetExperienceManager@@CAXXZ @ 0x1802ED414 (-s_InformCredentialResetTerminated@CredentialResetExperienceManager@@CAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ZeroStateDataIfSizeInconsistent@W4_NgcPinResetScenarioState@@@details@wil@@YAXPEAW4_NgcPinResetScenarioState@@KK@Z @ 0x1800C11D8 (--$ZeroStateDataIfSizeInconsistent@W4_NgcPinResetScenarioState@@@details@wil@@YAXPEAW4_NgcPinRes.c)
 */

__int64 __fastcall wil::wnf_query_nothrow<enum _NgcPinResetScenarioState>(
        __int64 a1,
        bool *a2,
        _DWORD *Buffer,
        ULONG *a4)
{
  unsigned __int32 v7; // edi
  ULONG v9; // ecx
  bool v10; // al
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 BufferSize; // [rsp+50h] [rbp+8h] BYREF
  ULONG ChangeStamp; // [rsp+58h] [rbp+10h] BYREF

  BufferSize = a1;
  *a2 = 0;
  if ( a4 )
    *a4 = 0;
  LODWORD(BufferSize) = 4;
  v7 = NtQueryWnfStateData(
         &WNF_NGC_PIN_RESET_SCENARIO_STATE_CHANGE,
         0LL,
         0LL,
         &ChangeStamp,
         Buffer,
         (PULONG)&BufferSize) | 0x10000000;
  if ( (int)(v7 + 0x80000000) < 0 || v7 == -805306333 )
  {
    wil::details::ZeroStateDataIfSizeInconsistent<enum _NgcPinResetScenarioState>(Buffer, BufferSize, ChangeStamp);
    v9 = ChangeStamp;
    v10 = ChangeStamp && (_DWORD)BufferSize == 4;
    *a2 = v10;
    if ( a4 )
      *a4 = v9;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2CC,
      (int)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)v7);
    return v7;
  }
}
