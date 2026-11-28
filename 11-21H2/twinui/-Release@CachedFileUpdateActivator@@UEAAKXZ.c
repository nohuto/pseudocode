/*
 * XREFs of ?Release@CachedFileUpdateActivator@@UEAAKXZ @ 0x18034DC40
 * Callers:
 *     ?Release@CachedFileUpdateActivator@@WBI@EAAKXZ @ 0x1800D4C60 (-Release@CachedFileUpdateActivator@@WBI@EAAKXZ.c)
 *     ?Release@CachedFileUpdateActivator@@WCA@EAAKXZ @ 0x1800D4C80 (-Release@CachedFileUpdateActivator@@WCA@EAAKXZ.c)
 *     ?Release@CachedFileUpdateActivator@@WEA@EAAKXZ @ 0x1800D4CA0 (-Release@CachedFileUpdateActivator@@WEA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CachedFileUpdateActivator::Release(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveApplicationNotification,ILockScreenAppRunningCallback,IDesktopVisibilityChangesNotification,Microsoft::WRL::FtmBase>::Release(
           this,
           a2);
}
