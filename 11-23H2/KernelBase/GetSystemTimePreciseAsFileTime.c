/*
 * XREFs of GetSystemTimePreciseAsFileTime @ 0x180062C30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __cdecl GetSystemTimePreciseAsFileTime(LPFILETIME lpSystemTimeAsFileTime)
{
  *lpSystemTimeAsFileTime = (struct _FILETIME)RtlGetSystemTimePrecise();
}
