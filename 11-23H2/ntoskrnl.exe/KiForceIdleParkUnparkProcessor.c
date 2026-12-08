/*
 * XREFs of KiForceIdleParkUnparkProcessor
 * Callers:
 *     KiForceIdleParkUnparkDpcRoutine
 *     KiForceIdleUpdateSchedulerParkState
 * Callees:
 *     KeInterlockedClearProcessorAffinityEx
 *     KeInterlockedSetProcessorAffinityEx
 *     KeTransitionProcessorParkState
 *     KeYieldProcessorEx
 */

void __fastcall KiForceIdleParkUnparkProcessor(struct _KPRCB *a1, char a2)
{
  unsigned int Number; // edx
  wchar_t *v4; // rcx
  unsigned int v5; // edx
  int v6; // edx
  int v7; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 )
  {
    if ( a1->PowerState.Parked )
    {
      if ( !a1->PowerState.SoftParked )
      {
        goto LABEL_7;
      }
      Number = a1->Number;
      v4 = KiForceIdleSoftParkRestoreMask;
    }
    else
    {
      Number = a1->Number;
      v4 = KiForceIdleUnparkRestoreMask;
    }
    KeInterlockedSetProcessorAffinityEx((__int64)v4, Number);
    KeTransitionProcessorParkState((__int64)a1, 1);
LABEL_7:
    v7 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)&a1->PrcbLock, 0LL) )
    {
      do
      {
        KeYieldProcessorEx(&v7);
      }
      while ( a1->PrcbLock );
    }
    a1->QuantumEnd = 0;
    a1->IdleSchedule = 0;
    _InterlockedAnd64((volatile signed __int64 *)&a1->PrcbLock, 0LL);
    return;
  }
  v5 = a1->Number;
  if ( a1->PowerState.SoftParked )
  {
    KeInterlockedClearProcessorAffinityEx((__int64)KiForceIdleSoftParkRestoreMask, v5);
    v6 = 2;
  }
  else
  {
    KeInterlockedClearProcessorAffinityEx((__int64)KiForceIdleUnparkRestoreMask, v5);
    v6 = 0;
  }
  KeTransitionProcessorParkState((__int64)a1, v6);
}
