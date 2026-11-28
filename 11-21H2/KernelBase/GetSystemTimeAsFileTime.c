/*
 * XREFs of GetSystemTimeAsFileTime @ 0x180062030
 * Callers:
 *     _time64 @ 0x1800B7470 (_time64.c)
 * Callees:
 *     <none>
 */

void __stdcall GetSystemTimeAsFileTime(LPFILETIME lpSystemTimeAsFileTime)
{
  *lpSystemTimeAsFileTime = (struct _FILETIME)MEMORY[0x7FFE0014];
}
