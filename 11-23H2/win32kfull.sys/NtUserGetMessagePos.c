/*
 * XREFs of NtUserGetMessagePos
 * Callers:
 *     <none>
 * Callees:
 *     _GetMessagePos
 */

ULONG NtUserGetMessagePos(void)
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  ULONG MessagePos; // ebx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9

  EnterSharedCrit(v1, v0);
  MessagePos = GetMessagePos();
  UserSessionSwitchLeaveCrit(v4, v3, v5, v6);
  return MessagePos;
}
