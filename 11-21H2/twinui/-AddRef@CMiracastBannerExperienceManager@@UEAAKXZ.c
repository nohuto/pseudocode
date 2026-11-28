/*
 * XREFs of ?AddRef@CMiracastBannerExperienceManager@@UEAAKXZ @ 0x1802146C0
 * Callers:
 *     ?AddRef@CMiracastBannerExperienceManager@@W7EAAKXZ @ 0x1800CAAF0 (-AddRef@CMiracastBannerExperienceManager@@W7EAAKXZ.c)
 *     ?AddRef@CMiracastBannerExperienceManager@@WBA@EAAKXZ @ 0x1800CAB10 (-AddRef@CMiracastBannerExperienceManager@@WBA@EAAKXZ.c)
 *     ?AddRef@CMiracastBannerExperienceManager@@WBI@EAAKXZ @ 0x1800CAB30 (-AddRef@CMiracastBannerExperienceManager@@WBI@EAAKXZ.c)
 *     ?AddRef@CMiracastBannerExperienceManager@@WCA@EAAKXZ @ 0x1800CAB50 (-AddRef@CMiracastBannerExperienceManager@@WCA@EAAKXZ.c)
 *     ?AddRef@CMiracastBannerExperienceManager@@WCI@EAAKXZ @ 0x1800CAB70 (-AddRef@CMiracastBannerExperienceManager@@WCI@EAAKXZ.c)
 *     ?AddRef@CMiracastBannerExperienceManager@@WDA@EAAKXZ @ 0x1800CAB90 (-AddRef@CMiracastBannerExperienceManager@@WDA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CMiracastBannerExperienceManager::AddRef(Windows::Internal::Feedback::InternalFeedbackBroker *this)
{
  return Windows::Internal::Feedback::InternalFeedbackBroker::AddRef(this);
}
