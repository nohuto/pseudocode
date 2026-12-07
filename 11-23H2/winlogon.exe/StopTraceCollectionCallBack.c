/*
 * XREFs of ?StopTraceCollectionCallBack@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$TraceCollectedWhenLocked@PEAVTraceLoggingCorrelationVector@@J_N@WinlogonProvider@@SAX$$QEAPEAVTraceLoggingCorrelationVector@@$$QEAJ$$QEA_N@Z
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z
 *     ?EscalateScenario@CTraceCollector@@QEAAJK_N@Z
 *     ?PublishWnfNotificationForTraceCollection@@YAJKPEBG@Z
 *     UHHeapFree
 */

void __fastcall StopTraceCollectionCallBack(
        PTP_CALLBACK_INSTANCE Instance,
        PVOID Context,
        PTP_WAIT Wait,
        TP_WAIT_RESULT WaitResult)
{
  RTL_SRWLOCK *v5; // rsi
  __int64 v7; // rax
  unsigned __int16 *String; // rax
  struct TraceLoggingCorrelationVector *v9; // [rsp+20h] [rbp-18h] BYREF
  unsigned __int16 *v10; // [rsp+48h] [rbp+10h] BYREF
  char v11; // [rsp+58h] [rbp+20h] BYREF

  v5 = (RTL_SRWLOCK *)(*((_QWORD *)Context + 3) + 64LL);
  AcquireSRWLockExclusive(v5);
  if ( WaitResult )
  {
    v7 = *((_QWORD *)Context + 3);
    v11 = 0;
    LODWORD(v10) = -2146893770;
    *(_BYTE *)(v7 + 72) = 0;
    v9 = *(struct TraceLoggingCorrelationVector **)(*((_QWORD *)Context + 3) + 80LL);
    WinlogonProvider::TraceCollectedWhenLocked<TraceLoggingCorrelationVector *,long,bool>(&v9, (int *)&v10, &v11);
    String = AllocAndLoadString(0x1772u, 0LL);
    v10 = String;
    if ( String )
    {
      PublishWnfNotificationForTraceCollection(*(_DWORD *)(*((_QWORD *)Context + 2) + 88LL), (size_t *)String);
      UHHeapFree((void **)&v10);
    }
  }
  else
  {
    CTraceCollector::EscalateScenario(
      *((CTraceCollector **)Context + 3),
      *(_DWORD *)(*((_QWORD *)Context + 2) + 88LL),
      0);
  }
  if ( v5 )
  {
    ReleaseSRWLockExclusive(v5);
  }
}
