/*
 * XREFs of ?GetCallbackCount@@YACXZ
 * Callers:
 *     EtwTraceBeginAppMessageProcessing
 *     EtwTraceBeginDelegatedInputWorker
 *     EtwTraceBeginDelegateInputCallback
 *     EtwTraceBeginInjectMouse
 *     EtwTraceBeginRetrieveSendMessage
 *     EtwTraceBeginSendMessage
 *     EtwTraceConvertTimeOutToBlocking
 *     EtwTraceEndAppMessageProcessing
 *     EtwTraceEndDelegatedInputWorker
 *     EtwTraceEndDelegateInputCallback
 *     EtwTraceEndInjectMouse
 *     EtwTraceEndRetrieveSendMessage
 *     EtwTraceEndSendMessage
 *     EtwTraceInputQueueLocked
 *     EtwTraceInputQueueLockedPeekRecursion
 *     EtwTraceInputQueueNoRemoveLocker
 *     EtwTraceInputQueueUnLocked
 *     EtwTracePostInjectedGestureMessage
 *     EtwTraceQueueMessage
 *     EtwTraceRetrieveInputMessage
 *     EtwTraceRetrievePostMessage
 *     EtwTraceRetrievePseudoMessage
 *     EtwTraceRetrieveQueueEventMessage
 *     EtwTraceWakeMIT
 *     EtwTraceWakePump
 *     EtwTraceWakeRIT
 * Callees:
 *     W32GetThreadWin32Thread
 */

signed __int8 GetCallbackCount(void)
{
  __int64 ThreadWin32Thread; // rax

  ThreadWin32Thread = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( ThreadWin32Thread )
  {
    return *(_BYTE *)(ThreadWin32Thread + 1304);
  }
  else
  {
    return -1;
  }
}
