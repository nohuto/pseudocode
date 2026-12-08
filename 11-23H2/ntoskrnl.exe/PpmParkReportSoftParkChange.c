/*
 * XREFs of PpmParkReportSoftParkChange
 * Callers:
 *     PpmPerfAction
 * Callees:
 *     KeCheckProcessorAffinityEx
 *     KeInterlockedClearProcessorAffinityEx
 *     KeInterlockedSetProcessorAffinityEx
 *     KeTransitionProcessorParkState
 *     PpmEventCoreParkingSoftParkedStateChange
 */

char __fastcall PpmParkReportSoftParkChange(struct _KPRCB *a1)
{
  int v2; // ebx
  bool v3; // si
  unsigned int Number; // edx

  v2 = KeCheckProcessorAffinityEx((unsigned __int16 *)&PpmParkNewSoftParkingMask, a1->Number);
  v3 = v2 != 0;
  KeTransitionProcessorParkState((__int64)a1, (v2 != 0) + 1);
  Number = a1->Number;
  if ( v2 )
  {
    KeInterlockedSetProcessorAffinityEx((__int64)PpmParkSoftParkingMask, Number);
  }
  else
  {
    KeInterlockedClearProcessorAffinityEx((__int64)PpmParkSoftParkingMask, Number);
  }
  a1->PowerState.SoftParked = v3;
  return PpmEventCoreParkingSoftParkedStateChange((__int64)a1, v3);
}
