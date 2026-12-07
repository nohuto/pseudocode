/*
 * XREFs of imp_WdfDeviceSetPowerCapabilities
 * Callers:
 *     <none>
 * Callees:
 *     ?FxObjectHandleGetPtrAndGlobals@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAXPEAPEAU1@@Z
 *     ?FxVerifierDbgBreakPoint@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?FxVerifierNullBugCheck@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 *     ?SetPowerCaps@FxPkgPnp@@QEAAXPEAU_WDF_DEVICE_POWER_CAPABILITIES@@@Z
 *     WPP_IFR_SF_q
 *     WPP_IFR_SF_qd
 *     WPP_IFR_SF_qdd
 *     WPP_IFR_SF_qsd
 */

void __fastcall imp_WdfDeviceSetPowerCapabilities(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFDEVICE__ *Device,
        _WDF_DEVICE_POWER_CAPABILITIES *PowerCapabilities)
{
  unsigned int i; // edx
  __int64 Offset; // r8
  unsigned int v7; // r8d
  __int64 j; // rcx
  unsigned int DeviceWake; // eax
  FxPkgPnp *m_PkgPnp; // rcx
  unsigned __int16 v11; // r9
  _DEVICE_POWER_STATE _a2; // edx
  _FX_DRIVER_GLOBALS **ObjectGlobals; // [rsp+20h] [rbp-20h]
  ULONG_PTR retaddr; // [rsp+48h] [rbp+8h]
  _FX_DRIVER_GLOBALS *pFxDriverGlobals; // [rsp+50h] [rbp+10h] BYREF
  FxDevice *pDevice; // [rsp+60h] [rbp+20h] BYREF

  pDevice = 0LL;
  pFxDriverGlobals = 0LL;
  FxObjectHandleGetPtrAndGlobals(
    (_FX_DRIVER_GLOBALS *)&DriverGlobals[-8],
    (unsigned __int64)Device,
    0x1002u,
    (void **)&pDevice,
    &pFxDriverGlobals);
  if ( !PowerCapabilities )
  {
    FxVerifierNullBugCheck(pFxDriverGlobals, retaddr);
  }
  if ( PowerCapabilities->Size != 80 )
  {
    WPP_IFR_SF_qdd(
      pFxDriverGlobals,
      2u,
      0x12u,
      0x2Au,
      (_GUID *)WPP_FxDeviceApi_cpp_Traceguids,
      Device,
      PowerCapabilities->Size,
      80);
    goto LABEL_28;
  }
  for ( i = 0; i < 6; ++i )
  {
    Offset = offsets_0[i].Offset;
    if ( (unsigned __int64)(Offset + 4) > 0x50 )
    {
      return;
    }
    v7 = *(unsigned int *)((char *)&PowerCapabilities->Size + Offset);
    if ( v7 && v7 - 1 > 1 )
    {
      WPP_IFR_SF_qsd(pFxDriverGlobals, i, v7, 0x2Bu, (const _GUID *)ObjectGlobals, Device, offsets_0[i].Name, v7);
      goto LABEL_28;
    }
  }
  for ( j = 0LL; (unsigned int)j < 7; j = (unsigned int)(j + 1) )
  {
    if ( PowerCapabilities->DeviceState[j] > (unsigned int)PowerDeviceMaximum )
    {
      WPP_IFR_SF_q(pFxDriverGlobals, 2u, 0x12u, 0x2Cu, (_GUID *)WPP_FxDeviceApi_cpp_Traceguids, Device);
      goto LABEL_28;
    }
  }
  DeviceWake = PowerCapabilities->DeviceWake;
  if ( DeviceWake > 5 )
  {
    v11 = 45;
    goto LABEL_27;
  }
  DeviceWake = PowerCapabilities->SystemWake;
  if ( DeviceWake > 7 )
  {
    v11 = 46;
    goto LABEL_27;
  }
  m_PkgPnp = pDevice->m_PkgPnp;
  if ( !m_PkgPnp->m_PowerPolicyMachine.m_Owner )
  {
    DeviceWake = PowerCapabilities->IdealDxStateForSx;
    if ( DeviceWake != 5 )
    {
      v11 = 47;
LABEL_27:
      WPP_IFR_SF_qd(pFxDriverGlobals, 2u, 0x12u, v11, (_GUID *)WPP_FxDeviceApi_cpp_Traceguids, Device, DeviceWake);
      goto LABEL_28;
    }
  }
  _a2 = PowerCapabilities->IdealDxStateForSx;
  if ( (unsigned int)(_a2 - 2) <= 3 )
  {
    FxPkgPnp::SetPowerCaps(m_PkgPnp, PowerCapabilities);
    return;
  }
  WPP_IFR_SF_qd(pFxDriverGlobals, 2u, 0x12u, 0x30u, (_GUID *)WPP_FxDeviceApi_cpp_Traceguids, Device, _a2);
LABEL_28:
  FxVerifierDbgBreakPoint(pFxDriverGlobals);
}
