/*
 * XREFs of ??$wnf_query_nothrow@W4OOBEMonitorEvent@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAW4OOBEMonitorEvent@@PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x1806164AC
 * Callers:
 *     ?FireOOBEMonitorEvent@@YAJW4OOBEMonitorEvent@@@Z @ 0x180616DDC (-FireOOBEMonitorEvent@@YAJW4OOBEMonitorEvent@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??$ZeroStateDataIfSizeInconsistent@W4OOBEMonitorEvent@@@details@wil@@YAXPEAW4OOBEMonitorEvent@@KK@Z @ 0x18015F148 (--$ZeroStateDataIfSizeInconsistent@W4OOBEMonitorEvent@@@details@wil@@YAXPEAW4OOBEMonitorEvent@@K.c)
 */

__int64 __fastcall wil::wnf_query_nothrow<enum OOBEMonitorEvent>(__int64 a1, char *a2, _DWORD *a3)
{
  char v5; // di
  unsigned int v6; // ebx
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
        v5 = 1;
    }
    *a2 = v5;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2CC,
      (int)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)v6);
    return v6;
  }
}
