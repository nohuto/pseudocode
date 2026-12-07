/*
 * XREFs of EditionGetThreadDesktopEntryPoint
 * Callers:
 *     <none>
 * Callees:
 *     _GetThreadDesktop
 */

HANDLE __fastcall EditionGetThreadDesktopEntryPoint(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  HANDLE ThreadDesktop; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9

  v2 = a1;
  EnterSharedCrit(a1, a2);
  ThreadDesktop = GetThreadDesktop(v2);
  UserSessionSwitchLeaveCrit(v5, v4, v6, v7);
  return ThreadDesktop;
}
