/*
 * XREFs of ?_OnCommand@CBaseBar@@MEAA_JI_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CheckForwardWinEvent@CBaseBar@@IEAAHI_K_JPEA_J@Z
 *     __security_check_cookie
 */

__int64 __fastcall CBaseBar::_OnCommand(CBaseBar *this, unsigned int a2, __int64 a3, _QWORD *a4)
{
  __int64 v5; // [rsp+30h] [rbp-18h] BYREF

  v5 = 0LL;
  CBaseBar::_CheckForwardWinEvent(this, a2, a3, a4, &v5);
  return v5;
}
