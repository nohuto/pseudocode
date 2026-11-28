/*
 * XREFs of _DeviceLostHelper::WatchDevice_::_1_::dtor$1 @ 0x180188380
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DeviceLostHelper::WatchDevice_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return winrt::com_ptr<Windows::UI::Composition::ICompositorInterop>::~com_ptr<Windows::UI::Composition::ICompositorInterop>(a2 + 48);
}
