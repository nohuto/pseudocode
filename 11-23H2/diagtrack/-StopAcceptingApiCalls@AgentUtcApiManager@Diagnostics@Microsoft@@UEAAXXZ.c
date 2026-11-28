/*
 * XREFs of ?StopAcceptingApiCalls@AgentUtcApiManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x18020AD00
 * Callers:
 *     <none>
 * Callees:
 *     ?StopAcceptingApiCalls@UtcApiManagerBase@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801EC3A0 (-StopAcceptingApiCalls@UtcApiManagerBase@Diagnostics@Microsoft@@UEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::AgentUtcApiManager::StopAcceptingApiCalls(
        Microsoft::Diagnostics::AgentUtcApiManager *this)
{
  Microsoft::Diagnostics::UtcApiManagerBase::StopAcceptingApiCalls(this);
  Microsoft::Diagnostics::AgentUtcApiManager::CancelInProgressHostApiCalls(this);
}
