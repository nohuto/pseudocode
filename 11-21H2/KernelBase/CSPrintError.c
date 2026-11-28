/*
 * XREFs of CSPrintError @ 0x1801559E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void CSPrintError()
{
  RtlSetLastWin32Error(0x7Fu);
}
