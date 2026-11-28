/*
 * XREFs of _Wallpaper2::CreateDevice_::_1_::dtor$3 @ 0x18014F7BC
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Wallpaper2::CreateDevice_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  return winrt::com_ptr<Windows::UI::Composition::ICompositorInterop>::~com_ptr<Windows::UI::Composition::ICompositorInterop>(a2 + 96);
}
