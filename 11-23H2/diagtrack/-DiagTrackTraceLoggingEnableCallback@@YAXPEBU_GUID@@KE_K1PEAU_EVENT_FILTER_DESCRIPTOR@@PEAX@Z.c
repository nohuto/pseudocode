/*
 * XREFs of ?DiagTrackTraceLoggingEnableCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z @ 0x180178F20
 * Callers:
 *     <none>
 * Callees:
 *     ?CaptureState@LifetimeManager@Diagnostics@Microsoft@@SAXXZ @ 0x18019B58C (-CaptureState@LifetimeManager@Diagnostics@Microsoft@@SAXXZ.c)
 */

void __fastcall DiagTrackTraceLoggingEnableCallback(const struct _GUID *a1, int a2)
{
  if ( a2 == 2 )
    Microsoft::Diagnostics::LifetimeManager::CaptureState();
}
