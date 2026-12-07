/*
 * XREFs of CmDoVirtualTest
 * Callers:
 *     NtDeleteKey
 *     NtDeleteValueKey
 *     NtRenameKey
 *     NtSetInformationKey
 *     NtSetValueKey
 * Callees:
 *     CmpIsSystemEntity
 */

bool __fastcall CmDoVirtualTest(__int64 *a1, int *a2)
{
  return CmpVEEnabled && !CmpIsSystemEntity(KeGetCurrentThread()->PreviousMode, a1, a2);
}
