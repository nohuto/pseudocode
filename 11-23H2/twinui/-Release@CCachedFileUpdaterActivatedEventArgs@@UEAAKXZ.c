/*
 * XREFs of ?Release@CCachedFileUpdaterActivatedEventArgs@@UEAAKXZ @ 0x180301B90
 * Callers:
 *     ?Release@CCachedFileUpdaterActivatedEventArgs@@W7EAAKXZ @ 0x1800EDBA0 (-Release@CCachedFileUpdaterActivatedEventArgs@@W7EAAKXZ.c)
 *     ?Release@CCachedFileUpdaterActivatedEventArgs@@WBA@EAAKXZ @ 0x1800EDBC0 (-Release@CCachedFileUpdaterActivatedEventArgs@@WBA@EAAKXZ.c)
 *     ?Release@CCachedFileUpdaterActivatedEventArgs@@WBI@EAAKXZ @ 0x1800EDBE0 (-Release@CCachedFileUpdaterActivatedEventArgs@@WBI@EAAKXZ.c)
 *     ?Release@CCachedFileUpdaterActivatedEventArgs@@WCA@EAAKXZ @ 0x1800EDC00 (-Release@CCachedFileUpdaterActivatedEventArgs@@WCA@EAAKXZ.c)
 *     ?Release@CCachedFileUpdaterActivatedEventArgs@@WJI@EAAKXZ @ 0x1800EDC20 (-Release@CCachedFileUpdaterActivatedEventArgs@@WJI@EAAKXZ.c)
 *     ?Release@CCachedFileUpdaterActivatedEventArgs@@WKA@EAAKXZ @ 0x1800EDC40 (-Release@CCachedFileUpdaterActivatedEventArgs@@WKA@EAAKXZ.c)
 *     ?Release@CCachedFileUpdaterActivatedEventArgs@@WKI@EAAKXZ @ 0x1800EDC60 (-Release@CCachedFileUpdaterActivatedEventArgs@@WKI@EAAKXZ.c)
 *     ?Release@CCachedFileUpdaterActivatedEventArgs@@WLA@EAAKXZ @ 0x1800EDC80 (-Release@CCachedFileUpdaterActivatedEventArgs@@WLA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CCachedFileUpdaterActivatedEventArgs::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::ICachedFileUpdaterActivatedEventArgs,Windows::Foundation::Private::IComponentUIPrivateActivatedEventArgs,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::CloakedIid<IApplicationViewDataProvider>>>::Release(this);
}
