/*
 * XREFs of _pplx::details::_CancellationTokenState::_Cancel_::_1_::dtor$1 @ 0x1800F956B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall pplx::details::_CancellationTokenState::_Cancel_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return pplx::scoped_lock<pplx::details::critical_section_impl>::~scoped_lock<pplx::details::critical_section_impl>(a2 + 64);
}
