/*
 * XREFs of ??1?$scoped_lock@Vcritical_section_impl@details@pplx@@@pplx@@QEAA@XZ @ 0x180232500
 * Callers:
 *     _pplx::details::_CancellationTokenState::_Cancel_::_1_::dtor$1 @ 0x1800F956B (_pplx--details--_CancellationTokenState--_Cancel_--_1_--dtor$1.c)
 *     _pplx::details::_CancellationTokenState::_DeregisterCallback_::_1_::dtor$0 @ 0x18023BF06 (_pplx--details--_CancellationTokenState--_DeregisterCallback_--_1_--dtor$0.c)
 *     _pplx::details::_CancellationTokenState::_RegisterCallback_::_1_::dtor$0 @ 0x18023D713 (_pplx--details--_CancellationTokenState--_RegisterCallback_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall pplx::scoped_lock<pplx::details::critical_section_impl>::~scoped_lock<pplx::details::critical_section_impl>(
        LPCRITICAL_SECTION *a1)
{
  LeaveCriticalSection(*a1);
}
