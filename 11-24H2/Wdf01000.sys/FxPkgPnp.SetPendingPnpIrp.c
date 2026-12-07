/*
 * XREFs of ?SetPendingPnpIrp@FxPkgPnp@@IEAAXPEAVFxIrp@@E@Z
 * Callers:
 *     ?_PnpCancelRemoveDevice@FxPkgPnp@@KAJPEAV1@PEAVFxIrp@@@Z
 *     ?_PnpCancelStopDevice@FxPkgPnp@@KAJPEAV1@PEAVFxIrp@@@Z
 *     ?_PnpEject@FxPkgPdo@@CAJPEAVFxPkgPnp@@PEAVFxIrp@@@Z
 *     ?_PnpQueryRemoveDevice@FxPkgPnp@@KAJPEAV1@PEAVFxIrp@@@Z
 *     ?_PnpQueryStopDevice@FxPkgPnp@@KAJPEAV1@PEAVFxIrp@@@Z
 *     ?_PnpStartDevice@FxPkgPnp@@KAJPEAV1@PEAVFxIrp@@@Z
 *     ?_PnpStartDeviceCompletionRoutine@FxPkgFdo@@KAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@PEAX@Z
 *     ?_PnpStopDevice@FxPkgPnp@@KAJPEAV1@PEAVFxIrp@@@Z
 *     ?PnpSurpriseRemoval@FxPkgPnp@@IEAAJPEAVFxIrp@@@Z
 * Callees:
 *     ?FxVerifierBugCheckWorker@@YAXPEAU_FX_DRIVER_GLOBALS@@W4_WDF_BUGCHECK_CODES@@_K2@Z
 *     WPP_IFR_SF_cqcqq
 */

void __fastcall FxPkgPnp::SetPendingPnpIrp(FxPkgPnp *this, FxIrp *Irp, unsigned __int8 MarkIrpPending)
{
  _IRP *flags; // rax
  FxDeviceBase *m_DeviceBase; // r8
  _IRP *m_Irp; // r9
  unsigned __int16 m_ObjectSize; // cx
  const void *id; // r8
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  FxDeviceBase *v11; // r8
  unsigned __int16 v12; // ax
  ULONG_PTR v13; // r8
  const _GUID *v14; // [rsp+20h] [rbp-38h]

  flags = this->m_PendingPnPIrp;
  if ( flags )
  {
    m_DeviceBase = this->m_DeviceBase;
    m_Irp = Irp->m_Irp;
    m_ObjectSize = m_DeviceBase->m_ObjectSize;
    id = (const void *)((unsigned __int64)m_DeviceBase ^ 0xFFFFFFFFFFFFFFF8uLL);
    CurrentStackLocation = Irp->m_Irp->Tail.Overlay.CurrentStackLocation;
    if ( !m_ObjectSize )
    {
      id = 0LL;
    }
    WPP_IFR_SF_cqcqq(
      this->m_Globals,
      (unsigned __int8)CurrentStackLocation,
      (unsigned int)id,
      (unsigned __int16)m_Irp,
      v14,
      CurrentStackLocation->MinorFunction,
      m_Irp,
      flags->Tail.Overlay.CurrentStackLocation->MinorFunction,
      flags,
      id);
    v11 = this->m_DeviceBase;
    v12 = v11->m_ObjectSize;
    v13 = (unsigned __int64)v11 ^ 0xFFFFFFFFFFFFFFF8uLL;
    if ( !v12 )
    {
      v13 = 0LL;
    }
    FxVerifierBugCheckWorker(this->m_Globals, WDF_PNP_FATAL_ERROR, v13, (ULONG_PTR)Irp->m_Irp);
  }
  if ( MarkIrpPending )
  {
    Irp->m_Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  }
  this->m_PendingPnPIrp = Irp->m_Irp;
}
