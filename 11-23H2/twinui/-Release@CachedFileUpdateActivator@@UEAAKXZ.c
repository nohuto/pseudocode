/*
 * XREFs of ?Release@CachedFileUpdateActivator@@UEAAKXZ @ 0x180346BD0
 * Callers:
 *     ?Release@CachedFileUpdateActivator@@WBI@EAAKXZ @ 0x1800F00F0 (-Release@CachedFileUpdateActivator@@WBI@EAAKXZ.c)
 *     ?Release@CachedFileUpdateActivator@@WCA@EAAKXZ @ 0x1800F0110 (-Release@CachedFileUpdateActivator@@WCA@EAAKXZ.c)
 *     ?Release@CachedFileUpdateActivator@@WEA@EAAKXZ @ 0x1800F0130 (-Release@CachedFileUpdateActivator@@WEA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CachedFileUpdateActivator::Release(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IOleWindow,IDisableWindow,Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::FtmBase>::Release(
           this,
           a2);
}
