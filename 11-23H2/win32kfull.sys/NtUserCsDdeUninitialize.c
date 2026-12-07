/*
 * XREFs of NtUserCsDdeUninitialize
 * Callers:
 *     <none>
 * Callees:
 *     HMValidateHandleNoRip
 *     xxxDestroyThreadDDEObject
 */

LOGICAL NtUserCsDdeUninitialize(HANDLE hInst)
{
  _QWORD *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9

  EnterCrit(0LL, 0LL);
  v2 = (_QWORD *)HMValidateHandleNoRip((__int64)hInst, 9);
  if ( v2 )
  {
    xxxDestroyThreadDDEObject(gptiCurrent, v2);
  }
  UserSessionSwitchLeaveCrit(v4, v3, v5, v6);
  return 1;
}
