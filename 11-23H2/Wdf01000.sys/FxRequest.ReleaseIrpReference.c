/*
 * XREFs of ?ReleaseIrpReference@FxRequest@@QEAAXXZ
 * Callers:
 *     ??1FxRequestMemory@@UEAA@XZ
 *     ?CancelResourceAllocation@FxDmaTransactionBase@@QEAAEXZ
 *     ?Dispose@FxDmaTransactionBase@@UEAAEXZ
 *     ?DmaCompleted@FxDmaTransactionBase@@QEAAE_KPEAJW4FxDmaCompletionType@@@Z
 *     ?Execute@FxDmaTransactionBase@@QEAAJPEAX@Z
 *     ?Release@FxRequestOutputBuffer@@UEAAKPEAXJPEBD@Z
 *     ?Release@FxRequestSystemBuffer@@UEAAKPEAXJPEBD@Z
 *     ?ReleaseForReuse@FxDmaTransactionBase@@QEAAXE@Z
 *     ?ReleaseOverride@FxRequest@@UEAAKGPEAXJPEBD@Z
 *     ?ReserveAdapter@FxDmaPacketTransaction@@QEAAJKW4_WDF_DMA_DIRECTION@@P6AXPEAUWDFDMATRANSACTION__@@PEAX@Z2@Z
 * Callees:
 *     ?FxVerifierDbgBreakPoint@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?GetObjectHandleUnchecked@FxObject@@IEAAPEAXXZ
 *     WPP_IFR_SF_q
 */

void __fastcall FxRequest::ReleaseIrpReference(FxRequest *this)
{
  const void *_a1; // rax

  if ( _InterlockedDecrement(&this->m_IrpReferenceCount) < 0 )
  {
    _a1 = (const void *)FxObject::GetObjectHandleUnchecked(this);
    WPP_IFR_SF_q(this->m_Globals, 2u, 0x10u, 0x30u, WPP_FxRequest_cpp_Traceguids, _a1);
    FxVerifierDbgBreakPoint(this->m_Globals);
  }
}
