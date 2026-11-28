/*
 * XREFs of ??1?$scoped_lock@Vcritical_section_impl@details@pplx@@@pplx@@QEAA@XZ @ 0x18021B6BC
 * Callers:
 *     _pplx::details::_CancellationTokenState::_Cancel_::_1_::dtor$1 @ 0x1800DBD1C (_pplx--details--_CancellationTokenState--_Cancel_--_1_--dtor$1.c)
 *     _pplx::details::_CancellationTokenState::_DeregisterCallback_::_1_::dtor$0 @ 0x180226712 (_pplx--details--_CancellationTokenState--_DeregisterCallback_--_1_--dtor$0.c)
 *     _pplx::details::_CancellationTokenState::_RegisterCallback_::_1_::dtor$0 @ 0x180228433 (_pplx--details--_CancellationTokenState--_RegisterCallback_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall pplx::scoped_lock<pplx::details::critical_section_impl>::~scoped_lock<pplx::details::critical_section_impl>(
        LPCRITICAL_SECTION *a1)
{
  LeaveCriticalSection(*a1);
}
