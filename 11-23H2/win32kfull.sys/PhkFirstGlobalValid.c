/*
 * XREFs of PhkFirstGlobalValid
 * Callers:
 *     ?CheckWHFBits@@YAXPEAUtagTHREADINFO@@H@Z
 *     xxxCallJournalPlaybackHook
 *     xxxCallJournalRecordHook
 *     xxxRealInternalGetMessage
 *     zzzCancelJournalling
 *     zzzUnhookWindowsHookEx
 * Callees:
 *     ?LockRefactorStagingAssertAny@@YAXAEBUtagDomLock@@@Z
 *     PhkNextValid
 */

__int64 __fastcall PhkFirstGlobalValid(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx

  v3 = (int)a2;
  LockRefactorStagingAssertAny((PERESOURCE *)gDomainHookLock, a2);
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 472) + 8 * v3 + 48);
  if ( v5 && (*(_DWORD *)(v5 + 64) & 0x80u) != 0 )
  {
    return PhkNextValid(v5, v4);
  }
  return v5;
}
