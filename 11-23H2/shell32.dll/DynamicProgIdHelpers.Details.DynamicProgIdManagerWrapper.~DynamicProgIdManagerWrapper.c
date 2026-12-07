/*
 * XREFs of ??1DynamicProgIdManagerWrapper@Details@DynamicProgIdHelpers@@UEAA@XZ
 * Callers:
 *     ??_EDynamicProgIdManagerWrapper@Details@DynamicProgIdHelpers@@UEAAPEAXI@Z
 * Callees:
 *     ??$As@UIDynamicProgIdExtensionCache@Details@DynamicProgIdHelpers@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDynamicProgIdExtensionCache@Details@DynamicProgIdHelpers@@@WRL@Microsoft@@@Details@12@@Z
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAA@XZ
 *     ?InternalRelease@?$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 */

void __fastcall DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper::~DynamicProgIdManagerWrapper(
        DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper *this)
{
  __int64 v2; // rcx
  volatile int *v3; // rdx
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF

  *(_QWORD *)this = &DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper::`vftable';
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Windows::Internal::PlatformExtensions::FileAssociations::IDynamicProgIdManager,Microsoft::WRL::FtmBase>::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)this + 2) = &DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  Microsoft::WRL::ComPtr<IResultShape>::InternalRelease((__int64 *)this + 8);
  AcquireSRWLockExclusive(&DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper::s_srwLock);
  v4 = 0LL;
  if ( (int)Microsoft::WRL::WeakRef::As<DynamicProgIdHelpers::Details::IDynamicProgIdExtensionCache>(v2, &v4) >= 0
    && !v4 )
  {
    Microsoft::WRL::ComPtr<IResultShape>::InternalRelease((__int64 *)&DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper::s_weakDynamicProgIdCache);
  }
  Microsoft::WRL::ComPtr<IResultShape>::InternalRelease(&v4);
  ReleaseSRWLockExclusive(&DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper::s_srwLock);
  Microsoft::WRL::ComPtr<IResultShape>::InternalRelease((__int64 *)this + 8);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::PlatformExtensions::FileAssociations::IDynamicProgIdManager,Microsoft::WRL::FtmBase>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::PlatformExtensions::FileAssociations::IDynamicProgIdManager,Microsoft::WRL::FtmBase>(
    (__int64)this,
    v3);
}
