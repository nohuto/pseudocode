/*
 * XREFs of _ResolveHostShellExecute_::_1_::dtor$1 @ 0x18027537C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ResolveHostShellExecute_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)(a2 + 32));
}
