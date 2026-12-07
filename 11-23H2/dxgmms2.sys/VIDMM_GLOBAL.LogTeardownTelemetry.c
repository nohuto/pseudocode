/*
 * XREFs of ?LogTeardownTelemetry@VIDMM_GLOBAL@@QEAAXXZ
 * Callers:
 *     ??1VIDMM_GLOBAL@@QEAA@XZ
 *     ?NotifyShutdown@VIDMM_GLOBAL@@QEAAXXZ
 * Callees:
 *     ?LogData@VIDMM_PURGE_TELEMETRY@@QEAAXXZ
 *     ?LogData@VIDMM_TELEMETRY_PAGING_COSTS@@QEAAXPEAVDXGADAPTER@@@Z
 */

void __fastcall VIDMM_GLOBAL::LogTeardownTelemetry(struct DXGADAPTER **this)
{
  VIDMM_PURGE_TELEMETRY::LogData((VIDMM_PURGE_TELEMETRY *)(this + 5156));
  if ( *this )
  {
    VIDMM_TELEMETRY_PAGING_COSTS::LogData((struct DXGADAPTER *)((char *)*this + 416), this[3]);
  }
}
