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

__int64 __fastcall PhkFirstGlobalValid(__int64 a1, int a2)
{
  __int64 v3; // rbx
  __int64 v4; // rcx

  v3 = a2;
  LockRefactorStagingAssertAny((PERESOURCE *)gDomainHookLock);
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 472) + 8 * v3 + 48);
  if ( v4 && (*(_DWORD *)(v4 + 64) & 0x80u) != 0 )
  {
    return PhkNextValid(v4);
  }
  return v4;
}
