/*
 * XREFs of ?StopTraceCollectionCallBack@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x140082BF0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x140007C80 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     UHHeapFree @ 0x14000ABEC (UHHeapFree.c)
 *     ??$TraceCollectedWhenLocked@PEAVTraceLoggingCorrelationVector@@J_N@WinlogonProvider@@SAX$$QEAPEAVTraceLoggingCorrelationVector@@$$QEAJ$$QEA_N@Z @ 0x140081F08 (--$TraceCollectedWhenLocked@PEAVTraceLoggingCorrelationVector@@J_N@WinlogonProvider@@SAX$$QEAPEA.c)
 *     ?EscalateScenario@CTraceCollector@@QEAAJK_N@Z @ 0x14008226C (-EscalateScenario@CTraceCollector@@QEAAJK_N@Z.c)
 *     ?PublishWnfNotificationForTraceCollection@@YAJKPEBG@Z @ 0x140082AEC (-PublishWnfNotificationForTraceCollection@@YAJKPEBG@Z.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x1400883BC (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 */

void __fastcall StopTraceCollectionCallBack(PTP_CALLBACK_INSTANCE a1, PVOID a2, PTP_WAIT a3, int a4)
{
  RTL_SRWLOCK *v5; // rbx
  __int64 v7; // rax
  unsigned __int16 *String; // rax
  struct TraceLoggingCorrelationVector *v9; // [rsp+20h] [rbp-18h] BYREF
  RTL_SRWLOCK *v10; // [rsp+28h] [rbp-10h] BYREF
  unsigned __int16 *v11; // [rsp+48h] [rbp+10h] BYREF
  bool v12; // [rsp+58h] [rbp+20h] BYREF

  v5 = (RTL_SRWLOCK *)(*((_QWORD *)a2 + 3) + 64LL);
  AcquireSRWLockExclusive(v5);
  v10 = v5;
  if ( a4 )
  {
    v7 = *((_QWORD *)a2 + 3);
    v12 = 0;
    LODWORD(v11) = -2146893770;
    *(_BYTE *)(v7 + 72) = 0;
    v9 = *(struct TraceLoggingCorrelationVector **)(*((_QWORD *)a2 + 3) + 80LL);
    WinlogonProvider::TraceCollectedWhenLocked<TraceLoggingCorrelationVector *,long,bool>(&v9, (int *)&v11, &v12);
    String = AllocAndLoadString(0x1772u, 0LL);
    v11 = String;
    if ( String )
    {
      PublishWnfNotificationForTraceCollection(*(_DWORD *)(*((_QWORD *)a2 + 2) + 88LL), (char *)String);
      UHHeapFree((void **)&v11);
    }
  }
  else
  {
    CTraceCollector::EscalateScenario(*((CTraceCollector **)a2 + 3), *(_DWORD *)(*((_QWORD *)a2 + 2) + 88LL), 0);
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v10);
}
