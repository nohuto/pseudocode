/*
 * XREFs of ?InvokeWakeInterruptEvtIsr@FxInterrupt@@QEAAXXZ
 * Callers:
 *     ?InvokingEvtIsrInD0@FxWakeInterruptMachine@@CA?AW4FxWakeInterruptStates@@PEAV1@@Z
 *     ?InvokingEvtIsrInDxNotArmedForWake@FxWakeInterruptMachine@@CA?AW4FxWakeInterruptStates@@PEAV1@@Z
 *     ?InvokingEvtIsrPostWake@FxWakeInterruptMachine@@CA?AW4FxWakeInterruptStates@@PEAV1@@Z
 * Callees:
 *     ?AcquireLock@FxInterrupt@@QEAAXXZ
 *     ?GetObjectHandleUnchecked@FxObject@@IEAAPEAXXZ
 *     ?ReleaseLock@FxInterrupt@@QEAAXXZ
 *     _guard_dispatch_icall_nop
 */

void __fastcall FxInterrupt::InvokeWakeInterruptEvtIsr(FxInterrupt *this, _FX_DRIVER_GLOBALS *a2)
{
  unsigned __int64 ObjectHandleUnchecked; // rax

  FxInterrupt::AcquireLock(this, a2);
  ObjectHandleUnchecked = FxObject::GetObjectHandleUnchecked(this);
  this->m_WakeInterruptMachine->m_Claimed = ((__int64 (__fastcall *)(unsigned __int64))this->m_EvtInterruptIsr)(ObjectHandleUnchecked);
  FxInterrupt::ReleaseLock(this);
}
