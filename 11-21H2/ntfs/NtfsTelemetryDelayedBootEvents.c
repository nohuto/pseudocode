/*
 * XREFs of NtfsTelemetryDelayedBootEvents @ 0x1C00CB6E4
 * Callers:
 *     NtfsCheckpointAllVolumes @ 0x1C0112050 (NtfsCheckpointAllVolumes.c)
 * Callees:
 *     NtfsTelemetryIoPerformanceDisabled @ 0x1C00CB6FC (NtfsTelemetryIoPerformanceDisabled.c)
 */

__int64 NtfsTelemetryDelayedBootEvents()
{
  return NtfsTelemetryIoPerformanceDisabled();
}
