/*
 * XREFs of ??1?$scoped_lock@Vcritical_section_impl@details@pplx@@@pplx@@QEAA@XZ
 * Callers:
 *     _pplx::details::_CancellationTokenState::_Cancel_::_1_::dtor$1
 *     _pplx::details::_CancellationTokenState::_DeregisterCallback_::_1_::dtor$0
 *     _pplx::details::_CancellationTokenState::_RegisterCallback_::_1_::dtor$0
 * Callees:
 *     <none>
 */

void __fastcall pplx::scoped_lock<pplx::details::critical_section_impl>::~scoped_lock<pplx::details::critical_section_impl>(
        LPCRITICAL_SECTION *a1)
{
  LeaveCriticalSection(*a1);
}
