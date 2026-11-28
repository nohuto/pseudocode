/*
 * XREFs of GetLastRuleOffset @ 0x180276EA8
 * Callers:
 *     FindOffsetAtLocalTime @ 0x1802769B4 (FindOffsetAtLocalTime.c)
 *     GetPreviousOffset @ 0x1802775F0 (GetPreviousOffset.c)
 *     GetTransitionInfo @ 0x1802778D0 (GetTransitionInfo.c)
 * Callees:
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     GetTransitionInfo @ 0x1802778D0 (GetTransitionInfo.c)
 */

__int64 __fastcall GetLastRuleOffset(__int64 a1, _DWORD *a2)
{
  __int64 result; // rax
  __int128 v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+30h] [rbp-18h]

  v5 = 0LL;
  v4 = 0LL;
  result = GetTransitionInfo(a1, &v4, 0LL);
  if ( (int)result >= 0 )
    *a2 = HIDWORD(v5);
  return result;
}
