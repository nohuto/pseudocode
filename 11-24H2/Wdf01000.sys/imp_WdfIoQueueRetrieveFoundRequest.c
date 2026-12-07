/*
 * XREFs of imp_WdfIoQueueRetrieveFoundRequest
 * Callers:
 *     <none>
 * Callees:
 *     ?FxObjectHandleGetPtr@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAX@Z
 *     ?FxObjectHandleGetPtrAndGlobals@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAXPEAPEAU1@@Z
 *     ?FxVerifierNullBugCheck@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 *     ?GetRequest@FxIoQueue@@QEAAJPEAU_FILE_OBJECT@@PEAVFxRequest@@PEAPEAV3@@Z
 */

__int64 __fastcall imp_WdfIoQueueRetrieveFoundRequest(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFQUEUE__ *Queue,
        WDFREQUEST__ *TagRequest,
        WDFREQUEST__ **OutRequest)
{
  __int64 result; // rax
  WDFREQUEST__ *v7; // rcx
  FxIoQueue *pQueue; // [rsp+30h] [rbp-10h] BYREF
  FxRequest *pOutputRequest; // [rsp+38h] [rbp-8h] BYREF
  ULONG_PTR retaddr; // [rsp+58h] [rbp+18h]
  _FX_DRIVER_GLOBALS *pFxDriverGlobals; // [rsp+60h] [rbp+20h] BYREF
  FxRequest *pTagRequest; // [rsp+78h] [rbp+38h] BYREF

  pQueue = 0LL;
  pTagRequest = 0LL;
  pOutputRequest = 0LL;
  pFxDriverGlobals = 0LL;
  FxObjectHandleGetPtrAndGlobals(
    (_FX_DRIVER_GLOBALS *)&DriverGlobals[-8],
    (unsigned __int64)Queue,
    0x1003u,
    (void **)&pQueue,
    &pFxDriverGlobals);
  if ( !OutRequest )
  {
    FxVerifierNullBugCheck(pFxDriverGlobals, retaddr);
  }
  FxObjectHandleGetPtr(pFxDriverGlobals, (unsigned __int64)TagRequest, 0x1008u, (void **)&pTagRequest);
  result = FxIoQueue::GetRequest(pQueue, 0LL, pTagRequest, &pOutputRequest);
  if ( (int)result >= 0 && pOutputRequest->m_ObjectSize )
  {
    v7 = (WDFREQUEST__ *)((unsigned __int64)pOutputRequest ^ 0xFFFFFFFFFFFFFFF8uLL);
  }
  else
  {
    v7 = 0LL;
  }
  *OutRequest = v7;
  return result;
}
