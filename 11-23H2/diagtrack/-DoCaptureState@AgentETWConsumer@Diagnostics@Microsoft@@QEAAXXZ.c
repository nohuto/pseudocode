/*
 * XREFs of ?DoCaptureState@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802A7BC0
 * Callers:
 *     ?CaptureState@LifetimeManager@Diagnostics@Microsoft@@SAXXZ @ 0x18019B58C (-CaptureState@LifetimeManager@Diagnostics@Microsoft@@SAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::AgentETWConsumer::DoCaptureState(
        Microsoft::Diagnostics::AgentETWConsumer *this)
{
  Microsoft::Diagnostics::TriggerAggregator::DoCaptureState((Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 1520));
}
