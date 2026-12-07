/*
 * XREFs of ?ndisPeriodicReceivesAddCpu@@YAXK@Z
 * Callers:
 *     ndisCpuHotAddHandler
 * Callees:
 *     ?ndisWaitForKernelObject@@YAXPEAX@Z
 *     ndisCreateThread
 *     NdisInitializeTimer
 *     WPP_RECORDER_SF_dD
 */

void __fastcall ndisPeriodicReceivesAddCpu(ULONG a1)
{
  __int64 v1; // rsi
  unsigned __int64 v2; // rbx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  int v6; // [rsp+20h] [rbp-28h]
  _PROCESSOR_NUMBER ProcNumber; // [rsp+50h] [rbp+8h] BYREF

  ProcNumber = 0;
  v1 = a1;
  KeGetProcessorNumberFromIndex(a1, &ProcNumber);
  v2 = (unsigned __int64)(unsigned int)v1 << 7;
  NdisInitializeTimer((PNDIS_TIMER)((char *)qword_1C00F5230 + v2), (PNDIS_TIMER_FUNCTION)ndisPeriodicReceivesTimer, 0LL);
  KeSetTargetProcessorDpcEx((PKDPC)((char *)qword_1C00F5230 + v2 + 64), &ProcNumber);
  ndisWaitForKernelObject(&ndisPeriodicReceivesMutex);
  if ( byte_1C00F5201
    && (int)ndisCreateThread(v3, (void *)(unsigned int)v1, dword_1C00F5208, (PVOID *)qword_1C00F5248 + v1) < 0
    && *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_dD(WPP_GLOBAL_Control->AutoLogContext, (__int64)&WPP_RECORDER_INITIALIZED, v4, v5, v6);
  }
  KeReleaseMutex(&ndisPeriodicReceivesMutex, 0);
}
