/*
 * XREFs of _guard_check_icall
 * Callers:
 *     qsort
 * Callees:
 *     ?MarkInvalid@CIgnoreInputQueue@@EEAAXXZ
 */

void __fastcall guard_check_icall(uintptr_t Target)
{
  _guard_check_icall_fptr((CIgnoreInputQueue *)Target);
}
