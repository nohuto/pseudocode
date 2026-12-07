/*
 * XREFs of ?_Create@FxSystemWorkItem@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAXPEAPEAV1@@Z
 * Callers:
 *     ?AllocateWorkItemForSetDeviceFailed@FxPkgPnp@@IEAAJXZ
 *     ?Config@FxUsbPipeContinuousReader@@QEAAJPEAU_WDF_USB_CONTINUOUS_READER_CONFIG@@_K@Z
 *     ?Initialize@FxDisposeList@@QEAAJPEAX@Z
 *     ?Initialize@FxIoQueue@@QEAAJPEAU_WDF_IO_QUEUE_CONFIG@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAVFxDriver@@E@Z
 *     ?Initialize@FxTimer@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@PEAU_WDF_TIMER_CONFIG@@PEAVFxObject@@PEAPEAUWDFTIMER__@@@Z
 *     ?InitializeWorker@FxInterrupt@@QEAAJPEAVFxObject@@PEAU_WDF_INTERRUPT_CONFIG@@@Z
 * Callees:
 *     ??0FxSystemWorkItem@@AEAA@PEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?FxObjectHandleAllocCommon@@YAPEAXPEAU_FX_DRIVER_GLOBALS@@UFxPoolTypeOrPoolFlags@@_KKPEAU_WDF_OBJECT_ATTRIBUTES@@GW4FxObjectType@@@Z
 *     ?Initialize@FxSystemWorkItem@@AEAAJPEAX@Z
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall FxSystemWorkItem::_Create(
        _FX_DRIVER_GLOBALS *FxDriverGlobals,
        _DEVICE_OBJECT *WdmObject,
        FxSystemWorkItem **pObject)
{
  FX_POOL **v6; // rax
  FxSystemWorkItem *v7; // rax
  void *v8; // r8
  FxSystemWorkItem *v9; // rbx
  __int64 result; // rax
  unsigned int v11; // edi
  FxPoolTypeOrPoolFlags v12; // [rsp+40h] [rbp-18h] BYREF

  *(_QWORD *)&v12.UsePoolType = 0LL;
  v12.u.PoolFlags = 64LL;
  v6 = FxObjectHandleAllocCommon(FxDriverGlobals, &v12, 0xE0uLL, 0, 0LL, 0, FxObjectTypeInternal);
  if ( !v6 )
  {
    return 3221225626LL;
  }
  FxSystemWorkItem::FxSystemWorkItem((FxSystemWorkItem *)v6, FxDriverGlobals);
  v9 = v7;
  if ( !v7 )
  {
    return 3221225626LL;
  }
  result = FxSystemWorkItem::Initialize(v7, WdmObject, v8);
  v11 = result;
  if ( (int)result >= 0 )
  {
    *pObject = v9;
  }
  else
  {
    v9->Release(v9, 0LL, 0, 0LL);
    return v11;
  }
  return result;
}
