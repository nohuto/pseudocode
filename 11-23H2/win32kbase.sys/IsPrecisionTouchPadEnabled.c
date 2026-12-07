/*
 * XREFs of IsPrecisionTouchPadEnabled
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall IsPrecisionTouchPadEnabled(__int64 a1)
{
  return *(unsigned int *)(SGDGetUserSessionState(a1) + 520);
}
