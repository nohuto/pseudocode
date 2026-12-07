/*
 * XREFs of ??1PenSignalSourceAdapter@@UEAA@XZ
 * Callers:
 *     ??_GPenSignalSourceAdapter@@UEAAPEAXI@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall PenSignalSourceAdapter::~PenSignalSourceAdapter(PenSignalSourceAdapter *this)
{
  __int64 *v2; // rdi
  __int64 v3; // rcx

  *(_QWORD *)this = &PenSignalSourceAdapter::`vftable';
  v2 = (__int64 *)((char *)this + 16);
  v3 = *((_QWORD *)this + 2);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 80LL))(v3, *((_QWORD *)this + 4));
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*v2 + 96LL))(*v2, *((_QWORD *)this + 5));
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v2);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v2);
  *((_DWORD *)this + 3) = -1073741823;
}
