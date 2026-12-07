/*
 * XREFs of InitializePointerDevicesPresenceState
 * Callers:
 *     ?InitiateWin32kCleanup@@YAHXZ
 * Callees:
 *     ClosePointerDeviceProcessEvents
 *     FreePointerDeviceClientList
 */

int __fastcall InitializePointerDevicesPresenceState(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8

  if ( (_DWORD)a1 )
  {
    v3 = (_QWORD *)(SGDGetUserSessionState(a1, a2, a3) + 16360);
    v3[1] = v3;
    *v3 = v3;
  }
  else
  {
    FreePointerDeviceClientList(a1, a2, a3);
    LODWORD(v3) = ClosePointerDeviceProcessEvents(v5, v4, v6);
  }
  return (int)v3;
}
