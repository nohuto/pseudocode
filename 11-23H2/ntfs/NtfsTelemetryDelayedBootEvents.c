/*
 * XREFs of NtfsTelemetryDelayedBootEvents @ 0x1C01DFACA
 * Callers:
 *     NtfsCheckpointAllVolumes @ 0x1C0165380 (NtfsCheckpointAllVolumes.c)
 * Callees:
 *     NtfsTelemetryIoPerformanceDisabled @ 0x1C0271DF8 (NtfsTelemetryIoPerformanceDisabled.c)
 */

__int64 NtfsTelemetryDelayedBootEvents()
{
  return NtfsTelemetryIoPerformanceDisabled();
}
