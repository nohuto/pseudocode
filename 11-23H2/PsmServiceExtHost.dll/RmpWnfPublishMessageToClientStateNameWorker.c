/*
 * XREFs of ?RmpWnfPublishMessageToClientStateNameWorker@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     CempListRemoveHeadAndClear
 */

void __fastcall RmpWnfPublishMessageToClientStateNameWorker(
        PTP_CALLBACK_INSTANCE Instance,
        char *Context,
        PTP_WORK Work)
{
  _RTL_SRWLOCK *v4; // rsi
  WNF_STATE_NAME *v5; // rbx
  char v6; // bl
  int v7; // [rsp+48h] [rbp+10h] BYREF

  v4 = (_RTL_SRWLOCK *)(Context + 24);
LABEL_2:
  RtlAcquireSRWLockExclusive(v4);
  if ( *(char **)Context != Context )
  {
    v5 = (WNF_STATE_NAME *)CempListRemoveHeadAndClear((_QWORD **)Context);
    RtlReleaseSRWLockExclusive(v4);
    v7 = 0;
    while ( 1 )
    {
      if ( (unsigned int)RtlWaitForWnfMetaNotification(v5[2].Value, 8LL, 15000LL, 1000LL, (__int64)&v7) != 258 )
      {
        RtlPublishWnfStateData(v5[2], 0LL, (char *)&v5[3].2 + 4, v5[3].Data[0], 0LL);
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
        goto LABEL_2;
      }
      RtlAcquireSRWLockExclusive(v4);
      if ( Context[33] )
      {
        break;
      }
      RtlReleaseSRWLockExclusive(v4);
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
  }
  v6 = Context[33];
  Context[32] = 0;
  RtlReleaseSRWLockExclusive(v4);
  if ( v6 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Context);
  }
}
