/*
 * XREFs of ?FreeMapRegistersAndAdapter@FxDmaSystemTransaction@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_IFR_SF_q
 */

void __fastcall FxDmaSystemTransaction::FreeMapRegistersAndAdapter(FxDmaSystemTransaction *this)
{
  _FX_DRIVER_GLOBALS *m_Globals; // rbx
  KIRQL v3; // si
  const void *_a1; // r8

  m_Globals = this->m_Globals;
  v3 = KfRaiseIrql(2u);
  if ( m_Globals->FxVerifierOn && m_Globals->FxVerboseOn )
  {
    _a1 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
    if ( !this->m_ObjectSize )
    {
      _a1 = 0LL;
    }
    WPP_IFR_SF_q(m_Globals, 5u, 0xFu, 0xAu, (_GUID *)WPP_FxDmaTransactionSystem_hpp_Traceguids, _a1);
  }
  ((void (*)(void))this->m_AdapterInfo->AdapterObject->DmaOperations->FreeAdapterChannel)();
  KeLowerIrql(v3);
}
