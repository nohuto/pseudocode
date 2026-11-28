/*
 * XREFs of ?SetWallpaperVote@?$consume_WindowsUdk_UI_Shell_DesktopSpotlight_IDesktopSpotlightExtension@UIDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@IAEBW4DesktopWallpaperVote@DesktopSpotlight@Shell@UI@WindowsUdk@3@@Z @ 0x180602628
 * Callers:
 *     ?SpotlightHotspotHandler_Dislike@@YAJXZ @ 0x1806027E8 (-SpotlightHotspotHandler_Dislike@@YAJXZ.c)
 *     ?SpotlightHotspotHandler_Like@@YAJXZ @ 0x1806028B4 (-SpotlightHotspotHandler_Like@@YAJXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18027711C (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

__int64 __fastcall winrt::impl::consume_WindowsUdk_UI_Shell_DesktopSpotlight_IDesktopSpotlightExtension<winrt::WindowsUdk::UI::Shell::DesktopSpotlight::IDesktopSpotlightExtension>::SetWallpaperVote(
        _QWORD *a1,
        __int64 a2,
        unsigned int *a3)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)*a1 + 96LL))(*a1, a2, *a3);
  if ( (int)result < 0 )
    winrt::throw_hresult(result);
  return result;
}
