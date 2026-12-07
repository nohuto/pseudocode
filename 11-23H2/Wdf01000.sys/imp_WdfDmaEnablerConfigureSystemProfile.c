/*
 * XREFs of imp_WdfDmaEnablerConfigureSystemProfile
 * Callers:
 *     <none>
 * Callees:
 *     ?ConfigureSystemAdapter@FxDmaEnabler@@QEAAJPEAU_WDF_DMA_SYSTEM_PROFILE_CONFIG@@W4_WDF_DMA_DIRECTION@@@Z
 *     ?FxObjectHandleGetPtr@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAX@Z
 *     ?FxVerifierDbgBreakPoint@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     WPP_IFR_SF_D
 *     WPP_IFR_SF_dd
 *     WPP_IFR_SF_DDd
 *     WPP_IFR_SF_qd
 */

__int64 __fastcall imp_WdfDmaEnablerConfigureSystemProfile(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFDMAENABLER__ *DmaEnabler,
        _WDF_DMA_SYSTEM_PROFILE_CONFIG *ProfileConfig,
        unsigned int ConfigDirection)
{
  unsigned __int8 v6; // dl
  _FX_DRIVER_GLOBALS *m_Globals; // rsi
  unsigned int v8; // ebx
  FxDmaEnabler *pDmaEnabler; // [rsp+50h] [rbp+8h] BYREF

  pDmaEnabler = 0LL;
  FxObjectHandleGetPtr(
    (_FX_DRIVER_GLOBALS *)&DriverGlobals[-8],
    (unsigned __int64)DmaEnabler,
    0x1400u,
    (void **)&pDmaEnabler);
  m_Globals = pDmaEnabler->m_Globals;
  if ( !ProfileConfig )
  {
    v8 = -1073741811;
    WPP_IFR_SF_D(m_Globals, 2u, 0xFu, 0x15u, WPP_FxDmaEnablerAPI_cpp_Traceguids, 0xC000000D);
LABEL_7:
    FxVerifierDbgBreakPoint(m_Globals);
    return v8;
  }
  if ( ProfileConfig->Size != 32 )
  {
    v8 = -1073741820;
    WPP_IFR_SF_DDd(m_Globals, v6, 0xFu, 0x16u, WPP_FxDmaEnablerAPI_cpp_Traceguids, ProfileConfig->Size, 32, -1073741820);
    goto LABEL_7;
  }
  if ( !ProfileConfig->DmaDescriptor )
  {
    v8 = -1073741811;
    WPP_IFR_SF_qd(m_Globals, 2u, 0xFu, 0x17u, WPP_FxDmaEnablerAPI_cpp_Traceguids, ProfileConfig, -1073741811);
    goto LABEL_7;
  }
  if ( ConfigDirection > 1 )
  {
    v8 = -1073741811;
    WPP_IFR_SF_dd(m_Globals, 2u, 0xFu, 0x18u, WPP_FxDmaEnablerAPI_cpp_Traceguids, ConfigDirection, -1073741811);
    return v8;
  }
  return FxDmaEnabler::ConfigureSystemAdapter(pDmaEnabler, ProfileConfig, ConfigDirection);
}
