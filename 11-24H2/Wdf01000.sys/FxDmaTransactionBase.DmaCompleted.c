/*
 * XREFs of ?DmaCompleted@FxDmaTransactionBase@@QEAAE_KPEAJW4FxDmaCompletionType@@@Z
 * Callers:
 *     imp_WdfDmaTransactionDmaCompleted
 *     imp_WdfDmaTransactionDmaCompletedFinal
 *     imp_WdfDmaTransactionDmaCompletedWithLength
 * Callees:
 *     ?FxVerifierBugCheckWorker@@YAXPEAU_FX_DRIVER_GLOBALS@@W4_WDF_BUGCHECK_CODES@@_K2@Z
 *     ?FxVerifierDbgBreakPoint@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?ReleaseIrpReference@FxRequest@@QEAAXXZ
 *     _guard_dispatch_icall
 *     WPP_IFR_SF_qc
 *     WPP_IFR_SF_qd
 *     WPP_IFR_SF_qiid
 *     WPP_IFR_SF_ql
 *     WPP_IFR_SF_qPPd
 */

char __fastcall FxDmaTransactionBase::DmaCompleted(
        FxDmaTransactionBase *this,
        unsigned __int64 TransferredLength,
        int *ReturnStatus,
        FxDmaCompletionType CompletionType)
{
  _FX_DRIVER_GLOBALS *m_Globals; // rdi
  const void *v6; // r12
  const void *v7; // r15
  unsigned __int64 m_CurrentFragmentLength; // rcx
  char v11; // bp
  unsigned __int8 v12; // dl
  int v13; // esi
  unsigned int v14; // r8d
  unsigned __int16 v15; // r9
  FxRequest *m_EncodedRequest; // rcx
  unsigned __int64 level; // rcx
  const void *v19; // rcx
  FxRequest *v20; // rcx
  _GUID *traceGuid; // [rsp+20h] [rbp-58h]

  m_Globals = this->m_Globals;
  v6 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
  v7 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
  if ( !this->m_ObjectSize )
  {
    v7 = 0LL;
  }
  if ( m_Globals->FxVerifierOn && m_Globals->FxVerboseOn )
  {
    WPP_IFR_SF_qd(m_Globals, 5u, 0xFu, 0x16u, (_GUID *)WPP_FxDmaTransactionBase_cpp_Traceguids, v7, TransferredLength);
  }
  if ( this->m_State != FxDmaTransactionStateTransfer )
  {
    WPP_IFR_SF_ql(m_Globals, 2u, 0xFu, 0x17u, (_GUID *)WPP_FxDmaTransactionBase_cpp_Traceguids, v7, this->m_State);
    FxVerifierBugCheckWorker(m_Globals, WDF_DMA_FATAL_ERROR, (ULONG_PTR)v7, this->m_State);
  }
  m_CurrentFragmentLength = this->m_CurrentFragmentLength;
  v11 = 1;
  if ( TransferredLength > m_CurrentFragmentLength )
  {
    v13 = -1073741811;
    WPP_IFR_SF_qiid(
      m_Globals,
      2u,
      0xFu,
      0x18u,
      (_GUID *)WPP_FxDmaTransactionBase_cpp_Traceguids,
      v7,
      (const void *)TransferredLength,
      m_CurrentFragmentLength,
      -1073741811);
    FxVerifierDbgBreakPoint(m_Globals);
  }
  else
  {
    if ( (unsigned int)(CompletionType - 2) > 1 )
    {
      this->m_Transferred += m_CurrentFragmentLength;
    }
    else
    {
      this->m_Transferred += TransferredLength;
      this->m_Remaining += m_CurrentFragmentLength - TransferredLength;
      this->m_CurrentFragmentLength = TransferredLength;
    }
    v13 = ((__int64 (__fastcall *)(FxDmaTransactionBase *, const _GUID *))this->TransferCompleted)(
            this,
            WPP_FxDmaTransactionBase_cpp_Traceguids);
    if ( v13 >= 0 )
    {
      if ( this->m_RequireSingleTransfer )
      {
        level = this->m_Remaining;
        if ( level )
        {
          v13 = -1071644141;
          if ( !this->m_ObjectSize )
          {
            v6 = 0LL;
          }
          WPP_IFR_SF_qPPd(m_Globals, v12, v14, 0x19u, traceGuid, v6, level, this->m_TransactionLength);
          goto LABEL_13;
        }
      }
      if ( !this->m_Remaining || CompletionType == FxDmaCompletionTypeAbort )
      {
        v13 = 0;
        goto LABEL_13;
      }
      v13 = this->StageTransfer(this);
      if ( v13 >= 0 )
      {
        v13 = -1073741802;
      }
    }
    if ( v13 == -1073741802 )
    {
      v11 = 0;
      goto LABEL_17;
    }
  }
LABEL_13:
  this->m_State = ((v13 >> 31) & 1) + 5;
  if ( m_Globals->FxVerifierOn && m_Globals->FxVerboseOn )
  {
    v19 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
    if ( !this->m_ObjectSize )
    {
      v19 = 0LL;
    }
    WPP_IFR_SF_qd(m_Globals, 5u, 0xFu, 0x1Au, (_GUID *)WPP_FxDmaTransactionBase_cpp_Traceguids, v19, v13);
  }
  this->ReleaseResources(this, 0);
  m_EncodedRequest = this->m_EncodedRequest;
  if ( m_EncodedRequest )
  {
    v20 = (FxRequest *)((unsigned __int64)m_EncodedRequest & 0xFFFFFFFFFFFFFFFEuLL);
    this->m_EncodedRequest = v20;
    FxRequest::ReleaseIrpReference(v20);
    this->m_EncodedRequest->Release(
      this->m_EncodedRequest,
      this,
      302,
      "minkernel\\wdf\\framework\\kmdf\\inc\\private\\FxDmaTransactionBase.hpp");
  }
  this->m_CurrentFragmentLength = 0LL;
LABEL_17:
  *ReturnStatus = v13;
  if ( m_Globals->FxVerifierOn && m_Globals->FxVerboseOn )
  {
    WPP_IFR_SF_qc(m_Globals, v12, v14, v15, traceGuid, v7);
  }
  return v11;
}
