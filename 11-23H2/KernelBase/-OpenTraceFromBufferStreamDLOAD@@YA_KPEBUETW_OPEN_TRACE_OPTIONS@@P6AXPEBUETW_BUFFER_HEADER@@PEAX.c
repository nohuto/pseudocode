/*
 * XREFs of ?OpenTraceFromBufferStreamDLOAD@@YA_KPEBUETW_OPEN_TRACE_OPTIONS@@P6AXPEBUETW_BUFFER_HEADER@@PEAX@Z2@Z @ 0x180181450
 * Callers:
 *     <none>
 * Callees:
 *     RaiseException @ 0x1800603E0 (RaiseException.c)
 */

unsigned __int64 __fastcall OpenTraceFromBufferStreamDLOAD(
        const struct ETW_OPEN_TRACE_OPTIONS *a1,
        void (*a2)(const struct ETW_BUFFER_HEADER *, void *),
        void *a3)
{
  RaiseException(0x505u, 1u, 0, 0LL);
  return 0LL;
}
