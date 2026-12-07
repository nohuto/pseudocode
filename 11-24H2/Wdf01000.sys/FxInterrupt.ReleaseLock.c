/*
 * XREFs of ?ReleaseLock@FxInterrupt@@QEAAXXZ
 * Callers:
 *     ?_InterruptSynchronizeThunk@FxInterrupt@@CAEPEAX@Z
 *     ?_InterruptThunk@FxInterrupt@@CAEPEAU_KINTERRUPT@@PEAX@Z
 *     ?InterruptDisableInvokeCallback@FxInterrupt@@AEAAJXZ
 *     ?InterruptEnableInvokeCallback@FxInterrupt@@AEAAJXZ
 *     ?InvokeWakeInterruptEvtIsr@FxInterrupt@@QEAAXXZ
 * Callees:
 *     ?FxVerifierDbgBreakPoint@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     WPP_IFR_SF_q
 */

void __fastcall FxInterrupt::ReleaseLock(FxInterrupt *this)
{
  struct _KINTERRUPT *m_Interrupt; // rax
  FxWaitLockInternal *v2; // rcx
  __int64 m_ObjectSize; // rax
  _FX_DRIVER_GLOBALS **p_m_Globals; // rbx
  const void *_a1; // rcx

  if ( this->m_PassiveHandling )
  {
    v2 = &this->m_WaitLock->FxWaitLockInternal;
    v2->m_OwningThread = 0LL;
    KeSetEvent(&v2->m_Event.m_Event, 0, 0);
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
      m_ObjectSize = this->m_ObjectSize;
      p_m_Globals = &this->m_Globals;
      _a1 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
      if ( !(_WORD)m_ObjectSize )
      {
        _a1 = 0LL;
      }
      WPP_IFR_SF_q(*p_m_Globals, 2u, 0xCu, 0x1Du, (_GUID *)WPP_InterruptObject_cpp_Traceguids, _a1);
      FxVerifierDbgBreakPoint(*p_m_Globals);
    }
  }
}
