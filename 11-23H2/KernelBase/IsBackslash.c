/*
 * XREFs of IsBackslash @ 0x1800677E0
 * Callers:
 *     PathCchAppendEx @ 0x180028620 (PathCchAppendEx.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsBackslash(__int16 a1)
{
  return a1 == 92;
}
