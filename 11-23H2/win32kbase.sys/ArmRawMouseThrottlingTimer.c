/*
 * XREFs of ArmRawMouseThrottlingTimer
 * Callers:
 *     <none>
 * Callees:
 *     ?ArmRawMouseThrottlingTimer@CMouseSensor@@QEAAX_NK@Z
 */

void __fastcall ArmRawMouseThrottlingTimer(__int64 a1, int a2)
{
  char v3; // di
  CMouseSensor *v4; // rcx

  v3 = a1;
  v4 = *(CMouseSensor **)(SGDGetUserSessionState(a1) + 3304);
  if ( v4 )
  {
    CMouseSensor::ArmRawMouseThrottlingTimer(v4, v3, a2);
  }
}
