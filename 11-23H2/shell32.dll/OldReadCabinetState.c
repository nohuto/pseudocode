/*
 * XREFs of OldReadCabinetState
 * Callers:
 *     <none>
 * Callees:
 *     ReadCabinetState
 */

BOOL __fastcall OldReadCabinetState(CABINETSTATE *a1)
{
  return ReadCabinetState(a1, 12);
}
