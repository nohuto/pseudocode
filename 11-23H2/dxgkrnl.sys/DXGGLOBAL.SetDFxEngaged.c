/*
 * XREFs of ?SetDFxEngaged@DXGGLOBAL@@QEAAXH@Z
 * Callers:
 *     ?PowerRuntimeDeviceDirectedPowerCallback@DXGADAPTER@@QEAAXE@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?EngageDFx@DripsBlockerTrackingHelper@@QEAAX_N@Z
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 */

void __fastcall DXGGLOBAL::SetDFxEngaged(LARGE_INTEGER *this, int a2)
{
  _BYTE v4[24]; // [rsp+20h] [rbp-18h] BYREF

  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v4, (struct DXGFASTMUTEX *const)&this[266], 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v4);
  DripsBlockerTrackingHelper::EngageDFx(this + 287, a2 != 0);
  if ( v4[8] )
  {
    DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v4);
  }
}
