/*
 * XREFs of GetSavedCursorPosition
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 GetSavedCursorPosition()
{
  return *(_QWORD *)((char *)&InputDelegation::CInputDelegationInfo::gInstance + 12);
}
