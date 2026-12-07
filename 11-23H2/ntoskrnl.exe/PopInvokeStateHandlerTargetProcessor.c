/*
 * XREFs of PopInvokeStateHandlerTargetProcessor
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset
 *     PopHandleNextState
 *     RtlpInterlockedPushEntrySList
 */

void __fastcall PopInvokeStateHandlerTargetProcessor(
        struct _KDPC *Dpc,
        _SLIST_HEADER *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  __int64 v5; // r8
  _SLIST_ENTRY v6[10]; // [rsp+20h] [rbp-B8h] BYREF

  memset(v6, 0, sizeof(v6));
  RtlpInterlockedPushEntrySList(DeferredContext + 4, &v6[9]);
  do
  {
    PopHandleNextState((__int64)DeferredContext, (__int64)v6, v5);
  }
  while ( LODWORD(v6[0].Next) != 16 );
}
