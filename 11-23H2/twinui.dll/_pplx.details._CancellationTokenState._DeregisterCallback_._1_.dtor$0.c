/*
 * XREFs of _pplx::details::_CancellationTokenState::_DeregisterCallback_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$scoped_lock@Vcritical_section_impl@details@pplx@@@pplx@@QEAA@XZ
 */

void __fastcall pplx::details::_CancellationTokenState::_DeregisterCallback_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  pplx::scoped_lock<pplx::details::critical_section_impl>::~scoped_lock<pplx::details::critical_section_impl>((LPCRITICAL_SECTION *)(a2 + 96));
}
