/*
 * XREFs of IsModelessMenuNotificationWindow
 * Callers:
 *     GetActiveTrackPwnd
 *     xxxDWP_DoNCActivate
 * Callees:
 *     GetpwndNotifypMenuState
 */

__int64 __fastcall IsModelessMenuNotificationWindow(__int64 a1)
{
  _QWORD *v1; // rax
  unsigned int v2; // ecx

  v1 = GetpwndNotifypMenuState(a1);
  v2 = 0;
  if ( v1 )
  {
    return (v1[1] & 0x100) != 0;
  }
  return v2;
}
