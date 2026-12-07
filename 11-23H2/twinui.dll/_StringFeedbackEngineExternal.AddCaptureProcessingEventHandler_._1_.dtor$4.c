/*
 * XREFs of _StringFeedbackEngineExternal::AddCaptureProcessingEventHandler_::_1_::dtor$4
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ
 */

void __fastcall StringFeedbackEngineExternal::AddCaptureProcessingEventHandler_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>(a2 + 32);
}
