/*
 * XREFs of imp_WdfIoResourceRequirementsListRemove
 * Callers:
 *     <none>
 * Callees:
 *     ?FxObjectHandleGetPtrAndGlobals@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAXPEAPEAU1@@Z
 *     ?FxVerifierDbgBreakPoint@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?RemoveAndDelete@FxResourceCollection@@QEAAEK@Z
 *     WPP_IFR_SF_qdd
 */

void __fastcall imp_WdfIoResourceRequirementsListRemove(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFIORESREQLIST__ *RequirementsList,
        unsigned int Index)
{
  unsigned __int8 v5; // r8
  FxIoResReqList *pList; // [rsp+50h] [rbp+8h] BYREF
  _FX_DRIVER_GLOBALS *pFxDriverGlobals; // [rsp+68h] [rbp+20h] BYREF

  pFxDriverGlobals = 0LL;
  pList = 0LL;
  FxObjectHandleGetPtrAndGlobals(
    (_FX_DRIVER_GLOBALS *)&DriverGlobals[-8],
    (unsigned __int64)RequirementsList,
    0x1037u,
    (void **)&pList,
    &pFxDriverGlobals);
  if ( !FxResourceCollection::RemoveAndDelete(pList, Index, v5) )
  {
    WPP_IFR_SF_qdd(
      pFxDriverGlobals,
      2u,
      0xCu,
      0xAu,
      (_GUID *)WPP_FxResourceAPI_cpp_Traceguids,
      RequirementsList,
      Index,
      pList->m_Count);
    FxVerifierDbgBreakPoint(pFxDriverGlobals);
  }
}
