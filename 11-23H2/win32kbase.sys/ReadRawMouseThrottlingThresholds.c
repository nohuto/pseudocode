/*
 * XREFs of ReadRawMouseThrottlingThresholds
 * Callers:
 *     <none>
 * Callees:
 *     ?ReadRawMouseThrottlingThresholds@CMouseSensor@@QEAAXPEAU_UNICODE_STRING@@@Z
 */

void __fastcall ReadRawMouseThrottlingThresholds(struct _UNICODE_STRING *a1)
{
  CMouseSensor *v2; // rcx

  v2 = *(CMouseSensor **)(SGDGetUserSessionState(a1) + 3304);
  if ( v2 )
  {
    CMouseSensor::ReadRawMouseThrottlingThresholds(v2, a1);
  }
}
