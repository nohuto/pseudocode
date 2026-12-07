/*
 * XREFs of ?Release@CachedFileUpdateActivator@@UEAAKXZ
 * Callers:
 *     ?Release@CachedFileUpdateActivator@@WBI@EAAKXZ
 *     ?Release@CachedFileUpdateActivator@@WCA@EAAKXZ
 *     ?Release@CachedFileUpdateActivator@@WEA@EAAKXZ
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIOleWindow@@UIDisableWindow@@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 */

// attributes: thunk
__int64 __fastcall CachedFileUpdateActivator::Release(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IOleWindow,IDisableWindow,Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::FtmBase>::Release(
           this,
           a2);
}
