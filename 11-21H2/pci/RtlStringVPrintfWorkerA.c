/*
 * XREFs of RtlStringVPrintfWorkerA @ 0x1C0015FB0
 * Callers:
 *     PciDebugDumpHotPlugAction @ 0x1C0021F68 (PciDebugDumpHotPlugAction.c)
 *     PciDebugDumpHotPlugEvent @ 0x1C002220C (PciDebugDumpHotPlugEvent.c)
 *     PciArbiterTrace @ 0x1C004E8DC (PciArbiterTrace.c)
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlStringVPrintfWorkerA(
        NTSTRSAFE_PSTR pszDest,
        size_t cchDest,
        size_t *pcchNewDestLength,
        NTSTRSAFE_PCSTR pszFormat,
        va_list argList)
{
  NTSTATUS v6; // ebx
  int v7; // eax

  v6 = 0;
  v7 = _vsnprintf(pszDest, 0x3FFuLL, pszFormat, argList);
  if ( v7 < 0 || (unsigned __int64)v7 > 0x3FF )
  {
    pszDest[1023] = 0;
    return -2147483643;
  }
  else if ( v7 == 1023LL )
  {
    pszDest[1023] = 0;
  }
  return v6;
}
