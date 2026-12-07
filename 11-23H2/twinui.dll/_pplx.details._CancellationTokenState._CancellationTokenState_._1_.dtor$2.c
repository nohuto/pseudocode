/*
 * XREFs of _pplx::details::_CancellationTokenState::_CancellationTokenState_::_1_::dtor$2
 * Callers:
 *     <none>
 * Callees:
 *     ??1critical_section_impl@details@pplx@@QEAA@XZ
 */

void __fastcall pplx::details::_CancellationTokenState::_CancellationTokenState_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  pplx::details::critical_section_impl::~critical_section_impl((LPCRITICAL_SECTION)(*(_QWORD *)(a2 + 48) + 32LL));
}
