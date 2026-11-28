/*
 * XREFs of ?Release@CCachedFileUpdaterActivatedEventArgs@@UEAAKXZ @ 0x18030B020
 * Callers:
 *     ?Release@CCachedFileUpdaterActivatedEventArgs@@W7EAAKXZ @ 0x1800D2710 (-Release@CCachedFileUpdaterActivatedEventArgs@@W7EAAKXZ.c)
 *     ?Release@CCachedFileUpdaterActivatedEventArgs@@WBA@EAAKXZ @ 0x1800D2730 (-Release@CCachedFileUpdaterActivatedEventArgs@@WBA@EAAKXZ.c)
 *     ?Release@CCachedFileUpdaterActivatedEventArgs@@WBI@EAAKXZ @ 0x1800D2750 (-Release@CCachedFileUpdaterActivatedEventArgs@@WBI@EAAKXZ.c)
 *     ?Release@CCachedFileUpdaterActivatedEventArgs@@WCA@EAAKXZ @ 0x1800D2770 (-Release@CCachedFileUpdaterActivatedEventArgs@@WCA@EAAKXZ.c)
 *     ?Release@CCachedFileUpdaterActivatedEventArgs@@WJI@EAAKXZ @ 0x1800D2790 (-Release@CCachedFileUpdaterActivatedEventArgs@@WJI@EAAKXZ.c)
 *     ?Release@CCachedFileUpdaterActivatedEventArgs@@WKA@EAAKXZ @ 0x1800D27B0 (-Release@CCachedFileUpdaterActivatedEventArgs@@WKA@EAAKXZ.c)
 *     ?Release@CCachedFileUpdaterActivatedEventArgs@@WKI@EAAKXZ @ 0x1800D27D0 (-Release@CCachedFileUpdaterActivatedEventArgs@@WKI@EAAKXZ.c)
 *     ?Release@CCachedFileUpdaterActivatedEventArgs@@WLA@EAAKXZ @ 0x1800D27F0 (-Release@CCachedFileUpdaterActivatedEventArgs@@WLA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CCachedFileUpdaterActivatedEventArgs::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::ICachedFileUpdaterActivatedEventArgs,Windows::Foundation::Private::IComponentUIPrivateActivatedEventArgs,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::CloakedIid<IApplicationViewDataProvider>>>::Release(this);
}
