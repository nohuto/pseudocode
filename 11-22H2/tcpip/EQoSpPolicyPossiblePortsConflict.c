/*
 * XREFs of EQoSpPolicyPossiblePortsConflict @ 0x1C01762CC
 * Callers:
 *     EQoSpPolicyDetectConflict @ 0x1C0176100 (EQoSpPolicyDetectConflict.c)
 * Callees:
 *     <none>
 */

bool __fastcall EQoSpPolicyPossiblePortsConflict(__int16 a1, __int16 a2, __int16 a3, __int16 a4)
{
  return !a1 || !a3 || __ROR2__(a1, 8) <= __ROR2__(a4, 8) && __ROR2__(a3, 8) <= __ROR2__(a2, 8);
}
