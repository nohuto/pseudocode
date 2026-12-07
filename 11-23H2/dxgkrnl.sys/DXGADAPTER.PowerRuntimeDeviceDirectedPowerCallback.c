/*
 * XREFs of ?PowerRuntimeDeviceDirectedPowerCallback@DXGADAPTER@@QEAAXE@Z
 * Callers:
 *     ?DxgkPowerRuntimeDeviceDirectedPowerDownCallback@@YAXPEAXK@Z
 *     ?DxgkPowerRuntimeDeviceDirectedPowerUpCallback@@YAXPEAXK@Z
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?SetDFxEngaged@DXGGLOBAL@@QEAAXH@Z
 *     DpiRequestDevicePowerIrp
 */

void __fastcall DXGADAPTER::PowerRuntimeDeviceDirectedPowerCallback(DXGADAPTER *this, unsigned __int8 a2)
{
  LARGE_INTEGER *Global; // rax
  POWER_STATE v5; // edx
  __int64 v6; // rcx

  WdLogSingleEntry1(9LL, a2);
  Global = (LARGE_INTEGER *)DXGGLOBAL::GetGlobal();
  DXGGLOBAL::SetDFxEngaged(Global, a2 == 0);
  v5.SystemState = PowerSystemWorking;
  v6 = *(_QWORD *)(*((_QWORD *)this + 27) + 64LL);
  if ( !a2 )
  {
    *(_BYTE *)(v6 + 4168) = 1;
    v5.SystemState = PowerSystemSleeping3;
  }
  DpiRequestDevicePowerIrp(v6, v5);
}
