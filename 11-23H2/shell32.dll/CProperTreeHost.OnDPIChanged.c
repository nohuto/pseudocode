/*
 * XREFs of ?OnDPIChanged@CProperTreeHost@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?SetupPinnedImageList@CProperTreeHost@@AEAAJPEAUHWND__@@@Z
 */

__int64 __fastcall CProperTreeHost::OnDPIChanged(HWND *this)
{
  return CProperTreeHost::SetupPinnedImageList((CProperTreeHost *)(this - 46), this[4]);
}
