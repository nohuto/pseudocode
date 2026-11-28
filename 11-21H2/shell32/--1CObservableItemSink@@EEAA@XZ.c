/*
 * XREFs of ??1CObservableItemSink@@EEAA@XZ @ 0x1804508C8
 * Callers:
 *     ??_ECObservableItemSink@@EEAAPEAXI@Z @ 0x180451280 (--_ECObservableItemSink@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CObservableItemSink::~CObservableItemSink(CObservableItemSink *this)
{
  *(_QWORD *)this = &CObservableItemSink::`vftable'{for `IItemEventSink'};
  *((_QWORD *)this + 1) = &CObservableItemSink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 7);
  *((_DWORD *)this + 11) = -1073741823;
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)this + 4);
}
