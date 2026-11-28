/*
 * XREFs of ?_OnCommand@CBaseBar@@MEAA_JI_K_J@Z @ 0x180676780
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?_CheckForwardWinEvent@CBaseBar@@IEAAHI_K_JPEA_J@Z @ 0x180676588 (-_CheckForwardWinEvent@CBaseBar@@IEAAHI_K_JPEA_J@Z.c)
 */

__int64 __fastcall CBaseBar::_OnCommand(CBaseBar *this, unsigned int a2, __int64 a3, _QWORD *a4)
{
  __int64 v5; // [rsp+30h] [rbp-18h] BYREF

  v5 = 0LL;
  CBaseBar::_CheckForwardWinEvent(this, a2, a3, a4, &v5);
  return v5;
}
