/*
 * XREFs of imp_WdfChildListEndScan
 * Callers:
 *     <none>
 * Callees:
 *     ?EndScan@FxChildList@@QEAAXPEAK@Z
 *     ?FxObjectHandleGetPtrAndGlobals@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAXPEAPEAU1@@Z
 *     WPP_IFR_SF_q
 */

void __fastcall imp_WdfChildListEndScan(_WDF_DRIVER_GLOBALS *DriverGlobals, WDFCHILDLIST__ *DeviceList)
{
  unsigned int *v3; // rdx
  _FX_DRIVER_GLOBALS *pFxDriverGlobals; // [rsp+40h] [rbp+8h] BYREF
  FxChildList *pList; // [rsp+50h] [rbp+18h] BYREF

  pFxDriverGlobals = 0LL;
  pList = 0LL;
  FxObjectHandleGetPtrAndGlobals(
    (_FX_DRIVER_GLOBALS *)&DriverGlobals[-8],
    (unsigned __int64)DeviceList,
    0x1029u,
    (void **)&pList,
    &pFxDriverGlobals);
  if ( pFxDriverGlobals->FxVerboseOn )
  {
    WPP_IFR_SF_q(pFxDriverGlobals, 5u, 0xCu, 0x14u, (_GUID *)WPP_FxChildListAPI_cpp_Traceguids, DeviceList);
  }
  FxChildList::EndScan(pList, v3);
}
