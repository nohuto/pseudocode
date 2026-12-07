/*
 * XREFs of PsGetBaseTrapFrame
 * Callers:
 *     PsCallEnclave
 *     PsPicoWalkUserStack
 * Callees:
 *     PspGetBaseTrapFrame
 */

__int64 __fastcall PsGetBaseTrapFrame(__int64 a1, _DWORD *a2)
{
  return PspGetBaseTrapFrame(a1, a2);
}
