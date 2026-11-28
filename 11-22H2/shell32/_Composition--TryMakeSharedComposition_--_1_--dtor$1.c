/*
 * XREFs of _Composition::TryMakeSharedComposition_::_1_::dtor$1 @ 0x180160A02
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Composition::TryMakeSharedComposition_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)(a2 + 32));
}
