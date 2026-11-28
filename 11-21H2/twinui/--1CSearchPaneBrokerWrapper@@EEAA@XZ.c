/*
 * XREFs of ??1CSearchPaneBrokerWrapper@@EEAA@XZ @ 0x18036579C
 * Callers:
 *     ??_ECSearchPaneBrokerWrapper@@EEAAPEAXI@Z @ 0x180365870 (--_ECSearchPaneBrokerWrapper@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CSearchPaneBrokerWrapper::~CSearchPaneBrokerWrapper(CSearchPaneBrokerWrapper *this)
{
  int (__fastcall ***v1)(_QWORD, GUID *, __int64 *); // r14
  int (__fastcall *v3)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 3);
  v4 = 0LL;
  *(_QWORD *)this = &CSearchPaneBrokerWrapper::`vftable'{for `ISearchControlBroker'};
  *((_QWORD *)this + 1) = &CSearchPaneBrokerWrapper::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISearchControlBrokerLocal>'};
  if ( v1 )
  {
    v3 = **v1;
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v4);
    if ( v3(v1, &GUID_30d5a829_7fa4_4026_83bb_d75bae4ea99e, &v4) >= 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 48LL))(v4);
  }
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v4);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 3);
  *((_DWORD *)this + 5) = -1073741823;
}
