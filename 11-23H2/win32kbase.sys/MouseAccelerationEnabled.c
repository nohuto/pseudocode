/*
 * XREFs of MouseAccelerationEnabled
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall MouseAccelerationEnabled(__int64 a1)
{
  return *(_BYTE *)(*(_QWORD *)(SGDGetUserSessionState(a1) + 16008) + 112LL);
}
