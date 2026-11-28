/*
 * XREFs of ??1CFileOpenPickerUIInternal@@UEAA@XZ @ 0x1802F92E8
 * Callers:
 *     ??_GCFileOpenPickerUIInternal@@UEAAPEAXI@Z @ 0x1802F9940 (--_GCFileOpenPickerUIInternal@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@IEAAKXZ @ 0x18006C7F8 (-InternalRelease@-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CFileOpenPickerUIBase@@UEAA@XZ @ 0x1802F9250 (--1CFileOpenPickerUIBase@@UEAA@XZ.c)
 */

void __fastcall CFileOpenPickerUIInternal::~CFileOpenPickerUIInternal(volatile signed __int32 **this)
{
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease(this + 31);
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease(this + 28);
  CFileOpenPickerUIBase::~CFileOpenPickerUIBase((CFileOpenPickerUIBase *)(this + 6));
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::MixIn<CFileOpenPickerUIInternal,CFileOpenPickerUIBase,1>,Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal,Microsoft::WRL::CloakedIid<IHostedViewEventSink>>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::MixIn<CFileOpenPickerUIInternal,CFileOpenPickerUIBase,1>,Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal,Microsoft::WRL::CloakedIid<IHostedViewEventSink>>((__int64)this);
}
