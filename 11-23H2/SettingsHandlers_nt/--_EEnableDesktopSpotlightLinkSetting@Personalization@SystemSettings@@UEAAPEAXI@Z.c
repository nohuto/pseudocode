/*
 * XREFs of ??_EEnableDesktopSpotlightLinkSetting@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180107500
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1EnableDesktopSpotlightLinkSetting@Personalization@SystemSettings@@UEAA@XZ @ 0x1801066CC (--1EnableDesktopSpotlightLinkSetting@Personalization@SystemSettings@@UEAA@XZ.c)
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
