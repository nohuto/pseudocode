/*
 * XREFs of ?ReleaseForReuse@FxDmaTransactionBase@@QEAAXE@Z
 * Callers:
 *     ?Initialize@FxDmaTransactionBase@@QEAAJP6AEPEAUWDFDMATRANSACTION__@@PEAUWDFDEVICE__@@PEAXW4_WDF_DMA_DIRECTION@@PEAU_SCATTER_GATHER_LIST@@@Z3PEAU_MDL@@_KK@Z
 *     ?ReleaseAdapter@FxDmaPacketTransaction@@QEAAXXZ
 *     ?ReserveAdapter@FxDmaPacketTransaction@@QEAAJKW4_WDF_DMA_DIRECTION@@P6AXPEAUWDFDMATRANSACTION__@@PEAX@Z2@Z
 *     imp_WdfDmaTransactionInitialize
 *     imp_WdfDmaTransactionRelease
 * Callees:
 *     ?FxVerifierBugCheckWorker@@YAXPEAU_FX_DRIVER_GLOBALS@@W4_WDF_BUGCHECK_CODES@@_K2@Z
 *     ?IsVerificationEnabled@_FX_DRIVER_GLOBALS@@QEAAEKKW4FxVerifierDownlevelOption@@@Z
 *     ?ReleaseIrpReference@FxRequest@@QEAAXXZ
 *     ?Reset@FxDmaTransactionBase@@AEAAXXZ
 *     _guard_dispatch_icall
 *     WPP_IFR_SF_qd
 *     WPP_IFR_SF_ql
 */

void __fastcall FxDmaTransactionBase::ReleaseForReuse(FxDmaTransactionBase *this, __int64 ForceRelease)
{
  _FX_DRIVER_GLOBALS *m_Globals; // rsi
  char v3; // bp
  FxDmaTransactionState m_State; // eax
  FxDmaTransactionBase_vtbl *v6; // rax
  FxRequest *m_EncodedRequest; // rcx
  const void *_a1; // rbx
  ULONG_PTR v9; // rdi
  const void *v10; // rax
  unsigned int v11; // edx
  FxVerifierDownlevelOption v12; // r9d
  _FX_DRIVER_GLOBALS *v13; // rcx
  FxRequest *v14; // rcx

  m_Globals = this->m_Globals;
  v3 = ForceRelease;
  if ( (_BYTE)ForceRelease )
  {
LABEL_4:
    v6 = this->__vftable;
    LOBYTE(ForceRelease) = v3;
    this->m_State = FxDmaTransactionStateReleased;
    v6->ReleaseResources(this, ForceRelease);
    FxDmaTransactionBase::Reset(this);
    m_EncodedRequest = this->m_EncodedRequest;
    if ( m_EncodedRequest )
    {
      if ( ((unsigned __int8)m_EncodedRequest & 1) != 0 )
      {
        v14 = (FxRequest *)((unsigned __int64)m_EncodedRequest & 0xFFFFFFFFFFFFFFFEuLL);
        this->m_EncodedRequest = v14;
        FxRequest::ReleaseIrpReference(v14);
        this->m_EncodedRequest->Release(
          this->m_EncodedRequest,
          this,
          302,
          "minkernel\\wdf\\framework\\kmdf\\inc\\private\\FxDmaTransactionBase.hpp");
      }
      this->m_EncodedRequest = 0LL;
    }
    return;
  }
  m_State = this->m_State;
  if ( m_State != FxDmaTransactionStateReleased )
  {
    if ( m_State == FxDmaTransactionStateTransfer )
    {
      v9 = (unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL;
      v10 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
      if ( !this->m_ObjectSize )
      {
        v10 = 0LL;
      }
      WPP_IFR_SF_ql(m_Globals, 2u, 0xFu, 0x1Du, (_GUID *)WPP_FxDmaTransactionBase_cpp_Traceguids, v10, 4);
      if ( _FX_DRIVER_GLOBALS::IsVerificationEnabled(m_Globals, v11, 0xBu, v12) )
      {
        if ( !this->m_ObjectSize )
        {
          v9 = 0LL;
        }
        FxVerifierBugCheckWorker(v13, WDF_DMA_FATAL_ERROR, v9, this->m_State);
      }
    }
    goto LABEL_4;
  }
  _a1 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
  if ( !this->m_ObjectSize )
  {
    _a1 = 0LL;
  }
  WPP_IFR_SF_qd(m_Globals, 3u, 0xFu, 0x1Cu, (_GUID *)WPP_FxDmaTransactionBase_cpp_Traceguids, _a1, 0);
}
