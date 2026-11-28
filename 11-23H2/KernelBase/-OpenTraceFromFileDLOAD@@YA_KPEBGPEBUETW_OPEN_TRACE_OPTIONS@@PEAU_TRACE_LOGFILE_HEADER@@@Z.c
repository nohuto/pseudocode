/*
 * XREFs of ?OpenTraceFromFileDLOAD@@YA_KPEBGPEBUETW_OPEN_TRACE_OPTIONS@@PEAU_TRACE_LOGFILE_HEADER@@@Z @ 0x180181480
 * Callers:
 *     <none>
 * Callees:
 *     RaiseException @ 0x1800603E0 (RaiseException.c)
 */

unsigned __int64 __fastcall OpenTraceFromFileDLOAD(
        const unsigned __int16 *a1,
        const struct ETW_OPEN_TRACE_OPTIONS *a2,
        struct _TRACE_LOGFILE_HEADER *a3)
{
  RaiseException(0x505u, 1u, 0, 0LL);
  return 0LL;
}
