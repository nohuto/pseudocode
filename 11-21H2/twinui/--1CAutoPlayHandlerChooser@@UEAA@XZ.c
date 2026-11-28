/*
 * XREFs of ??1CAutoPlayHandlerChooser@@UEAA@XZ @ 0x180165A5C
 * Callers:
 *     ??_GCAutoPlayHandlerChooser@@UEAAPEAXI@Z @ 0x180165C70 (--_GCAutoPlayHandlerChooser@@UEAAPEAXI@Z.c)
 *     ??1CAutoplayDialog@@MEAA@XZ @ 0x18016BB4C (--1CAutoplayDialog@@MEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CAutoPlayHandlerChooser::~CAutoPlayHandlerChooser(CAutoPlayHandlerChooser *this)
{
  HWND v2; // rcx
  __int64 v3; // rcx

  *(_QWORD *)this = &CAutoPlayHandlerChooser::`vftable';
  if ( *((_QWORD *)this + 36) )
    DevCloseObjectQuery();
  v2 = (HWND)*((_QWORD *)this + 20);
  if ( v2 )
    DestroyWindow(v2);
  CoTaskMemFree(*((LPVOID *)this + 2));
  CoTaskMemFree(*((LPVOID *)this + 3));
  CoTaskMemFree(*((LPVOID *)this + 31));
  CoTaskMemFree(*((LPVOID *)this + 32));
  CoTaskMemFree(*((LPVOID *)this + 33));
  CoTaskMemFree(*((LPVOID *)this + 38));
  CoTaskMemFree(*((LPVOID *)this + 39));
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 30);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 27);
  v3 = *((_QWORD *)this + 26);
  if ( v3 )
  {
    *((_QWORD *)this + 26) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  *((_QWORD *)this + 22) = &CSafeElementListenerPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementListenerPtr<DirectUI::TouchSlider>::ReleaseListener((__int64)this + 176);
}
