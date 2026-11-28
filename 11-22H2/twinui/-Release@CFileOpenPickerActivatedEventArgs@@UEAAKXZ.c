/*
 * XREFs of ?Release@CFileOpenPickerActivatedEventArgs@@UEAAKXZ @ 0x180302120
 * Callers:
 *     ?Release@CFileOpenPickerActivatedEventArgs@@W7EAAKXZ @ 0x1800EE380 (-Release@CFileOpenPickerActivatedEventArgs@@W7EAAKXZ.c)
 *     ?Release@CFileOpenPickerActivatedEventArgs@@WBA@EAAKXZ @ 0x1800EE3A0 (-Release@CFileOpenPickerActivatedEventArgs@@WBA@EAAKXZ.c)
 *     ?Release@CFileOpenPickerActivatedEventArgs@@WBI@EAAKXZ @ 0x1800EE3C0 (-Release@CFileOpenPickerActivatedEventArgs@@WBI@EAAKXZ.c)
 *     ?Release@CFileOpenPickerActivatedEventArgs@@WCA@EAAKXZ @ 0x1800EE3E0 (-Release@CFileOpenPickerActivatedEventArgs@@WCA@EAAKXZ.c)
 *     ?Release@CFileSavePickerActivatedEventArgs@@WJI@EAAKXZ @ 0x1800EE400 (-Release@CFileSavePickerActivatedEventArgs@@WJI@EAAKXZ.c)
 *     ?Release@CFileSavePickerActivatedEventArgs@@WKA@EAAKXZ @ 0x1800EE420 (-Release@CFileSavePickerActivatedEventArgs@@WKA@EAAKXZ.c)
 *     ?Release@CFileSavePickerActivatedEventArgs@@WKI@EAAKXZ @ 0x1800EE440 (-Release@CFileSavePickerActivatedEventArgs@@WKI@EAAKXZ.c)
 *     ?Release@CFileSavePickerActivatedEventArgs@@WLA@EAAKXZ @ 0x1800EE460 (-Release@CFileSavePickerActivatedEventArgs@@WLA@EAAKXZ.c)
 *     ?Release@CFileSavePickerActivatedEventArgs@@WLI@EAAKXZ @ 0x1800EE480 (-Release@CFileSavePickerActivatedEventArgs@@WLI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CFileOpenPickerActivatedEventArgs::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IFileSavePickerActivatedEventArgs,Windows::ApplicationModel::Activation::IFileSavePickerActivatedEventArgs2,Windows::Foundation::Private::IComponentUIPrivateActivatedEventArgs,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::CloakedIid<IApplicationViewDataProvider>>>::Release(this);
}
