/*
 * XREFs of imp_WdfDeviceAssignS0IdleSettings
 * Callers:
 *     <none>
 * Callees:
 *     ?FxObjectHandleGetPtrAndGlobals@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAXPEAPEAU1@@Z
 *     ?FxVerifierNullBugCheck@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 *     ?PowerPolicySetS0IdleSettings@FxPkgPnp@@QEAAJPEAU_WDF_DEVICE_POWER_POLICY_IDLE_SETTINGS@@@Z
 *     WPP_IFR_SF_D
 *     WPP_IFR_SF_DDd
 *     WPP_IFR_SF_qd
 */

__int64 __fastcall imp_WdfDeviceAssignS0IdleSettings(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFDEVICE__ *Device,
        _WDF_DEVICE_POWER_POLICY_IDLE_SETTINGS *Settings)
{
  unsigned __int8 v5; // dl
  FxPkgPnp *m_PkgPnp; // r8
  unsigned __int16 v7; // r9
  unsigned int _a2; // ebx
  unsigned int v9; // r8d
  unsigned int Size; // ecx
  _WDF_POWER_POLICY_S0_IDLE_CAPABILITIES IdleCaps; // edx
  _WDF_TRI_STATE PowerUpIdleDeviceOnSystemWake; // eax
  unsigned __int16 v14; // r9
  ULONG_PTR retaddr; // [rsp+48h] [rbp+8h]
  _FX_DRIVER_GLOBALS *pFxDriverGlobals; // [rsp+50h] [rbp+10h] BYREF
  FxDevice *pDevice; // [rsp+60h] [rbp+20h] BYREF

  pFxDriverGlobals = 0LL;
  pDevice = 0LL;
  FxObjectHandleGetPtrAndGlobals(
    (_FX_DRIVER_GLOBALS *)&DriverGlobals[-8],
    (unsigned __int64)Device,
    0x1002u,
    (void **)&pDevice,
    &pFxDriverGlobals);
  if ( !Settings )
  {
    FxVerifierNullBugCheck(pFxDriverGlobals, retaddr);
  }
  m_PkgPnp = pDevice->m_PkgPnp;
  if ( !m_PkgPnp->m_PowerPolicyMachine.m_Owner )
  {
    v7 = 11;
    _a2 = -1073741808;
    v9 = 12;
LABEL_4:
    WPP_IFR_SF_qd(pFxDriverGlobals, 2u, v9, v7, (_GUID *)WPP_FxDeviceApi_cpp_Traceguids, Device, _a2);
    return _a2;
  }
  Size = Settings->Size;
  if ( ((Settings->Size - 24) & 0xFFFFFFF3) != 0 || Size == 32 )
  {
    _a2 = -1073741820;
    WPP_IFR_SF_DDd(pFxDriverGlobals, v5, 0x12u, 0xCu, (_GUID *)WPP_FxDeviceApi_cpp_Traceguids, 0x24u, Size, -1073741820);
    return _a2;
  }
  if ( (unsigned int)(Settings->DxState - 2) > 3
    || (IdleCaps = Settings->IdleCaps, (unsigned int)(IdleCaps - 1) > 2)
    || (unsigned int)(Settings->UserControlOfIdleSettings - 1) > 1
    || Settings->Enabled > (unsigned int)WdfUseDefault )
  {
    v14 = 13;
    goto LABEL_22;
  }
  if ( Size > 0x18 )
  {
    PowerUpIdleDeviceOnSystemWake = Settings->PowerUpIdleDeviceOnSystemWake;
    if ( (unsigned int)PowerUpIdleDeviceOnSystemWake > WdfUseDefault )
    {
      v14 = 14;
      goto LABEL_22;
    }
    if ( PowerUpIdleDeviceOnSystemWake != WdfUseDefault && IdleCaps != IdleCannotWakeFromS0 )
    {
      v14 = 15;
LABEL_22:
      _a2 = -1073741811;
      WPP_IFR_SF_D(pFxDriverGlobals, 2u, 0x12u, v14, (_GUID *)WPP_FxDeviceApi_cpp_Traceguids, 0xC000000D);
      return _a2;
    }
  }
  if ( Size > 0x1C && Settings->IdleTimeoutType > SystemManagedIdleTimeoutWithHint )
  {
    v7 = 16;
    _a2 = -1073741811;
    v9 = 18;
    goto LABEL_4;
  }
  return FxPkgPnp::PowerPolicySetS0IdleSettings(pDevice->m_PkgPnp, Settings, (unsigned int)m_PkgPnp);
}
