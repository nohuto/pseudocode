/*
 * XREFs of ?Release@DesktopContactCardExperienceDelayedDataLoader@@UEAAKXZ @ 0x1801C74A0
 * Callers:
 *     ?Release@DesktopContactCardExperienceDelayedDataLoader@@W7EAAKXZ @ 0x1800C5420 (-Release@DesktopContactCardExperienceDelayedDataLoader@@W7EAAKXZ.c)
 *     ?Release@DesktopContactCardExperienceDelayedDataLoader@@WBA@EAAKXZ @ 0x1800C5440 (-Release@DesktopContactCardExperienceDelayedDataLoader@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall DesktopContactCardExperienceDelayedDataLoader::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,wil::details::IEventInvocationContext,Microsoft::WRL::FtmBase>::Release(this);
}
