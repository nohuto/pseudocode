/*
 * XREFs of ?GetFlags@CConflictInterrupt@@UEAAJPEAW4OPERATION_INTERRUPT_FLAGS@@@Z @ 0x1800EA270
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CConflictInterrupt::GetFlags(CConflictInterrupt *this, enum OPERATION_INTERRUPT_FLAGS *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 7);
  return 0LL;
}
