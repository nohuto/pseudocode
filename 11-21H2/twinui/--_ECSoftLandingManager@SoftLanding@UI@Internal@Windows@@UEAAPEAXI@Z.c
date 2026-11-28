/*
 * XREFs of ??_ECSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAPEAXI@Z @ 0x180006A80
 * Callers:
 *     ??_ECSoftLandingManager@SoftLanding@UI@Internal@Windows@@WDI@EAAPEAXI@Z @ 0x1800D79D0 (--_ECSoftLandingManager@SoftLanding@UI@Internal@Windows@@WDI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAA@XZ @ 0x180006AC0 (--1CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAA@XZ.c)
 */

Windows::Internal::UI::SoftLanding::CSoftLandingManager *__fastcall Windows::Internal::UI::SoftLanding::CSoftLandingManager::`vector deleting destructor'(
        Windows::Internal::UI::SoftLanding::CSoftLandingManager *this,
        char a2)
{
  Windows::Internal::UI::SoftLanding::CSoftLandingManager::~CSoftLandingManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
