/*
 * XREFs of ??1CPreviewTitleAreaWorkItem@@MEAA@XZ @ 0x1805144B0
 * Callers:
 *     ??_ECPreviewTitleAreaWorkItem@@MEAAPEAXI@Z @ 0x1805145A0 (--_ECPreviewTitleAreaWorkItem@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIPropertyStoreCache@@@@YAXPEAPEAUIPropertyStoreCache@@@Z @ 0x180046364 (--$SafeRelease@UIPropertyStoreCache@@@@YAXPEAPEAUIPropertyStoreCache@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050FD4 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800A9398 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UITrackEvents@@@@YAXPEAPEAUITrackEvents@@@Z @ 0x1800E18E0 (--$SafeRelease@UITrackEvents@@@@YAXPEAPEAUITrackEvents@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIPropertyKeyStore@@@@YAXPEAPEAUIPropertyKeyStore@@@Z @ 0x18027A974 (--$SafeRelease@UIPropertyKeyStore@@@@YAXPEAPEAUIPropertyKeyStore@@@Z.c)
 */

void __fastcall CPreviewTitleAreaWorkItem::~CPreviewTitleAreaWorkItem(CPreviewTitleAreaWorkItem *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CPreviewTitleAreaWorkItem::`vftable';
  SafeRelease<IPropertyStoreCache>((__int64 *)this + 10);
  SafeRelease<IPropertyKeyStore>((__int64 *)this + 12);
  SafeRelease<IShellItemArray>((__int64 *)this + 20);
  CoTaskMemFree(*((LPVOID *)this + 15));
  CoTaskMemFree(*((LPVOID *)this + 16));
  CoTaskMemFree(*((LPVOID *)this + 18));
  if ( !*((_BYTE *)this + 112) )
  {
    v2 = *((_QWORD *)this + 13);
    if ( v2 )
      (*(void (__fastcall **)(__int64, const wchar_t *, _QWORD, __int64))(*(_QWORD *)v2 + 24LL))(
        v2,
        L"PreviewTitleAreaWorkItem",
        0LL,
        1LL);
  }
  SafeRelease<ITrackEvents>((__int64 *)this + 13);
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)this + 9);
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)this + 8);
  *(_QWORD *)this = &CFrameWorkItem::`vftable';
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
}
