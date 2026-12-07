/*
 * XREFs of ?InvokeWakeInterruptEvtIsr@FxInterrupt@@QEAAXXZ
 * Callers:
 *     ?InvokingEvtIsrInD0@FxWakeInterruptMachine@@CA?AW4FxWakeInterruptStates@@PEAV1@@Z
 *     ?InvokingEvtIsrInDxNotArmedForWake@FxWakeInterruptMachine@@CA?AW4FxWakeInterruptStates@@PEAV1@@Z
 *     ?InvokingEvtIsrPostWake@FxWakeInterruptMachine@@CA?AW4FxWakeInterruptStates@@PEAV1@@Z
 * Callees:
 *     ?AcquireLock@FxInterrupt@@QEAAXXZ
 *     ?ReleaseLock@FxInterrupt@@QEAAXXZ
 *     _guard_dispatch_icall
 */

void __fastcall FxInterrupt::InvokeWakeInterruptEvtIsr(FxInterrupt *this)
{
  WDFINTERRUPT__ *v2; // rcx

  FxInterrupt::AcquireLock(this);
  v2 = (WDFINTERRUPT__ *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
  if ( !this->m_ObjectSize )
  {
    v2 = 0LL;
  }
  this->m_WakeInterruptMachine->m_Claimed = this->m_EvtInterruptIsr(v2, this->m_InterruptInfo.MessageNumber);
  FxInterrupt::ReleaseLock(this);
}
