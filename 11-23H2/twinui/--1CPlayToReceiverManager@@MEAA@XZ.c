/*
 * XREFs of ??1CPlayToReceiverManager@@MEAA@XZ @ 0x180067F50
 * Callers:
 *     ??_GCPlayToReceiverManager@@MEAAPEAXI@Z @ 0x1800670A0 (--_GCPlayToReceiverManager@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?_StopLauncher@CPlayToReceiverManager@@AEAAXXZ @ 0x180068014 (-_StopLauncher@CPlayToReceiverManager@@AEAAXXZ.c)
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x18008F7F8 (-delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CPlayToReceiverManager::~CPlayToReceiverManager(CPlayToReceiverManager *this)
{
  _TP_WAIT *v2; // rcx
  HANDLE *v3; // rdi
  HKEY v4; // rcx
  struct wil::details::wnf_subscription_state_base *v5; // rdx
  wil::details *v6; // rcx
  __int64 v7; // rcx
  _FILETIME pftTimeout; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)this = &CPlayToReceiverManager::`vftable'{for `IPlayToReceiverRegKeyChangeNotify'};
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<IPlayToReceiverRegKeyChangeNotify>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  v2 = (_TP_WAIT *)*((_QWORD *)this + 8);
  v3 = (HANDLE *)((char *)this + 56);
  if ( v2 )
  {
    pftTimeout.dwHighDateTime = 0;
    pftTimeout.dwLowDateTime = 0;
    SetThreadpoolWait(v2, *v3, &pftTimeout);
    *((_QWORD *)this + 8) = 0LL;
  }
  v4 = (HKEY)*((_QWORD *)this + 6);
  if ( v4 )
  {
    RegCloseKey(v4);
    *((_QWORD *)this + 6) = 0LL;
  }
  if ( *v3 )
  {
    CloseHandle(*v3);
    *v3 = 0LL;
  }
  CPlayToReceiverManager::_StopLauncher(this);
  v6 = (wil::details *)*((_QWORD *)this + 5);
  if ( v6 )
    wil::details::delete_wnf_subscription_state(v6, v5);
  v7 = *((_QWORD *)this + 4);
  if ( v7 )
  {
    *((_QWORD *)this + 4) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::Storage::IStorageFolder *>>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::Storage::IStorageFolder *>>(this);
}
