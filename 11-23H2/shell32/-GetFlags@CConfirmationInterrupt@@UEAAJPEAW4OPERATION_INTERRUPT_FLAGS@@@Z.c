/*
 * XREFs of ?GetFlags@CConfirmationInterrupt@@UEAAJPEAW4OPERATION_INTERRUPT_FLAGS@@@Z @ 0x1800EA540
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CConfirmationInterrupt::GetFlags(CConfirmationInterrupt *this, enum OPERATION_INTERRUPT_FLAGS *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 9);
  return 0LL;
}
