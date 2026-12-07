/*
 * XREFs of ?xxxBroadcastImeShowStatusChange@@YAHPEAUtagWND@@H@Z
 * Callers:
 *     NtUserBroadcastImeShowStatusChange
 * Callees:
 *     ?xxxNotifyImeShowStatus@@YAXPEAUtagWND@@@Z
 */

__int64 __fastcall xxxBroadcastImeShowStatusChange(struct tagWND *a1, __int64 a2)
{
  __int64 v3; // r8

  v3 = *(_WORD *)(*((_QWORD *)a1 + 5) + 42LL) & 0x2FFF;
  if ( (_DWORD)v3 == 681 )
  {
    *(_DWORD *)(SGDGetUserSessionState(a1, a2, v3) + 13968) = a2 != 0;
    xxxNotifyImeShowStatus(a1);
  }
  return 1LL;
}
