/*
 * XREFs of ?InvokingEvtIsrInDxNotArmedForWake@FxWakeInterruptMachine@@CA?AW4FxWakeInterruptStates@@PEAV1@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InvokeWakeInterruptEvtIsr@FxInterrupt@@QEAAXXZ
 */

__int64 __fastcall FxWakeInterruptMachine::InvokingEvtIsrInDxNotArmedForWake(
        FxWakeInterruptMachine *This,
        _FX_DRIVER_GLOBALS *a2)
{
  FxInterrupt::InvokeWakeInterruptEvtIsr(This->m_Interrupt, a2);
  KeSetEvent(&This->m_IsrEvent.m_Event, 0, 0);
  return 8LL;
}
