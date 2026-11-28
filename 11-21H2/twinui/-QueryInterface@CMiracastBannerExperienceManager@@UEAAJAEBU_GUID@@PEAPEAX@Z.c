/*
 * XREFs of ?QueryInterface@CMiracastBannerExperienceManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180215AE0
 * Callers:
 *     ?QueryInterface@CMiracastBannerExperienceManager@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800CACF0 (-QueryInterface@CMiracastBannerExperienceManager@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMiracastBannerExperienceManager@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800CAD10 (-QueryInterface@CMiracastBannerExperienceManager@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMiracastBannerExperienceManager@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800CAD30 (-QueryInterface@CMiracastBannerExperienceManager@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMiracastBannerExperienceManager@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800CAD50 (-QueryInterface@CMiracastBannerExperienceManager@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMiracastBannerExperienceManager@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800CAD70 (-QueryInterface@CMiracastBannerExperienceManager@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMiracastBannerExperienceManager@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800CAD90 (-QueryInterface@CMiracastBannerExperienceManager@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CMiracastBannerExperienceManager::QueryInterface(__int64 this, const GUID *a2, _QWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IMiracastBannerExperienceManager,IImmersiveRawInputMouseNotification,IImmersiveRawInputTouchNotification,IImmersiveMonitorNotification,Windows::Foundation::IClosable,IImmersiveWindowMessageNotification>::QueryInterface(
           this,
           a2,
           a3);
}
