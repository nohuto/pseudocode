/*
 * XREFs of CSPrintError @ 0x180182E00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void CSPrintError()
{
  RtlSetLastWin32Error(0x7Fu);
}
