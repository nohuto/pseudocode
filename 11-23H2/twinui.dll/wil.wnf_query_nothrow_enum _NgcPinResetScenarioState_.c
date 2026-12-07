/*
 * XREFs of ??$wnf_query_nothrow@W4_NgcPinResetScenarioState@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAW4_NgcPinResetScenarioState@@PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z
 * Callers:
 *     ?s_InformCredentialResetTerminated@CredentialResetExperienceManager@@CAXXZ
 * Callees:
 *     ??$ZeroStateDataIfSizeInconsistent@W4_NgcPinResetScenarioState@@@details@wil@@YAXPEAW4_NgcPinResetScenarioState@@KK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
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
  __int64 BufferLength; // [rsp+50h] [rbp+8h] BYREF
  ULONG ChangeStamp; // [rsp+58h] [rbp+10h] BYREF

  BufferLength = a1;
  *a2 = 0;
  if ( a4 )
  {
    *a4 = 0;
  }
  LODWORD(BufferLength) = 4;
  v7 = NtQueryWnfStateData(
         &WNF_NGC_PIN_RESET_SCENARIO_STATE_CHANGE,
         0LL,
         0LL,
         &ChangeStamp,
         Buffer,
         (PULONG)&BufferLength) | 0x10000000;
  if ( (int)(v7 + 0x80000000) < 0 || v7 == -805306333 )
  {
    wil::details::ZeroStateDataIfSizeInconsistent<enum _NgcPinResetScenarioState>(Buffer, BufferLength, ChangeStamp);
    v9 = ChangeStamp;
    v10 = ChangeStamp && (_DWORD)BufferLength == 4;
    *a2 = v10;
    if ( a4 )
    {
      *a4 = v9;
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      716LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)v7);
    return v7;
  }
}
