/*
 * XREFs of ?Release@CSoftLandingExperienceManager@@UEAAKXZ @ 0x18007A620
 * Callers:
 *     ?Release@CSoftLandingExperienceManager@@W7EAAKXZ @ 0x1800E7960 (-Release@CSoftLandingExperienceManager@@W7EAAKXZ.c)
 *     ?Release@CSoftLandingExperienceManager@@WBA@EAAKXZ @ 0x1800E7980 (-Release@CSoftLandingExperienceManager@@WBA@EAAKXZ.c)
 *     ?Release@CSoftLandingExperienceManager@@WBI@EAAKXZ @ 0x1800E79A0 (-Release@CSoftLandingExperienceManager@@WBI@EAAKXZ.c)
 *     ?Release@CSoftLandingExperienceManager@@WCA@EAAKXZ @ 0x1800E79C0 (-Release@CSoftLandingExperienceManager@@WCA@EAAKXZ.c)
 *     ?Release@CSoftLandingExperienceManager@@WCI@EAAKXZ @ 0x1800E79E0 (-Release@CSoftLandingExperienceManager@@WCI@EAAKXZ.c)
 *     ?Release@CSoftLandingExperienceManager@@WDA@EAAKXZ @ 0x1800E7A00 (-Release@CSoftLandingExperienceManager@@WDA@EAAKXZ.c)
 *     ?Release@CSoftLandingExperienceManager@@WDI@EAAKXZ @ 0x1800E7A20 (-Release@CSoftLandingExperienceManager@@WDI@EAAKXZ.c)
 *     ?Release@CSoftLandingExperienceManager@@WEA@EAAKXZ @ 0x1800E7A40 (-Release@CSoftLandingExperienceManager@@WEA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CSoftLandingExperienceManager::Release(CSoftLandingExperienceManager *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IImmersiveRawInputMouseNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,IImmersiveRawInputKeyboardNotification,Windows::Internal::Shell::Experience::ISoftLandingExperienceManager,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable>::Release(this);
}
