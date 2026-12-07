/*
 * XREFs of _guard_check_icall
 * Callers:
 *     _lfind
 *     bsearch
 *     bsearch_s
 *     qsort
 *     qsort_s
 * Callees:
 *     _guard_check_icall_nop
 */

void __fastcall guard_check_icall(uintptr_t Target)
{
  _guard_check_icall_fptr();
}
