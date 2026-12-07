/*
 * XREFs of ?BuildAccelerationCurve@CTouchpadAcceleration@@UEAAXGPEAUBallistics@CDeviceAcceleration@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_BuildAccelerationCurve@CDeviceAcceleration@@IEAAXPEAUCurve@1@GI@Z
 */

void __fastcall CTouchpadAcceleration::BuildAccelerationCurve(
        CTouchpadAcceleration *this,
        unsigned __int16 a2,
        struct CDeviceAcceleration::Ballistics *a3)
{
  __int64 v6; // rax
  unsigned int v7; // r9d

  if ( *((_BYTE *)this + 8) )
  {
    v6 = SGDGetUserSessionState(this);
    v7 = *(_DWORD *)(v6 + 16816);
    if ( !v7 )
    {
      v7 = *((_DWORD *)this + 24);
      *(_DWORD *)(v6 + 16816) = v7;
    }
    CDeviceAcceleration::_BuildAccelerationCurve(
      this,
      (struct CDeviceAcceleration::Ballistics *)((char *)a3 + 144),
      a2,
      v7);
  }
}
