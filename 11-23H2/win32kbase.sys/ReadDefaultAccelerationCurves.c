/*
 * XREFs of ReadDefaultAccelerationCurves
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateDefaultAcceleratorCurve@CDeviceAcceleration@@QEAAXPEAU_UNICODE_STRING@@@Z
 */

void __fastcall ReadDefaultAccelerationCurves(__int64 a1, struct _UNICODE_STRING *a2)
{
  __int64 v3; // rbx
  __int64 v4; // rax

  v3 = (int)a1;
  v4 = SGDGetUserSessionState(a1);
  CDeviceAcceleration::CreateDefaultAcceleratorCurve(*(CDeviceAcceleration **)(v4 + 24 * (v3 + 667)), a2);
}
