/*
 * XREFs of ?StopTransfer@FxDmaSystemTransaction@@QEAAXXZ
 * Callers:
 *     imp_WdfDmaTransactionStopSystemTransfer
 * Callees:
 *     ?CancelMappedTransfer@FxDmaSystemTransaction@@IEAAEXZ
 *     ?FxVerifierBugCheckWorker@@YAXPEAU_FX_DRIVER_GLOBALS@@W4_WDF_BUGCHECK_CODES@@_K2@Z
 *     ?IsVerificationEnabled@_FX_DRIVER_GLOBALS@@QEAAEKKW4FxVerifierDownlevelOption@@@Z
 *     WPP_IFR_SF_q
 */

void __fastcall FxDmaSystemTransaction::StopTransfer(FxDmaSystemTransaction *this)
{
  _FX_DRIVER_GLOBALS *m_Globals; // rsi
  ULONG_PTR v3; // rdi
  const void *_a1; // rax
  unsigned int v5; // edx
  FxVerifierDownlevelOption v6; // r9d
  _FX_DRIVER_GLOBALS *v7; // rcx

  this->m_IsCancelled = 1;
  if ( !FxDmaSystemTransaction::CancelMappedTransfer(this) )
  {
    m_Globals = this->m_Globals;
    v3 = (unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL;
    _a1 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
    if ( !this->m_ObjectSize )
    {
      _a1 = 0LL;
    }
    WPP_IFR_SF_q(this->m_Globals, 2u, 0xFu, 0xEu, (_GUID *)WPP_FxDmaTransactionSystem_cpp_Traceguids, _a1);
    if ( _FX_DRIVER_GLOBALS::IsVerificationEnabled(m_Globals, v5, 0xBu, v6) )
    {
      if ( !this->m_ObjectSize )
      {
        v3 = 0LL;
      }
      FxVerifierBugCheckWorker(v7, WDF_DMA_FATAL_ERROR, v3, this->m_State);
    }
  }
}
