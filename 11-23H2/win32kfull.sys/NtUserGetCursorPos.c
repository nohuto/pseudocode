/*
 * XREFs of NtUserGetCursorPos
 * Callers:
 *     <none>
 * Callees:
 *     ?xxxGetCursorPos@@YAHPEAUtagPOINT@@K@Z
 */

// local variable allocation has failed, the output may be wrong!
LOGICAL NtUserGetCursorPos(PPOINT Point, ULONG CursorPosType)
{
  LOGICAL CursorPos; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9

  EnterSharedCrit(Point, *(_QWORD *)&CursorPosType);
  CursorPos = xxxGetCursorPos((unsigned __int64)Point, CursorPosType);
  UserSessionSwitchLeaveCrit(v6, v5, v7, v8);
  return CursorPos;
}
