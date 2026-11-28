/*
 * XREFs of _CPinnedList::PinShellLink_::_1_::dtor$4 @ 0x1804FE4C5
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CPinnedList::PinShellLink_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(a2 + 64);
}
