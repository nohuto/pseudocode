/*
 * XREFs of ??1CFileSavePickerActivatedEventArgs@@UEAA@XZ @ 0x1802F9328
 * Callers:
 *     ??_GCFileSavePickerActivatedEventArgs@@UEAAPEAXI@Z @ 0x1802F99E0 (--_GCFileSavePickerActivatedEventArgs@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180052CD0 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CFileSavePickerActivatedEventArgs::~CFileSavePickerActivatedEventArgs(
        CFileSavePickerActivatedEventArgs *this)
{
  WindowsDeleteString(*((HSTRING *)this + 34));
  *((_QWORD *)this + 34) = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 33);
  WindowsDeleteString(*((HSTRING *)this + 32));
  *((_QWORD *)this + 32) = 0LL;
  WindowsDeleteString(*((HSTRING *)this + 31));
  *((_QWORD *)this + 31) = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 30);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IFileSavePickerActivatedEventArgs,Windows::ApplicationModel::Activation::IFileSavePickerActivatedEventArgs2,Windows::Foundation::Private::IComponentUIPrivateActivatedEventArgs,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::CloakedIid<IApplicationViewDataProvider>>>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IFileSavePickerActivatedEventArgs,Windows::ApplicationModel::Activation::IFileSavePickerActivatedEventArgs2,Windows::Foundation::Private::IComponentUIPrivateActivatedEventArgs,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::CloakedIid<IApplicationViewDataProvider>>>(this);
}
