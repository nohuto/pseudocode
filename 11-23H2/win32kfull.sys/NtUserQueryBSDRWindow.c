/*
 * XREFs of NtUserQueryBSDRWindow
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall NtUserQueryBSDRWindow(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rbx

  EnterSharedCrit(a1, a2);
  v6 = 0LL;
  if ( gspwndBSDR )
  {
    v6 = *gspwndBSDR;
  }
  UserSessionSwitchLeaveCrit(v3, v2, v4, v5);
  return v6;
}
