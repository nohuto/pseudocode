/*
 * XREFs of ?Extend@CorrelationVector@@QEBA?AV1@XZ
 * Callers:
 *     ??0WindowRegistration@@QEAA@PEAUHWND__@@AEBVCorrelationVector@@@Z
 *     ?EnsureWindow@ApplicationFlyoutView@@AEAAPEAUHWND__@@_JAEBVCorrelationVector@@@Z
 *     ?LaunchAppWithProgIdAndUriWithOpenWithSuppressed@ProtocolLauncher@Utils@@CAXPEBG0AEBVCorrelationVector@@@Z
 *     ?LaunchUriWithCv@ProtocolLauncher@Utils@@QEAAXPEBG_JAEBVCorrelationVector@@@Z
 *     ApplicationFlyoutView::Show$_ResumeCoro$1
 * Callees:
 *     ?Extend@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z
 *     ?ToStringImpl@TraceLoggingCorrelationVector@@AEAA_N_KPEAD@Z
 *     __security_check_cookie
 */

struct TraceLoggingCorrelationVector **__fastcall CorrelationVector::Extend(
        TraceLoggingCorrelationVector **a1,
        struct TraceLoggingCorrelationVector **a2)
{
  char v4[144]; // [rsp+20h] [rbp-A8h] BYREF

  TraceLoggingCorrelationVector::ToStringImpl(
    *a1,
    _InterlockedExchangeAdd64((volatile signed __int64 *)*a1 + 17, 0LL),
    v4);
  *a2 = TraceLoggingCorrelationVector::Extend(v4);
  return a2;
}
