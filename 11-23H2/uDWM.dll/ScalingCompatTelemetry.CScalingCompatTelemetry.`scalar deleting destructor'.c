/*
 * XREFs of ??_GCScalingCompatTelemetry@ScalingCompatTelemetry@@UEAAPEAXI@Z
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_7c6f95392d1fa211f578d6d8eb47d107_@@CA@XZ
 * Callees:
 *     ??1TraceLoggingProvider@wil@@MEAA@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

ScalingCompatTelemetry::CScalingCompatTelemetry *__fastcall ScalingCompatTelemetry::CScalingCompatTelemetry::`scalar deleting destructor'(
        ScalingCompatTelemetry::CScalingCompatTelemetry *this,
        char a2)
{
  wil::TraceLoggingProvider::~TraceLoggingProvider(this);
  if ( (a2 & 1) != 0 )
  {
    (*(void (__fastcall **)(WPF::HeapBase *, ScalingCompatTelemetry::CScalingCompatTelemetry *))(*(_QWORD *)WPF::g_pProcessHeap
                                                                                               + 32LL))(
      WPF::g_pProcessHeap,
      this);
  }
  return this;
}
