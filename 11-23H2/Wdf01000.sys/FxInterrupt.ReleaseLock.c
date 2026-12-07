/*
 * XREFs of ?ReleaseLock@FxInterrupt@@QEAAXXZ
 * Callers:
 *     ?_InterruptSynchronizeThunk@FxInterrupt@@CAEPEAX@Z
 *     ?_InterruptThunk@FxInterrupt@@CAEPEAU_KINTERRUPT@@PEAX@Z
 *     ?InterruptDisableInvokeCallback@FxInterrupt@@AEAAJXZ
 *     ?InterruptEnableInvokeCallback@FxInterrupt@@AEAAJXZ
 *     ?InvokeWakeInterruptEvtIsr@FxInterrupt@@QEAAXXZ
 *     imp_WdfInterruptReleaseLock
 * Callees:
 *     ?FxVerifierDbgBreakPoint@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?GetObjectHandleUnchecked@FxObject@@IEAAPEAXXZ
 *     WPP_IFR_SF_q
 */

void __fastcall FxInterrupt::ReleaseLock(FxInterrupt *this)
{
  struct _KINTERRUPT *m_Interrupt; // rcx
  const void *_a1; // rax
  FxWaitLockInternal *v4; // rcx

  if ( this->m_PassiveHandling )
  {
    v4 = &this->m_WaitLock->FxWaitLockInternal;
    v4->m_OwningThread = 0LL;
    KeSetEvent(&v4->m_Event.m_Event, 0, 0);
    KeLeaveCriticalRegion();
  }
  else
  {
    m_Interrupt = this->m_Interrupt;
    if ( m_Interrupt || (m_Interrupt = this->m_InterruptCaptured) != 0LL )
    {
      KeReleaseInterruptSpinLock(m_Interrupt, this->m_OldIrql);
    }
    else
    {
      _a1 = (const void *)FxObject::GetObjectHandleUnchecked(this);
      WPP_IFR_SF_q(this->m_Globals, 2u, 0xCu, 0x1Du, (const _GUID *)&WPP_InterruptObject_cpp_Traceguids, _a1);
      FxVerifierDbgBreakPoint(this->m_Globals);
    }
  }
}
