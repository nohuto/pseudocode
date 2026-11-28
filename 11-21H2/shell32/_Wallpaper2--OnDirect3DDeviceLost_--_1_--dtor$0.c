/*
 * XREFs of _Wallpaper2::OnDirect3DDeviceLost_::_1_::dtor$0 @ 0x18056CF9B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Wallpaper2::OnDirect3DDeviceLost_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)(a2 + 48));
}
