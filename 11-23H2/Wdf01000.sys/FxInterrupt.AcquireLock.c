/*
 * XREFs of ?AcquireLock@FxInterrupt@@QEAAXXZ
 * Callers:
 *     ?_InterruptSynchronizeThunk@FxInterrupt@@CAEPEAX@Z
 *     ?_InterruptThunk@FxInterrupt@@CAEPEAU_KINTERRUPT@@PEAX@Z
 *     ?InterruptDisableInvokeCallback@FxInterrupt@@AEAAJXZ
 *     ?InterruptEnableInvokeCallback@FxInterrupt@@AEAAJXZ
 *     ?InvokeWakeInterruptEvtIsr@FxInterrupt@@QEAAXXZ
 *     imp_WdfInterruptAcquireLock
 * Callees:
 *     ?AcquireLock@FxWaitLockInternal@@QEAAJPEAU_FX_DRIVER_GLOBALS@@PEA_J@Z
 *     ?FxVerifierDbgBreakPoint@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?GetObjectHandleUnchecked@FxObject@@IEAAPEAXXZ
 *     WPP_IFR_SF_q
 */

void __fastcall FxInterrupt::AcquireLock(FxInterrupt *this, _FX_DRIVER_GLOBALS *a2)
{
  struct _KINTERRUPT *m_Interrupt; // rcx
  KIRQL CurrentIrql; // al
  const void *_a1; // rax

  if ( this->m_PassiveHandling )
  {
    FxWaitLockInternal::AcquireLock(&this->m_WaitLock->FxWaitLockInternal, a2, 0LL);
  }
  else
  {
    m_Interrupt = this->m_Interrupt;
    if ( m_Interrupt || (m_Interrupt = this->m_InterruptCaptured) != 0LL )
    {
      CurrentIrql = KeAcquireInterruptSpinLock(m_Interrupt);
    }
    else
    {
      _a1 = (const void *)FxObject::GetObjectHandleUnchecked(this);
      WPP_IFR_SF_q(this->m_Globals, 2u, 0xCu, 0x1Cu, (const _GUID *)&WPP_InterruptObject_cpp_Traceguids, _a1);
      FxVerifierDbgBreakPoint(this->m_Globals);
      CurrentIrql = KeGetCurrentIrql();
    }
    this->m_OldIrql = CurrentIrql;
  }
}
