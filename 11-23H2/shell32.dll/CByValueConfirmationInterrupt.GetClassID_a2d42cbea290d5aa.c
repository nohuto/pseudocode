/*
 * XREFs of ?GetClassID@CByValueConfirmationInterrupt@@W7EAAJPEAU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetClassID@CByValueConfirmationInterrupt@@UEAAJPEAU_GUID@@@Z
 */

__int64 __fastcall CByValueConfirmationInterrupt::GetClassID(__int64 a1, struct _GUID *a2)
{
  return CByValueConfirmationInterrupt::GetClassID((CByValueConfirmationInterrupt *)(a1 - 8), a2);
}
