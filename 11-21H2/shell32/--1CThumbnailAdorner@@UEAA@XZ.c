/*
 * XREFs of ??1CThumbnailAdorner@@UEAA@XZ @ 0x18002F8EC
 * Callers:
 *     ??_GCThumbnailAdorner@@UEAAPEAXI@Z @ 0x18002F8B0 (--_GCThumbnailAdorner@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800225C0 (-InternalRelease@-$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 */

void __fastcall CThumbnailAdorner::~CThumbnailAdorner(CThumbnailAdorner *this)
{
  Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease((__int64 *)this + 8);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((char *)this + 56);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((char *)this + 48);
  *(_QWORD *)this = &CAdornerBase::`vftable';
}
