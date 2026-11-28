/*
 * XREFs of ?IsEtwSessionReceiving@UtcWatchdog@Diagnostics@Microsoft@@AEAA_NAEAU_EVENT_TRACE_PROPERTIES@@@Z @ 0x1801D78C0
 * Callers:
 *     ?OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x180104600 (-OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     ?QueryUbiTimeMillis@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800C6400 (-QueryUbiTimeMillis@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??$SafeUnsignedSubtract@_K@Math@Utils@Diagnostics@Microsoft@@SA_K_K0@Z @ 0x1800E7C14 (--$SafeUnsignedSubtract@_K@Math@Utils@Diagnostics@Microsoft@@SA_K_K0@Z.c)
 *     ?load@?$_Atomic_storage@_K$07@std@@QEBA_KXZ @ 0x1800E7D28 (-load@-$_Atomic_storage@_K$07@std@@QEBA_KXZ.c)
 *     ?ReportExceptionEx@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKPEAXAEBU_CONTEXT@@0@Z @ 0x1801D7FF0 (-ReportExceptionEx@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKPEAXAEBU_CONTEXT@@0@Z.c)
 */

char __fastcall Microsoft::Diagnostics::UtcWatchdog::IsEtwSessionReceiving(
        Microsoft::Diagnostics::UtcWatchdog *this,
        struct _EVENT_TRACE_PROPERTIES *a2)
{
  HANDLE CurrentThread; // rax
  bool v4; // [rsp+30h] [rbp-508h]
  ULONG v5; // [rsp+34h] [rbp-504h]
  unsigned int v6; // [rsp+38h] [rbp-500h]
  unsigned __int64 v7; // [rsp+48h] [rbp-4F0h]
  ULONGLONG UbiTimeMillis; // [rsp+50h] [rbp-4E8h]
  _CONTEXT ContextRecord; // [rsp+60h] [rbp-4D8h] BYREF
  void *retaddr; // [rsp+538h] [rbp+0h]

  v5 = ControlTraceW(0LL, L"Diagtrack-Listener", a2, 0);
  v4 = *g_hUtcWatchdogProvider && tlgKeywordOn(g_hUtcWatchdogProvider, 0LL);
  if ( !v5 && v4 )
    return 1;
  UbiTimeMillis = Microsoft::Diagnostics::Utils::Time::QueryUbiTimeMillis();
  v7 = std::_Atomic_storage<unsigned __int64,8>::load((__int64)this + 280);
  if ( v7
    && (unsigned __int64)Microsoft::Diagnostics::Utils::Math::SafeUnsignedSubtract<unsigned __int64>(UbiTimeMillis, v7) > 0x493E0 )
  {
    if ( v5 )
      v6 = v5;
    else
      v6 = 21;
    memset(&ContextRecord, 0, sizeof(ContextRecord));
    RtlCaptureContext(&ContextRecord);
    CurrentThread = GetCurrentThread();
    Microsoft::Diagnostics::UtcWatchdog::ReportExceptionEx(this, v6, CurrentThread, &ContextRecord, retaddr);
  }
  return 0;
}
