/*
 * XREFs of PhkNextValid
 * Callers:
 *     ?xxxCallHook2@@YA_JPEAUtagHOOK@@H_K_JPEAH_N@Z
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     ?xxxSkipSysMsgEx@@YAPEAUtagQMSG@@PEAUtagTHREADINFO@@PEAU1@H@Z
 *     fnHkINLPCWPEXSTRUCT
 *     fnHkINLPCWPRETEXSTRUCT
 *     GetJournallingQueue
 *     PhkFirstGlobalValid
 *     PhkFirstValid
 *     xxxCallNextHookEx
 *     xxxSendTransformableMessageTimeout
 *     zzzCancelJournalling
 *     zzzSetDesktop
 *     zzzUnhookWindowsHook
 *     zzzUnhookWindowsHookEx
 * Callees:
 *     ?LockRefactorStagingAssertAny@@YAXAEBUtagDomLock@@@Z
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 */

__int64 __fastcall PhkNextValid(__int64 a1, __int64 a2)
{
  LockRefactorStagingAssertAny((PERESOURCE *)gDomainHookLock, a2);
  while ( 1 )
  {
    if ( *(_QWORD *)(a1 + 40) )
    {
      a1 = *(_QWORD *)(a1 + 40);
      goto LABEL_4;
    }
    if ( (*(_DWORD *)(a1 + 64) & 1) != 0 )
    {
      return 0LL;
    }
    a1 = *(_QWORD *)(*((_QWORD *)PtiCurrentShared() + 59) + 8LL * *(int *)(a1 + 48) + 48);
    if ( !a1 )
    {
      return a1;
    }
LABEL_4:
    if ( (*(_DWORD *)(a1 + 64) & 0x80u) == 0 )
    {
      return a1;
    }
  }
}
