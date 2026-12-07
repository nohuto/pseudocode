/*
 * XREFs of ApiSetEditionGetProcessWindowStation
 * Callers:
 *     ?IsWinstaLessSession@@YA_NXZ
 *     _GetKeyboardLayoutList
 *     NtUserActivateKeyboardLayout
 *     NtUserLoadKeyboardLayoutEx
 *     NtUserUnloadKeyboardLayout
 *     xxxDestroyThreadInfo
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 ApiSetEditionGetProcessWindowStation()
{
  __int64 v0; // rbx

  v0 = 0LL;
  if ( qword_1C028D368 && (int)qword_1C028D368() >= 0 && qword_1C028D370 )
  {
    return qword_1C028D370(0LL);
  }
  return v0;
}
