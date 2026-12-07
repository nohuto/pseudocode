/*
 * XREFs of ?_HandleDelegatedInput@@YAHPEAUtagTHREADINFO@@W4HDIOPTION@@QEAUtagMSG@@@Z
 * Callers:
 *     NtUserHandleDelegatedInput
 *     NtUserUndelegateInput
 * Callees:
 *     ??0CInpLockGuardExclusive@@QEAA@AEAUCInpLockGuard@@PEAX@Z
 *     ??1CInpLockGuardExclusive@@QEAA@XZ
 *     ?_FindQMsgFromMsg@@YAHQEAUtagTHREADINFO@@QEAUtagMSG@@PEAPEAUtagQMSG@@@Z
 *     ?_HandleDelegatedInputWorker@@YAPEAUtagQMSG@@PEAUtagTHREADINFO@@KPEAU1@@Z
 */

__int64 __fastcall _HandleDelegatedInput(struct tagTHREADINFO *a1, __int64 a2, struct tagMSG *a3)
{
  struct tagQMSG *v3; // rbx
  unsigned int v4; // esi
  __int64 v6; // rax
  struct CInpLockGuard *TouchProcessorLock; // rax
  void *v8; // r8
  struct tagQMSG *i; // rax
  __int64 result; // rax
  _BYTE v11[56]; // [rsp+20h] [rbp-38h] BYREF
  struct tagQMSG *v12; // [rsp+70h] [rbp+18h] BYREF

  v3 = 0LL;
  v12 = 0LL;
  v4 = a2;
  if ( a3 )
  {
    result = _FindQMsgFromMsg(a1, a3, &v12);
    if ( !(_DWORD)result )
    {
      return result;
    }
    v3 = v12;
  }
  v6 = SGDGetUserSessionState(a1, a2, a3);
  TouchProcessorLock = (struct CInpLockGuard *)CTouchProcessor::GetTouchProcessorLock(*(_QWORD *)(v6 + 3432));
  CInpLockGuardExclusive::CInpLockGuardExclusive((CInpLockGuardExclusive *)v11, TouchProcessorLock, v8);
  for ( i = *(struct tagQMSG **)(*((_QWORD *)a1 + 55) + 24LL); i != v3; i = _HandleDelegatedInputWorker(a1, v4, i) )
  {
    ;
  }
  CInpLockGuardExclusive::~CInpLockGuardExclusive((CInpLockGuardExclusive *)v11);
  return 1LL;
}
