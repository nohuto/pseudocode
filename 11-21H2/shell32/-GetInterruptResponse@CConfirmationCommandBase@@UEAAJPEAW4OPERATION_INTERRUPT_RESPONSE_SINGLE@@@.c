/*
 * XREFs of ?GetInterruptResponse@CConfirmationCommandBase@@UEAAJPEAW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@@Z @ 0x1800F5230
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CConfirmationCommandBase::GetInterruptResponse(
        CConfirmationCommandBase *this,
        enum OPERATION_INTERRUPT_RESPONSE_SINGLE *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 5);
  return 0LL;
}
