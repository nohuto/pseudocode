/*
 * XREFs of ?UpdateFadingExpandoStyle@CProperTreeHost@@AEAAXXZ @ 0x18001EEF0
 * Callers:
 *     ?CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z @ 0x18001F0B4 (-CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z.c)
 *     ?OnTabletModeChanged@CProperTreeHost@@UEAAJXZ @ 0x180526CC0 (-OnTabletModeChanged@CProperTreeHost@@UEAAJXZ.c)
 * Callees:
 *     ?SHIsFileExplorerInTabletMode@@YA_NXZ @ 0x18001ECD0 (-SHIsFileExplorerInTabletMode@@YA_NXZ.c)
 */

void __fastcall CProperTreeHost::UpdateFadingExpandoStyle(CProperTreeHost *this)
{
  bool v2; // al

  v2 = SHIsFileExplorerInTabletMode(this);
  (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 52) + 176LL))(
    *((_QWORD *)this + 52),
    0x200000LL,
    !v2 ? 0x200000 : 0);
}
