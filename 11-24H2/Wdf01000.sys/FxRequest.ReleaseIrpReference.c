/*
 * XREFs of ?ReleaseIrpReference@FxRequest@@QEAAXXZ
 * Callers:
 *     ??1FxRequestMemory@@UEAA@XZ
 *     ?CancelResourceAllocation@FxDmaTransactionBase@@QEAAEXZ
 *     ?Dispose@FxDmaTransactionBase@@UEAAEXZ
 *     ?DmaCompleted@FxDmaTransactionBase@@QEAAE_KPEAJW4FxDmaCompletionType@@@Z
 *     ?Release@FxRequestOutputBuffer@@UEAAKPEAXJPEBD@Z
 *     ?Release@FxRequestSystemBuffer@@UEAAKPEAXJPEBD@Z
 *     ?ReleaseForReuse@FxDmaTransactionBase@@QEAAXE@Z
 *     ?ReleaseOverride@FxRequest@@UEAAKGPEAXJPEBD@Z
 *     ?ReserveAdapter@FxDmaPacketTransaction@@QEAAJKW4_WDF_DMA_DIRECTION@@P6AXPEAUWDFDMATRANSACTION__@@PEAX@Z2@Z
 *     imp_WdfDmaTransactionExecute
 * Callees:
 *     ?FxVerifierDbgBreakPoint@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     WPP_IFR_SF_q
 */

void __fastcall FxRequest::ReleaseIrpReference(FxRequest *this)
{
  unsigned __int16 m_ObjectSize; // ax
  _FX_DRIVER_GLOBALS **p_m_Globals; // rbx
  const void *_a1; // rcx

  if ( _InterlockedDecrement(&this->m_IrpReferenceCount) < 0 )
  {
    m_ObjectSize = this->m_ObjectSize;
    p_m_Globals = &this->m_Globals;
    _a1 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
    if ( !m_ObjectSize )
    {
      _a1 = 0LL;
    }
    WPP_IFR_SF_q(*p_m_Globals, 2u, 0x10u, 0x30u, (_GUID *)WPP_FxRequest_cpp_Traceguids, _a1);
    FxVerifierDbgBreakPoint(*p_m_Globals);
  }
}
