/*
 * XREFs of ?Release@CMiracastBannerExperienceManager@@UEAAKXZ @ 0x180215AF0
 * Callers:
 *     ?Release@CMiracastBannerExperienceManager@@W7EAAKXZ @ 0x1800CAE70 (-Release@CMiracastBannerExperienceManager@@W7EAAKXZ.c)
 *     ?Release@CMiracastBannerExperienceManager@@WBA@EAAKXZ @ 0x1800CAE90 (-Release@CMiracastBannerExperienceManager@@WBA@EAAKXZ.c)
 *     ?Release@CMiracastBannerExperienceManager@@WBI@EAAKXZ @ 0x1800CAEB0 (-Release@CMiracastBannerExperienceManager@@WBI@EAAKXZ.c)
 *     ?Release@CMiracastBannerExperienceManager@@WCA@EAAKXZ @ 0x1800CAED0 (-Release@CMiracastBannerExperienceManager@@WCA@EAAKXZ.c)
 *     ?Release@CMiracastBannerExperienceManager@@WCI@EAAKXZ @ 0x1800CAEF0 (-Release@CMiracastBannerExperienceManager@@WCI@EAAKXZ.c)
 *     ?Release@CMiracastBannerExperienceManager@@WDA@EAAKXZ @ 0x1800CAF10 (-Release@CMiracastBannerExperienceManager@@WDA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CMiracastBannerExperienceManager::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IMiracastBannerExperienceManager,IImmersiveRawInputMouseNotification,IImmersiveRawInputTouchNotification,IImmersiveMonitorNotification,Windows::Foundation::IClosable,IImmersiveWindowMessageNotification>::Release(this);
}
