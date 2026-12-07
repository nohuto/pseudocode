/*
 * XREFs of ?SetColorInfoChangeToken@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAXPEAUIDisplayInformation5@Display@Graphics@Windows@@UEventRegistrationToken@@@Z
 * Callers:
 *     ?_RefreshDisplayConfigForMonitor@CMultimonWallpaperState@@SAJPEAUREFRESH_DISPLAY_CONFIG_DATA@1@PEAUHMONITOR__@@UtagRECT@@PEBGI@Z
 * Callees:
 *     ??4?$ComPtr@UIDisplayInformation5@Display@Graphics@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDisplayInformation5@Display@Graphics@Windows@@@Z
 *     ?ResetColorInfoChangeToken@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAXXZ
 */

void __fastcall CMultimonWallpaperState::CMultimonWallpaperEntry::SetColorInfoChangeToken(
        CMultimonWallpaperState::CMultimonWallpaperEntry *this,
        struct Windows::Graphics::Display::IDisplayInformation5 *a2,
        struct EventRegistrationToken a3)
{
  CMultimonWallpaperState::CMultimonWallpaperEntry::ResetColorInfoChangeToken(this);
  if ( a2 )
  {
    Microsoft::WRL::ComPtr<Windows::Graphics::Display::IDisplayInformation5>::operator=(
      (__int64 *)this + 190,
      (__int64)a2);
    *((struct EventRegistrationToken *)this + 191) = a3;
  }
}
