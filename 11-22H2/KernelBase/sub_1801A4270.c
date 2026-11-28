/*
 * XREFs of sub_1801A4270 @ 0x1801A4270
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned __int64 sub_1801A4270()
{
  RtlSetLastWin32Error(0x7Fu);
  return (MEMORY[0x7FFE0320] * (unsigned __int64)MEMORY[0x7FFE0004]) >> 24;
}
