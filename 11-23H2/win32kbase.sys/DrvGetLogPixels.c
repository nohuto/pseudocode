/*
 * XREFs of DrvGetLogPixels
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DrvGetLogPixels(__int64 a1)
{
  return *(unsigned __int16 *)(*(_QWORD *)(SGDGetSessionState(a1) + 24) + 1248LL);
}
