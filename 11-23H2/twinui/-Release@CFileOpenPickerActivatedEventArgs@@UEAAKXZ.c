/*
 * XREFs of ?Release@CFileOpenPickerActivatedEventArgs@@UEAAKXZ @ 0x180301BB0
 * Callers:
 *     ?Release@CFileOpenPickerActivatedEventArgs@@W7EAAKXZ @ 0x1800EDD00 (-Release@CFileOpenPickerActivatedEventArgs@@W7EAAKXZ.c)
 *     ?Release@CFileOpenPickerActivatedEventArgs@@WBA@EAAKXZ @ 0x1800EDD20 (-Release@CFileOpenPickerActivatedEventArgs@@WBA@EAAKXZ.c)
 *     ?Release@CFileOpenPickerActivatedEventArgs@@WBI@EAAKXZ @ 0x1800EDD40 (-Release@CFileOpenPickerActivatedEventArgs@@WBI@EAAKXZ.c)
 *     ?Release@CFileOpenPickerActivatedEventArgs@@WCA@EAAKXZ @ 0x1800EDD60 (-Release@CFileOpenPickerActivatedEventArgs@@WCA@EAAKXZ.c)
 *     ?Release@CFileSavePickerActivatedEventArgs@@WJI@EAAKXZ @ 0x1800EDD80 (-Release@CFileSavePickerActivatedEventArgs@@WJI@EAAKXZ.c)
 *     ?Release@CFileSavePickerActivatedEventArgs@@WKA@EAAKXZ @ 0x1800EDDA0 (-Release@CFileSavePickerActivatedEventArgs@@WKA@EAAKXZ.c)
 *     ?Release@CFileSavePickerActivatedEventArgs@@WKI@EAAKXZ @ 0x1800EDDC0 (-Release@CFileSavePickerActivatedEventArgs@@WKI@EAAKXZ.c)
 *     ?Release@CFileSavePickerActivatedEventArgs@@WLA@EAAKXZ @ 0x1800EDDE0 (-Release@CFileSavePickerActivatedEventArgs@@WLA@EAAKXZ.c)
 *     ?Release@CFileSavePickerActivatedEventArgs@@WLI@EAAKXZ @ 0x1800EDE00 (-Release@CFileSavePickerActivatedEventArgs@@WLI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CFileOpenPickerActivatedEventArgs::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IFileSavePickerActivatedEventArgs,Windows::ApplicationModel::Activation::IFileSavePickerActivatedEventArgs2,Windows::Foundation::Private::IComponentUIPrivateActivatedEventArgs,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::CloakedIid<IApplicationViewDataProvider>>>::Release(this);
}
