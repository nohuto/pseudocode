/*
 * XREFs of imp_WdfIoQueueStopAndPurgeSynchronously
 * Callers:
 *     <none>
 * Callees:
 *     ?FatalError@FxIoQueue@@QEAAXJ@Z
 *     ?FxObjectHandleGetPtrAndGlobals@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAXPEAPEAU1@@Z
 *     ?FxVerifierCheckIrqlLevel@@YAJPEAU_FX_DRIVER_GLOBALS@@E@Z
 *     ?QueueIdleSynchronously@FxIoQueue@@QEAAJE@Z
 */

void __fastcall imp_WdfIoQueueStopAndPurgeSynchronously(_WDF_DRIVER_GLOBALS *DriverGlobals, WDFQUEUE__ *Queue)
{
  int v2; // eax
  FxIoQueue *v3; // [rsp+40h] [rbp+8h] BYREF
  _FX_DRIVER_GLOBALS *fxDriverGlobals; // [rsp+50h] [rbp+18h] BYREF

  fxDriverGlobals = 0LL;
  v3 = 0LL;
  FxObjectHandleGetPtrAndGlobals(
    (_FX_DRIVER_GLOBALS *)&DriverGlobals[-8],
    (unsigned __int64)Queue,
    0x1003u,
    (void **)&v3,
    &fxDriverGlobals);
  if ( (int)FxVerifierCheckIrqlLevel(fxDriverGlobals, 0) >= 0 )
  {
    v2 = FxIoQueue::QueueIdleSynchronously(v3, 1u);
    if ( v2 < 0 )
    {
      FxIoQueue::FatalError(v3, v2);
    }
  }
}
