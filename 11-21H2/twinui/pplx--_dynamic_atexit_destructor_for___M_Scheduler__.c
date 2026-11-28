/*
 * XREFs of pplx::_dynamic_atexit_destructor_for___M_Scheduler__ @ 0x1800DF060
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004E118 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void pplx::_dynamic_atexit_destructor_for___M_Scheduler__()
{
  if ( qword_180550808 )
    std::_Ref_count_base::_Decref(qword_180550808);
}
