/*
 * XREFs of ??$wnf_query_nothrow@U_SEB_EVENT_HEADER@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAU_SEB_EVENT_HEADER@@PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x1801B18DC
 * Callers:
 *     ?BeginTrackingSystemState@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801B2A34 (-BeginTrackingSystemState@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ @ 0x1801B3B94 (-Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ.c)
 */

__int64 __fastcall wil::wnf_query_nothrow<_SEB_EVENT_HEADER>(__int64 a1, bool *a2, void *a3, ULONG *a4)
{
  unsigned __int32 v6; // edi
  const char *v7; // r9
  ULONG v9; // ecx
  bool v10; // al
  int Buffer; // [rsp+20h] [rbp-18h]
  const char *v12; // [rsp+30h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 BufferSize; // [rsp+40h] [rbp+8h] BYREF
  ULONG ChangeStamp; // [rsp+48h] [rbp+10h] BYREF

  BufferSize = a1;
  *a2 = 0;
  if ( a4 )
    *a4 = 0;
  LODWORD(BufferSize) = 8;
  v6 = NtQueryWnfStateData(&WNF_SEB_SYSTEM_AC, 0LL, 0LL, &ChangeStamp, a3, (PULONG)&BufferSize) | 0x10000000;
  if ( (int)(v6 + 0x80000000) < 0 || v6 == -805306333 )
  {
    if ( ChangeStamp && (_DWORD)BufferSize != 8 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x2BC,
        (int)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
        v7);
    LOBYTE(Buffer) = 0;
    wil::details::in1diag3::Log_HrIfMsg(
      retaddr,
      (void *)0x2BD,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)0x8000FFFFLL,
      Buffer,
      (bool)"Inconsistent state data size in wnf_query",
      v12);
    v9 = ChangeStamp;
    v10 = ChangeStamp && (_DWORD)BufferSize == 8;
    *a2 = v10;
    if ( a4 )
      *a4 = v9;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2BB,
      (int)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)v6);
    return v6;
  }
}
