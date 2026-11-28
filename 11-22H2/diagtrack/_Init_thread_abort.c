/*
 * XREFs of _Init_thread_abort @ 0x18016BB60
 * Callers:
 *     _Microsoft::Diagnostics::UtcApiManagerBase::SendTraceLogging_::_1_::dtor$0 @ 0x18035C8F6 (_Microsoft--Diagnostics--UtcApiManagerBase--SendTraceLogging_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AgentWatsonCrashManager::ProcessWatsonCrash_::_1_::dtor$10 @ 0x18035EAF3 (_Microsoft--Diagnostics--AgentWatsonCrashManager--ProcessWatsonCrash_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::WERLoggerBase::SendDatabaseCorruptionReport_::_1_::dtor$0 @ 0x18035F05D (_Microsoft--Diagnostics--WERLoggerBase--SendDatabaseCorruptionReport_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Init_thread_abort(_DWORD *a1)
{
  EnterCriticalSection(&CriticalSection);
  *a1 = 0;
  LeaveCriticalSection(&CriticalSection);
  return Init_thread_notify();
}
