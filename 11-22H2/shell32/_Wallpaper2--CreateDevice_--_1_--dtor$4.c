/*
 * XREFs of _Wallpaper2::CreateDevice_::_1_::dtor$4 @ 0x180188437
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Wallpaper2::CreateDevice_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  return winrt::com_ptr<Windows::UI::Composition::ICompositorInterop>::~com_ptr<Windows::UI::Composition::ICompositorInterop>(a2 + 112);
}
