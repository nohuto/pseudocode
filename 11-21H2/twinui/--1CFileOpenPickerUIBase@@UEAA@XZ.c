/*
 * XREFs of ??1CFileOpenPickerUIBase@@UEAA@XZ @ 0x1803029E0
 * Callers:
 *     ??1CFileOpenPickerUIInternal@@UEAA@XZ @ 0x180302A78 (--1CFileOpenPickerUIInternal@@UEAA@XZ.c)
 *     ??_ECFileOpenPickerUI@@UEAAPEAXI@Z @ 0x180303090 (--_ECFileOpenPickerUI@@UEAAPEAXI@Z.c)
 *     ??_ECFileOpenPickerUIBase@@UEAAPEAXI@Z @ 0x1803030DC (--_ECFileOpenPickerUIBase@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@IEAAKXZ @ 0x180084F34 (-InternalRelease@-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CFileOpenPickerUIBase::~CFileOpenPickerUIBase(CFileOpenPickerUIBase *this)
{
  _TP_WAIT *v2; // rcx
  int v3; // edx

  *(_QWORD *)this = &CFileOpenPickerUIBase::`vftable'{for `Windows::Storage::Pickers::Provider::IFileOpenPickerUI'};
  *((_QWORD *)this + 1) = &CFileOpenPickerUIBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::CloakedIid<IItemDeselectedSink>>'};
  *((_QWORD *)this + 3) = &CFileOpenPickerUIBase::`vftable';
  v2 = (_TP_WAIT *)*((_QWORD *)this + 21);
  if ( v2 )
  {
    SetThreadpoolWait(v2, 0LL, 0LL);
    WaitForThreadpoolWaitCallbacks(*((PTP_WAIT *)this + 21), 0);
    CloseThreadpoolWait(*((PTP_WAIT *)this + 21));
    *((_QWORD *)this + 21) = 0LL;
  }
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease((volatile signed __int32 **)this + 18);
  CPickerBasketBase<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,CFileRemovedEventArgs>::~CPickerBasketBase<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,CFileRemovedEventArgs>(
    (__int64)this,
    v3);
}
