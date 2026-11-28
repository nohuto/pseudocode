/*
 * XREFs of ?Clear@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ @ 0x180160F20
 * Callers:
 *     ?UnthrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJVTraceSlotThrottleReason@EnumDetails@23@@Z @ 0x18010058C (-UnthrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJVTraceSlotThrottleReason@EnumDetails@23@@Z.c)
 *     ?CancelTracingHelper@TraceSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z @ 0x180118720 (-CancelTracingHelper@TraceSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z.c)
 *     wil::details::lambda_call__lambda_d69cda5a4edf2154217f471d5210daee___::_lambda_call__lambda_d69cda5a4edf2154217f471d5210daee___ @ 0x180166994 (wil--details--lambda_call__lambda_d69cda5a4edf2154217f471d5210daee___--_lambda_call__lambda_d69c.c)
 *     ?ForceCancelTracing@TraceSlot@Diagnostics@Microsoft@@QEAAXXZ @ 0x18026B560 (-ForceCancelTracing@TraceSlot@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?OnServiceStartup@RunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEBVTraceSlot@23@@Z @ 0x18027ABD0 (-OnServiceStartup@RunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEBVTraceSlot@23@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::RunningTraceInfo::Clear(Microsoft::Diagnostics::RunningTraceInfo *this)
{
  *((_QWORD *)this + 2) = 0LL;
  *(GUID *)this = GUID_NULL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_DWORD *)this + 12) = 0;
  *((_WORD *)this + 26) = 0;
  *((_DWORD *)this + 14) = 0;
  Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
}
