/*
 * XREFs of ?_InterruptThunk@FxInterrupt@@CAEPEAU_KINTERRUPT@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireLock@FxInterrupt@@QEAAXXZ
 *     ?GetObjectHandleUnchecked@FxObject@@IEAAPEAXXZ
 *     ?ReleaseLock@FxInterrupt@@QEAAXXZ
 *     ?WakeInterruptIsr@FxInterrupt@@QEAAEXZ
 *     _guard_dispatch_icall_nop
 */

unsigned __int8 __fastcall FxInterrupt::_InterruptThunk(struct _KINTERRUPT *Interrupt, FxInterrupt *ServiceContext)
{
  __int64 (__fastcall **p_m_EvtInterruptIsr)(_QWORD); // rdi
  void (__fastcall *v4)(void *, unsigned int, unsigned int, unsigned __int16, unsigned __int8); // rax
  unsigned __int64 v5; // rax
  char v6; // di
  void (__fastcall *InterruptNotifyRoutine)(void *, unsigned int, unsigned int, unsigned __int16, unsigned __int8); // rax
  void (__fastcall *v9)(void *, unsigned int, unsigned int, unsigned __int16, unsigned __int8); // rax
  unsigned __int64 ObjectHandleUnchecked; // rax
  char v11; // [rsp+20h] [rbp-18h]
  char v12; // [rsp+20h] [rbp-18h]
  char v13; // [rsp+20h] [rbp-18h]

  if ( ServiceContext->m_IsEdgeTriggeredNonMsiInterrupt != 1 )
  {
    if ( ServiceContext->m_Interrupt )
    {
      goto LABEL_3;
    }
    return 0;
  }
  if ( ServiceContext->m_Disconnecting == 1 )
  {
    return 0;
  }
  ServiceContext->m_InterruptCaptured = Interrupt;
LABEL_3:
  if ( ServiceContext->m_WakeInterruptMachine )
  {
    InterruptNotifyRoutine = FxLibraryGlobals.PerfTraceRoutines->InterruptNotifyRoutine;
    if ( InterruptNotifyRoutine )
    {
      v11 = 2;
      InterruptNotifyRoutine(&ServiceContext->m_EvtInterruptIsr, 8u, 2181038080u, 3937u, v11);
    }
    return FxInterrupt::WakeInterruptIsr(ServiceContext);
  }
  else
  {
    if ( ServiceContext->m_PassiveHandling )
    {
      FxInterrupt::AcquireLock(ServiceContext, (_FX_DRIVER_GLOBALS *)ServiceContext);
      v9 = FxLibraryGlobals.PerfTraceRoutines->InterruptNotifyRoutine;
      if ( v9 )
      {
        v12 = 2;
        v9(&ServiceContext->m_EvtInterruptIsr, 8u, 2181038080u, 3937u, v12);
      }
      ObjectHandleUnchecked = FxObject::GetObjectHandleUnchecked(ServiceContext);
      v6 = ((__int64 (__fastcall *)(unsigned __int64))ServiceContext->m_EvtInterruptIsr)(ObjectHandleUnchecked);
      FxInterrupt::ReleaseLock(ServiceContext);
    }
    else
    {
      p_m_EvtInterruptIsr = (__int64 (__fastcall **)(_QWORD))&ServiceContext->m_EvtInterruptIsr;
      v4 = FxLibraryGlobals.PerfTraceRoutines->InterruptNotifyRoutine;
      if ( v4 )
      {
        v13 = 2;
        v4(p_m_EvtInterruptIsr, 8u, 2181038080u, 3936u, v13);
      }
      v5 = FxObject::GetObjectHandleUnchecked(ServiceContext);
      return (*p_m_EvtInterruptIsr)(v5);
    }
    return v6;
  }
}
