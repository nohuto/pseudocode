/*
 * XREFs of ?DispatchPreprocessedIrp@FxDevice@@QEAAJPEAU_IRP@@PEAX@Z
 * Callers:
 *     imp_WdfDeviceWdmDispatchIrp
 *     imp_WdfDeviceWdmDispatchPreprocessedIrp
 * Callees:
 *     ?_RequiresRemLock@FxDevice@@SA?AW4FxDeviceRemLockAction@@EE@Z
 *     ?DispatchWorker@@YAJPEAVFxDevice@@PEAU_IRP@@PEAX@Z
 */

__int64 __fastcall FxDevice::DispatchPreprocessedIrp(FxDevice *this, _IRP *Irp, _LIST_ENTRY *DispatchContext)
{
  _IO_STACK_LOCATION *v4; // rax
  NTSTATUS v7; // eax
  unsigned int v8; // edi

  v4 = --Irp->Tail.Overlay.CurrentStackLocation;
  --Irp->CurrentLocation;
  if ( (unsigned int)FxDevice::_RequiresRemLock(v4->MajorFunction, v4->MinorFunction) != 1 )
  {
    return DispatchWorker(this, Irp, DispatchContext);
  }
  v7 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)&this->m_DeviceObject.m_DeviceObject[1], Irp, a5, 1u, 0x20u);
  v8 = v7;
  if ( v7 >= 0 )
  {
    return DispatchWorker(this, Irp, DispatchContext);
  }
  Irp->IoStatus.Information = 0LL;
  Irp->IoStatus.Status = v7;
  IofCompleteRequest(Irp, 0);
  return v8;
}
