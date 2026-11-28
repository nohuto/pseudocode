/*
 * XREFs of _CActiveDesktop::RunWallpaperHostSynchronous_::_1_::dtor$0 @ 0x180545A3A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CActiveDesktop::RunWallpaperHostSynchronous_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)(a2 + 48));
}
