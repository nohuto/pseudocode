/*
 * XREFs of NtfsTelemetryDelayedBootEvents @ 0x1C01DFAFA
 * Callers:
 *     NtfsCheckpointAllVolumes @ 0x1C0165390 (NtfsCheckpointAllVolumes.c)
 * Callees:
 *     NtfsTelemetryIoPerformanceDisabled @ 0x1C0271FF8 (NtfsTelemetryIoPerformanceDisabled.c)
 */

__int64 NtfsTelemetryDelayedBootEvents()
{
  return NtfsTelemetryIoPerformanceDisabled();
}
