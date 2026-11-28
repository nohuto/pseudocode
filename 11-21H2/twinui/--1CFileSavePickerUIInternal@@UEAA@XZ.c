/*
 * XREFs of ??1CFileSavePickerUIInternal@@UEAA@XZ @ 0x180302B70
 * Callers:
 *     ??_GCFileSavePickerUIInternal@@UEAAPEAXI@Z @ 0x180303250 (--_GCFileSavePickerUIInternal@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@IEAAKXZ @ 0x180084F34 (-InternalRelease@-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CFileSavePickerUIBase@@QEAA@XZ @ 0x180302B40 (--1CFileSavePickerUIBase@@QEAA@XZ.c)
 */

void __fastcall CFileSavePickerUIInternal::~CFileSavePickerUIInternal(volatile signed __int32 **this)
{
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease(this + 17);
  CFileSavePickerUIBase::~CFileSavePickerUIBase((CFileSavePickerUIBase *)(this + 6));
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::MixIn<CFileOpenPickerUIInternal,CFileOpenPickerUIBase,1>,Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal,Microsoft::WRL::CloakedIid<IHostedViewEventSink>>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::MixIn<CFileOpenPickerUIInternal,CFileOpenPickerUIBase,1>,Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal,Microsoft::WRL::CloakedIid<IHostedViewEventSink>>((__int64)this);
}
