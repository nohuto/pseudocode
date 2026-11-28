/*
 * XREFs of ??1PenSignalSourceAdapter@@UEAA@XZ @ 0x1800064C0
 * Callers:
 *     ??_GPenSignalSourceAdapter@@UEAAPEAXI@Z @ 0x180006480 (--_GPenSignalSourceAdapter@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall PenSignalSourceAdapter::~PenSignalSourceAdapter(PenSignalSourceAdapter *this)
{
  _QWORD *v2; // rdi
  __int64 v3; // rcx

  *(_QWORD *)this = &PenSignalSourceAdapter::`vftable';
  v2 = (_QWORD *)((char *)this + 16);
  v3 = *((_QWORD *)this + 2);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 80LL))(v3, *((_QWORD *)this + 4));
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v2 + 96LL))(*v2, *((_QWORD *)this + 5));
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v2);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v2);
  *((_DWORD *)this + 3) = -1073741823;
}
