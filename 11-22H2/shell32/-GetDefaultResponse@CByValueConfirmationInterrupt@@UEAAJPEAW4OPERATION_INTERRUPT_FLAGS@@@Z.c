/*
 * XREFs of ?GetDefaultResponse@CByValueConfirmationInterrupt@@UEAAJPEAW4OPERATION_INTERRUPT_FLAGS@@@Z @ 0x1800EA1F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CByValueConfirmationInterrupt::GetDefaultResponse(
        CByValueConfirmationInterrupt *this,
        enum OPERATION_INTERRUPT_FLAGS *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 6);
  return 0LL;
}
