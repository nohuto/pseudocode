/*
 * XREFs of ??0CorrelationVector@@QEAA@XZ
 * Callers:
 *     winrt::Windows::Internal::Shell::implementation::MeetAndChatManager::PerformPostDesktopReadyInitialization$_ResumeCoro$1
 * Callees:
 *     ??0TraceLoggingCorrelationVector@@QEAA@UTraceLoggingCorrelationVectorV2_t@@@Z
 *     ??2@YAPEAX_K@Z
 */

CorrelationVector *__fastcall CorrelationVector::CorrelationVector(CorrelationVector *this)
{
  void *v3; // [rsp+30h] [rbp+8h]

  v3 = operator new(144LL);
  *(_QWORD *)this = TraceLoggingCorrelationVector::TraceLoggingCorrelationVector((__int64)v3);
  return this;
}
