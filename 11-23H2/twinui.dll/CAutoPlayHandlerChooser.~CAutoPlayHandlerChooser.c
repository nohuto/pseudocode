/*
 * XREFs of ??1CAutoPlayHandlerChooser@@UEAA@XZ
 * Callers:
 *     ??1CAutoplayDialog@@MEAA@XZ
 *     ??_GCAutoPlayHandlerChooser@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CAutoPlayHandlerChooser::~CAutoPlayHandlerChooser(CAutoPlayHandlerChooser *this)
{
  HWND v2; // rcx
  __int64 v3; // rcx

  *(_QWORD *)this = &CAutoPlayHandlerChooser::`vftable';
  if ( *((_QWORD *)this + 36) )
  {
    DevCloseObjectQuery();
  }
  v2 = (HWND)*((_QWORD *)this + 20);
  if ( v2 )
  {
    DestroyWindow(v2);
  }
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
  CSafeElementListenerPtr<DirectUI::Element>::~CSafeElementListenerPtr<DirectUI::Element>((_QWORD *)this + 22);
}
