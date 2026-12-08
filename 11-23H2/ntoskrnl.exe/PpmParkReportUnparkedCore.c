/*
 * XREFs of PpmParkReportUnparkedCore
 * Callers:
 *     PpmPerfAction
 * Callees:
 *     KeInterlockedClearProcessorAffinityEx
 *     KeTransitionProcessorParkState
 *     PpmEventCoreParkingStateChange
 */

_BYTE *__fastcall PpmParkReportUnparkedCore(struct _KPRCB *a1)
{
  unsigned int Number; // edx
  _BYTE *result; // rax

  KeTransitionProcessorParkState((__int64)a1, 0);
  Number = a1->Number;
  a1->PowerState.Parked = 0;
  KeInterlockedClearProcessorAffinityEx((__int64)PpmPerfCoreParkingMask, Number);
  if ( a1->PowerState.SoftParked )
  {
    KeInterlockedClearProcessorAffinityEx((__int64)PpmParkSoftParkingMask, a1->Number);
    a1->PowerState.SoftParked = 0;
  }
  PpmEventCoreParkingStateChange((__int64)a1);
  result = &a1->PowerState.IdleStates->InterfaceVersion;
  if ( result )
  {
    if ( *result == 1 )
    {
      a1->PowerState.IdlePolicy.ForceLightIdle = 1;
    }
  }
  return result;
}
