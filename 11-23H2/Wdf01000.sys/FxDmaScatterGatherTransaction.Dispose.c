/*
 * XREFs of ?Dispose@FxDmaScatterGatherTransaction@@UEAAEXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Dispose@FxDmaTransactionBase@@UEAAEXZ
 *     ?FreeSgListBuffer@FxDmaScatterGatherTransaction@@AEAAXXZ
 *     _guard_dispatch_icall_nop
 */

unsigned __int8 __fastcall FxDmaScatterGatherTransaction::Dispose(FxDmaScatterGatherTransaction *this, __int64 a2)
{
  unsigned __int8 v3; // di

  v3 = FxDmaTransactionBase::Dispose(this, a2);
  if ( this->m_SGListBuffer )
  {
    FxDmaScatterGatherTransaction::FreeSgListBuffer(this);
    this->m_DmaEnabler->Release(
      this->m_DmaEnabler,
      this,
      145,
      "minkernel\\wdf\\framework\\kmdf\\src\\dma\\base\\fxdmatransactionscattergather.cpp");
  }
  return v3;
}
