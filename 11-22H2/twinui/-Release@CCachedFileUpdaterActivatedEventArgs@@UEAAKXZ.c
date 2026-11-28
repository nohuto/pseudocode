/*
 * XREFs of ?Release@CCachedFileUpdaterActivatedEventArgs@@UEAAKXZ @ 0x180302100
 * Callers:
 *     ?Release@CCachedFileUpdaterActivatedEventArgs@@W7EAAKXZ @ 0x1800EE220 (-Release@CCachedFileUpdaterActivatedEventArgs@@W7EAAKXZ.c)
 *     ?Release@CCachedFileUpdaterActivatedEventArgs@@WBA@EAAKXZ @ 0x1800EE240 (-Release@CCachedFileUpdaterActivatedEventArgs@@WBA@EAAKXZ.c)
 *     ?Release@CCachedFileUpdaterActivatedEventArgs@@WBI@EAAKXZ @ 0x1800EE260 (-Release@CCachedFileUpdaterActivatedEventArgs@@WBI@EAAKXZ.c)
 *     ?Release@CCachedFileUpdaterActivatedEventArgs@@WCA@EAAKXZ @ 0x1800EE280 (-Release@CCachedFileUpdaterActivatedEventArgs@@WCA@EAAKXZ.c)
 *     ?Release@CCachedFileUpdaterActivatedEventArgs@@WJI@EAAKXZ @ 0x1800EE2A0 (-Release@CCachedFileUpdaterActivatedEventArgs@@WJI@EAAKXZ.c)
 *     ?Release@CCachedFileUpdaterActivatedEventArgs@@WKA@EAAKXZ @ 0x1800EE2C0 (-Release@CCachedFileUpdaterActivatedEventArgs@@WKA@EAAKXZ.c)
 *     ?Release@CCachedFileUpdaterActivatedEventArgs@@WKI@EAAKXZ @ 0x1800EE2E0 (-Release@CCachedFileUpdaterActivatedEventArgs@@WKI@EAAKXZ.c)
 *     ?Release@CCachedFileUpdaterActivatedEventArgs@@WLA@EAAKXZ @ 0x1800EE300 (-Release@CCachedFileUpdaterActivatedEventArgs@@WLA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CCachedFileUpdaterActivatedEventArgs::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::ICachedFileUpdaterActivatedEventArgs,Windows::Foundation::Private::IComponentUIPrivateActivatedEventArgs,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::CloakedIid<IApplicationViewDataProvider>>>::Release(this);
}
