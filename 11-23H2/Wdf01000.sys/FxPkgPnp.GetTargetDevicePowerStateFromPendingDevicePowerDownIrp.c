/*
 * XREFs of ?GetTargetDevicePowerStateFromPendingDevicePowerDownIrp@FxPkgPnp@@QEAA?AW4_WDF_POWER_DEVICE_STATE@@XZ
 * Callers:
 *     ?PowerGotoDx@FxPkgPnp@@IEAAXXZ
 *     ?PowerGotoDxIoStoppedCommon@FxPkgPnp@@IEAAEE@Z
 * Callees:
 *     ?GetSystemPowerAction@FxPkgPnp@@QEAA?AW4POWER_ACTION@@XZ
 */

__int64 __fastcall FxPkgPnp::GetTargetDevicePowerStateFromPendingDevicePowerDownIrp(FxPkgPnp *this, unsigned int a2)
{
  __int64 result; // rax
  int v3; // eax
  __int64 v4; // r10
  __int64 v5; // r11

  if ( !this->m_PendingDevicePowerIrp )
  {
    return 5LL;
  }
  v3 = FxPkgPnp::GetSystemPowerAction(this, a2) - 4;
  if ( v3 && (unsigned int)(v3 - 1) >= 2 )
  {
    result = *(unsigned int *)(*(_QWORD *)(v5 + 184) + 24LL);
  }
  else
  {
    result = 5LL;
  }
  if ( *(_BYTE *)(v4 + 157) == 5 )
  {
    if ( *(_DWORD *)(v4 + 284) )
    {
      return 6LL;
    }
  }
  return result;
}
