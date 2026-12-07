/*
 * XREFs of imp_WdfDmaTransactionFreeResources
 * Callers:
 *     <none>
 * Callees:
 *     ?FxObjectHandleGetPtrAndGlobals@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAXPEAPEAU1@@Z
 *     ?FxVerifierDbgBreakPoint@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?GetDmaDescription@FxDmaEnabler@@QEAAPEAU_FxDmaDescription@@W4_WDF_DMA_DIRECTION@@@Z
 *     ?ReleaseAdapter@FxDmaPacketTransaction@@QEAAXXZ
 *     WPP_IFR_SF_qL
 *     WPP_IFR_SF_qq
 */

void __fastcall imp_WdfDmaTransactionFreeResources(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFDMATRANSACTION__ *DmaTransaction)
{
  FxDmaEnabler *m_DmaEnabler; // rcx
  unsigned int m_Profile; // eax
  int v5; // edx
  __int64 v6; // rdx
  __int64 v7; // rcx
  FxDmaPacketTransaction *v8; // r8
  __int16 v9; // ax
  const void *_a2; // rcx
  _FX_DRIVER_GLOBALS *pFxDriverGlobals; // [rsp+50h] [rbp+8h] BYREF
  FxDmaPacketTransaction *pDmaTrans; // [rsp+60h] [rbp+18h] BYREF

  pDmaTrans = 0LL;
  pFxDriverGlobals = 0LL;
  FxObjectHandleGetPtrAndGlobals(
    (_FX_DRIVER_GLOBALS *)&DriverGlobals[-8],
    (unsigned __int64)DmaTransaction,
    0x1401u,
    (void **)&pDmaTrans,
    &pFxDriverGlobals);
  m_DmaEnabler = pDmaTrans->m_DmaEnabler;
  m_Profile = m_DmaEnabler->m_Profile;
  if ( m_Profile <= 8 && (v5 = 394, _bittest(&v5, m_Profile)) )
  {
    if ( FxDmaEnabler::GetDmaDescription(m_DmaEnabler, WdfDmaDirectionReadFromDevice)->m_SimplexAdapterInfo.DeviceDescription.Version == 3 )
    {
      FxDmaPacketTransaction::ReleaseAdapter(v8, v6);
      return;
    }
    v9 = *(_WORD *)(v7 + 10);
    _a2 = (const void *)(v7 ^ 0xFFFFFFFFFFFFFFF8uLL);
    if ( !v9 )
    {
      _a2 = 0LL;
    }
    WPP_IFR_SF_qq(
      pFxDriverGlobals,
      2u,
      0xFu,
      0x25u,
      (_GUID *)WPP_FxDmaTransactionAPI_cpp_Traceguids,
      DmaTransaction,
      _a2);
  }
  else
  {
    WPP_IFR_SF_qL(
      pFxDriverGlobals,
      2u,
      0xFu,
      0x24u,
      (_GUID *)WPP_FxDmaTransactionAPI_cpp_Traceguids,
      DmaTransaction,
      m_Profile);
  }
  FxVerifierDbgBreakPoint(pFxDriverGlobals);
}
