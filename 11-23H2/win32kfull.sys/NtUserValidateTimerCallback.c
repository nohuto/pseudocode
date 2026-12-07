/*
 * XREFs of NtUserValidateTimerCallback
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     ValidateTimerCallback
 */

_BOOL8 __fastcall NtUserValidateTimerCallback(__int64 a1, __int64 a2)
{
  struct tagTHREADINFO *v3; // rax
  _BOOL8 v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9

  EnterSharedCrit(a1, a2);
  v3 = PtiCurrentShared();
  v4 = ValidateTimerCallback((__int64)v3, a1);
  UserSessionSwitchLeaveCrit(v6, v5, v7, v8);
  return v4;
}
