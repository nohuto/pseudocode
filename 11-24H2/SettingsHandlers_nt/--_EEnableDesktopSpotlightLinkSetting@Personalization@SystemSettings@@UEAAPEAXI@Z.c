/*
 * XREFs of ??_EEnableDesktopSpotlightLinkSetting@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18015E7A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1EnableDesktopSpotlightLinkSetting@Personalization@SystemSettings@@UEAA@XZ @ 0x18015D928 (--1EnableDesktopSpotlightLinkSetting@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::EnableDesktopSpotlightLinkSetting *__fastcall SystemSettings::Personalization::EnableDesktopSpotlightLinkSetting::`vector deleting destructor'(
        SystemSettings::Personalization::EnableDesktopSpotlightLinkSetting *this,
        char a2)
{
  SystemSettings::Personalization::EnableDesktopSpotlightLinkSetting::~EnableDesktopSpotlightLinkSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
