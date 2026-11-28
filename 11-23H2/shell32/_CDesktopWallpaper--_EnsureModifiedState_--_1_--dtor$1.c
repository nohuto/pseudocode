/*
 * XREFs of _CDesktopWallpaper::_EnsureModifiedState_::_1_::dtor$1 @ 0x180611652
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall CDesktopWallpaper::_EnsureModifiedState_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return CDPANewMem<CModifiedState::WALLPAPER_ENTRY>::~CDPANewMem<CModifiedState::WALLPAPER_ENTRY>((struct _DPA **)(*(_QWORD *)(a2 + 48) + 16LL));
}
