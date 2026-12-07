/*
 * XREFs of imp_WdfDmaTransactionSetImmediateExecution
 * Callers:
 *     <none>
 * Callees:
 *     ?FxObjectHandleGetPtrAndGlobals@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAXPEAPEAU1@@Z
 *     ?FxVerifierDbgBreakPoint@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?GetDmaDescription@FxDmaEnabler@@QEAAPEAU_FxDmaDescription@@W4_WDF_DMA_DIRECTION@@@Z
 *     ?SetImmediateExecution@FxDmaTransactionBase@@QEAAXE@Z
 *     WPP_IFR_SF_qq
 */

void __fastcall imp_WdfDmaTransactionSetImmediateExecution(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFDMATRANSACTION__ *DmaTransaction,
        unsigned __int8 UseImmediateExecution)
{
  __int64 v5; // rcx
  FxDmaTransactionBase *v6; // r9
  __int16 v7; // ax
  const void *_a2; // rcx
  _FX_DRIVER_GLOBALS *pFxDriverGlobals; // [rsp+50h] [rbp+8h] BYREF
  FxDmaTransactionBase *pDmaTrans; // [rsp+68h] [rbp+20h] BYREF

  pDmaTrans = 0LL;
  pFxDriverGlobals = 0LL;
  FxObjectHandleGetPtrAndGlobals(
    (_FX_DRIVER_GLOBALS *)&DriverGlobals[-8],
    (unsigned __int64)DmaTransaction,
    0x1401u,
    (void **)&pDmaTrans,
    &pFxDriverGlobals);
  if ( FxDmaEnabler::GetDmaDescription(pDmaTrans->m_DmaEnabler, WdfDmaDirectionReadFromDevice)->m_SimplexAdapterInfo.DeviceDescription.Version == 3 )
  {
    FxDmaTransactionBase::SetImmediateExecution(v6, UseImmediateExecution);
  }
  else
  {
    v7 = *(_WORD *)(v5 + 10);
    _a2 = (const void *)(v5 ^ 0xFFFFFFFFFFFFFFF8uLL);
    if ( !v7 )
    {
      _a2 = 0LL;
    }
    WPP_IFR_SF_qq(
      pFxDriverGlobals,
      2u,
      0xFu,
      0x20u,
      (_GUID *)WPP_FxDmaTransactionAPI_cpp_Traceguids,
      DmaTransaction,
      _a2);
    FxVerifierDbgBreakPoint(pFxDriverGlobals);
  }
}
