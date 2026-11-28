/*
 * XREFs of ??1DynamicProgIdManagerWrapper@Details@DynamicProgIdHelpers@@UEAA@XZ @ 0x180042F5C
 * Callers:
 *     ??_EDynamicProgIdManagerWrapper@Details@DynamicProgIdHelpers@@UEAAPEAXI@Z @ 0x180043080 (--_EDynamicProgIdManagerWrapper@Details@DynamicProgIdHelpers@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800225C0 (-InternalRelease@-$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAA@XZ @ 0x180043040 (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIDynamicProgIdManager@F.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper::~DynamicProgIdManagerWrapper(
        DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper *this)
{
  __int64 v2; // rax
  int v3; // ecx
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF

  *(_QWORD *)this = &DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper::`vftable';
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Windows::Internal::PlatformExtensions::FileAssociations::IDynamicProgIdManager,Microsoft::WRL::FtmBase>::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)this + 2) = &DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease((__int64 *)this + 8);
  AcquireSRWLockExclusive(&DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper::s_srwLock);
  v4 = 0LL;
  Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease(&v4);
  v2 = 0LL;
  v4 = 0LL;
  v3 = DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper::s_weakDynamicProgIdCache;
  if ( DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper::s_weakDynamicProgIdCache )
  {
    v3 = (*(__int64 (__fastcall **)(_QWORD, GUID *, __int64 *))(*DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper::s_weakDynamicProgIdCache
                                                              + 24LL))(
           DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper::s_weakDynamicProgIdCache,
           &GUID_bef2fced_bb2a_4177_84fa_90ba8119b476,
           &v4);
    v2 = v4;
  }
  if ( v3 >= 0 && !v2 )
    Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease((__int64 *)&DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper::s_weakDynamicProgIdCache);
  Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease(&v4);
  ReleaseSRWLockExclusive(&DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper::s_srwLock);
  Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease((__int64 *)this + 8);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::PlatformExtensions::FileAssociations::IDynamicProgIdManager,Microsoft::WRL::FtmBase>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::PlatformExtensions::FileAssociations::IDynamicProgIdManager,Microsoft::WRL::FtmBase>(this);
}
