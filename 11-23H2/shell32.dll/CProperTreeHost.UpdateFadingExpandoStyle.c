/*
 * XREFs of ?UpdateFadingExpandoStyle@CProperTreeHost@@AEAAXXZ
 * Callers:
 *     ?CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z
 *     ?OnTabletModeChanged@CProperTreeHost@@UEAAJXZ
 * Callees:
 *     ?SHIsFileExplorerInTabletMode@@YA_NXZ
 *     _guard_xfg_dispatch_icall_nop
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
