/*
 * XREFs of ResetAccelerationCurves
 * Callers:
 *     ?_NotifyExternalComponents@CInputConfig@@AEAAXXZ
 *     _SetPrecisionTouchPadConfiguration
 *     UnpackMouseSettings
 * Callees:
 *     ?ResetAccelerationCurves@CDeviceAcceleration@@QEAAXXZ
 */

void __fastcall ResetAccelerationCurves(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rax

  v1 = (int)a1;
  v2 = SGDGetUserSessionState(a1);
  CDeviceAcceleration::ResetAccelerationCurves(*(CDeviceAcceleration **)(v2 + 24 * (v1 + 667)));
}
