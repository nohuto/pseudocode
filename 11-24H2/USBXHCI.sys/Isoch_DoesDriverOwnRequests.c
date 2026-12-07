/*
 * XREFs of Isoch_DoesDriverOwnRequests
 * Callers:
 *     Isoch_ProcessTransferCompletion
 * Callees:
 *     <none>
 */

bool __fastcall Isoch_DoesDriverOwnRequests(_QWORD *a1)
{
  return (_QWORD *)a1[49] != a1 + 49 || (_QWORD *)a1[51] != a1 + 51 || (_QWORD *)a1[53] != a1 + 53;
}
