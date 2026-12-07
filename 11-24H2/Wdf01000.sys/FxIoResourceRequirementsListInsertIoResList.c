/*
 * XREFs of FxIoResourceRequirementsListInsertIoResList
 * Callers:
 *     imp_WdfIoResourceRequirementsListAppendIoResList
 *     imp_WdfIoResourceRequirementsListInsertIoResList
 * Callees:
 *     ?AddAt@FxResourceCollection@@QEAAJKPEAVFxObject@@@Z
 *     ?FxObjectHandleGetPtr@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAX@Z
 *     ?FxObjectHandleGetPtrAndGlobals@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAXPEAPEAU1@@Z
 */

__int64 __fastcall FxIoResourceRequirementsListInsertIoResList(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFIORESREQLIST__ *RequirementsList,
        WDFIORESLIST__ *IoResList,
        int Index)
{
  __int64 result; // rax
  FxIoResList *pIoResList; // [rsp+30h] [rbp-10h] BYREF
  _FX_DRIVER_GLOBALS *pFxDriverGlobals; // [rsp+38h] [rbp-8h] BYREF
  FxIoResReqList *pIoResReqList; // [rsp+50h] [rbp+10h] BYREF

  pFxDriverGlobals = 0LL;
  pIoResReqList = 0LL;
  pIoResList = 0LL;
  FxObjectHandleGetPtrAndGlobals(
    (_FX_DRIVER_GLOBALS *)&DriverGlobals[-8],
    (unsigned __int64)RequirementsList,
    0x1037u,
    (void **)&pIoResReqList,
    &pFxDriverGlobals);
  FxObjectHandleGetPtr(pFxDriverGlobals, (unsigned __int64)IoResList, 0x1035u, (void **)&pIoResList);
  if ( pIoResList->m_OwningList != pIoResReqList )
  {
    return 3221225488LL;
  }
  result = FxResourceCollection::AddAt(pIoResReqList, Index, (FX_POOL *)pIoResList);
  if ( (int)result >= 0 )
  {
    pIoResList->m_AccessFlags = pIoResReqList->m_AccessFlags;
    pIoResList->m_OwningList = pIoResReqList;
  }
  return result;
}
