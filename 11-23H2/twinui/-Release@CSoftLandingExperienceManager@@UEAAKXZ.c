/*
 * XREFs of ?Release@CSoftLandingExperienceManager@@UEAAKXZ @ 0x18007A510
 * Callers:
 *     ?Release@CSoftLandingExperienceManager@@W7EAAKXZ @ 0x1800E72E0 (-Release@CSoftLandingExperienceManager@@W7EAAKXZ.c)
 *     ?Release@CSoftLandingExperienceManager@@WBA@EAAKXZ @ 0x1800E7300 (-Release@CSoftLandingExperienceManager@@WBA@EAAKXZ.c)
 *     ?Release@CSoftLandingExperienceManager@@WBI@EAAKXZ @ 0x1800E7320 (-Release@CSoftLandingExperienceManager@@WBI@EAAKXZ.c)
 *     ?Release@CSoftLandingExperienceManager@@WCA@EAAKXZ @ 0x1800E7340 (-Release@CSoftLandingExperienceManager@@WCA@EAAKXZ.c)
 *     ?Release@CSoftLandingExperienceManager@@WCI@EAAKXZ @ 0x1800E7360 (-Release@CSoftLandingExperienceManager@@WCI@EAAKXZ.c)
 *     ?Release@CSoftLandingExperienceManager@@WDA@EAAKXZ @ 0x1800E7380 (-Release@CSoftLandingExperienceManager@@WDA@EAAKXZ.c)
 *     ?Release@CSoftLandingExperienceManager@@WDI@EAAKXZ @ 0x1800E73A0 (-Release@CSoftLandingExperienceManager@@WDI@EAAKXZ.c)
 *     ?Release@CSoftLandingExperienceManager@@WEA@EAAKXZ @ 0x1800E73C0 (-Release@CSoftLandingExperienceManager@@WEA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CSoftLandingExperienceManager::Release(CSoftLandingExperienceManager *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IImmersiveRawInputMouseNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,IImmersiveRawInputKeyboardNotification,Windows::Internal::Shell::Experience::ISoftLandingExperienceManager,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable>::Release(this);
}
