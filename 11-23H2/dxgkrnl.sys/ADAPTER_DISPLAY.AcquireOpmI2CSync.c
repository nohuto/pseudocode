/*
 * XREFs of ?AcquireOpmI2CSync@ADAPTER_DISPLAY@@QEAAXXZ
 * Callers:
 *     DxgkAcquireAdapterOpmI2CSync
 * Callees:
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

void __fastcall ADAPTER_DISPLAY::AcquireOpmI2CSync(struct _KTHREAD **this)
{
  if ( this[49] == KeGetCurrentThread() )
  {
    WdLogSingleEntry1(1LL, 4006LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!m_OpmI2CMutex.IsOwner()", 4006LL, 0LL, 0LL, 0LL, 0LL);
  }
  DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)(this + 46));
}
