/*
 * XREFs of ??1CFileSavePickerUIBase@@QEAA@XZ @ 0x180302B40
 * Callers:
 *     ??1CFileSavePickerUIInternal@@UEAA@XZ @ 0x180302B70 (--1CFileSavePickerUIInternal@@UEAA@XZ.c)
 *     ??_ECFileSavePickerUI@@UEAAPEAXI@Z @ 0x180303200 (--_ECFileSavePickerUI@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@IEAAKXZ @ 0x180084F34 (-InternalRelease@-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CFileSavePickerUIBase::~CFileSavePickerUIBase(CFileSavePickerUIBase *this)
{
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease((volatile signed __int32 **)this + 8);
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease((volatile signed __int32 **)this + 5);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 4);
}
