/*
 * XREFs of ??$wnf_query_nothrow@W4OOBEMonitorEvent@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAW4OOBEMonitorEvent@@PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z
 * Callers:
 *     ?FireOOBEMonitorEvent@@YAJW4OOBEMonitorEvent@@@Z
 * Callees:
 *     ??$ZeroStateDataIfSizeInconsistent@W4OOBEMonitorEvent@@@details@wil@@YAXPEAW4OOBEMonitorEvent@@KK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall wil::wnf_query_nothrow<enum OOBEMonitorEvent>(__int64 a1, char *a2, _DWORD *a3)
{
  char v5; // di
  unsigned __int32 v6; // ebx
  int v8; // [rsp+30h] [rbp-28h] BYREF
  int v9; // [rsp+34h] [rbp-24h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v8 = 4;
  v5 = 0;
  *a2 = 0;
  v6 = NtQueryWnfStateData(&WNF_OOBE_SHL_MONITOR_STATE, 0LL, 0LL, (PWNF_CHANGE_STAMP)&v9, a3, (PULONG)&v8) | 0x10000000;
  if ( (int)(v6 + 0x80000000) < 0 || v6 == -805306333 )
  {
    wil::details::ZeroStateDataIfSizeInconsistent<enum OOBEMonitorEvent>(a3, v8, v9);
    if ( v9 )
    {
      if ( v8 == 4 )
      {
        v5 = 1;
      }
    }
    *a2 = v5;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      716LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)v6);
    return v6;
  }
}
