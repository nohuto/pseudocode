/*
 * XREFs of ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z
 * Callers:
 *     ?_AddTileForPendingRemoval@COperationStatusService@@AEAAJPEAUIOperationStatusTilePriv@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

_QWORD *__fastcall ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>(
        _QWORD *a1,
        struct IUnknown *a2)
{
  *a1 = a2;
  if ( a2 )
  {
    ((void (__fastcall *)(struct IUnknown *))a2->lpVtbl->AddRef)(a2);
  }
  return a1;
}
