/*
 * XREFs of ?CanCollectAnyTelemetry@AuthorizationInfo@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800E9D5C
 * Callers:
 *     ?CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@Z @ 0x1801D5D88 (-CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::AuthorizationInfo::CanCollectAnyTelemetry(
        Microsoft::Diagnostics::AuthorizationInfo *this)
{
  return *(_BYTE *)this & 1;
}
