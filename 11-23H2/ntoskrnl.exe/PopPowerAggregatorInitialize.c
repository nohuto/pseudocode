/*
 * XREFs of PopPowerAggregatorInitialize
 * Callers:
 *     PoInitSystem
 * Callees:
 *     KiInitializeTimer2
 *     memset
 *     PoCaptureReasonContext
 *     PoDestroyReasonContext
 *     PopPowerRequestCreateCommon
 *     RtlInitUnicodeString
 */

__int64 __fastcall PopPowerAggregatorInitialize(int a1)
{
  int Common; // ebx
  _DWORD v3[2]; // [rsp+30h] [rbp-38h] BYREF
  UNICODE_STRING v4[3]; // [rsp+38h] [rbp-30h] BYREF
  PVOID P; // [rsp+78h] [rbp+10h] BYREF

  P = 0LL;
  if ( !a1 )
  {
    qword_140C3BC28 = 0LL;
    PopPowerAggregatorLock = 0LL;
    PopPowerAggregatorUmpoInitialized = 0;
    memset(&PopPowerAggregatorContext, 0, 0x1158uLL);
    DWORD2(xmmword_140C3AAD0) = 1;
    qword_140C3BC00 = (__int64)PopPowerAggregatorWorker;
    LODWORD(xmmword_140C3AAF8) = 0;
    stru_140C3AB20.WorkerRoutine = (void (__fastcall *)(void *))PopPowerAggregatorSessionSwitchWorker;
    qword_140C3BC08 = 0LL;
    qword_140C3BBF0 = 0LL;
    stru_140C3AB20.Parameter = 0LL;
    stru_140C3AB20.List.Flink = 0LL;
    word_140C3AB42 = 0;
    KiInitializeTimer2((unsigned __int64)&unk_140C3AB40, (__int64)PopPowerAggregatorSessionSwitchTimerCallback, 0LL, 8);
    word_140C3ABC8 = 0;
    qword_140C3ABD8 = (__int64)&qword_140C3ABD0;
    qword_140C3ABD0 = (__int64)&qword_140C3ABD0;
    byte_140C3ABCA = 6;
    dword_140C3ABCC = 0;
    return 0;
  }
  if ( a1 != 1 )
  {
    return 0;
  }
  v3[1] = 1;
  v3[0] = 0;
  memset(v4, 0, 32);
  RtlInitUnicodeString(v4, L"Sleep Idle State Disabled");
  Common = PoCaptureReasonContext((unsigned __int64)v3, 0, 0LL, 1, 0LL, (__int64 *)&P);
  if ( Common >= 0 )
  {
    Common = PopPowerRequestCreateCommon(P, 1, &PopPowerAggregatorIdleDisabledPowerRequest);
    if ( Common < 0 )
    {
      PoDestroyReasonContext(P);
      return (unsigned int)Common;
    }
    return 0;
  }
  return (unsigned int)Common;
}
