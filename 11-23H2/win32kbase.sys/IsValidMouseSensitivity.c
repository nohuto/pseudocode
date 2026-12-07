/*
 * XREFs of IsValidMouseSensitivity
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall IsValidMouseSensitivity(__int64 a1)
{
  int v1; // ebx

  v1 = a1;
  SGDGetUserSessionState(a1);
  return (unsigned int)(v1 - 1) <= 0x13;
}
