/*
 * XREFs of ?_UnregisterHotKey@@YAHPEAUtagWND@@H@Z
 * Callers:
 *     ?_RegisterWindowArrangementCallout@@YA_JPEAUtagWND@@H@Z
 *     NtUserUnregisterHotKey
 * Callees:
 *     ?HKRemoveMatchingHotkeys@@YA_NPEAUtagTHREADINFO@@PEAUtagWND@@HW4HotkeyQueryType@@@Z
 *     UserSetLastError
 */

__int64 __fastcall _UnregisterHotKey(struct tagWND *a1, unsigned int a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8

  if ( HKRemoveMatchingHotkeys(gptiCurrent, (__int64)a1, a2, 3) )
  {
    if ( *(_QWORD *)(SGDGetUserSessionState(v3, v2, v4) + 13792) )
    {
      *(_QWORD *)(SGDGetUserSessionState(v6, v5, v7) + 13792) = 0LL;
    }
    return 1LL;
  }
  else
  {
    UserSetLastError(1419);
    return 0LL;
  }
}
