/*
 * XREFs of _Wallpaper2::OnDeviceRemoved_::_1_::dtor$0 @ 0x1801502B7
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Wallpaper2::OnDeviceRemoved_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)(a2 + 96));
}
