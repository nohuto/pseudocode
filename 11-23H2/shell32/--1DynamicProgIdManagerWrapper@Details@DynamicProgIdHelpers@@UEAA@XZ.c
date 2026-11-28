/*
 * XREFs of ??1DynamicProgIdManagerWrapper@Details@DynamicProgIdHelpers@@UEAA@XZ @ 0x18000AC50
 * Callers:
 *     ??_EDynamicProgIdManagerWrapper@Details@DynamicProgIdHelpers@@UEAAPEAXI@Z @ 0x180008670 (--_EDynamicProgIdManagerWrapper@Details@DynamicProgIdHelpers@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAA@XZ @ 0x18000884C (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIDynamicProgIdManager@F.c)
 *     ??$As@UIDynamicProgIdExtensionCache@Details@DynamicProgIdHelpers@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDynamicProgIdExtensionCache@Details@DynamicProgIdHelpers@@@WRL@Microsoft@@@Details@12@@Z @ 0x18000ADC0 (--$As@UIDynamicProgIdExtensionCache@Details@DynamicProgIdHelpers@@@WeakRef@WRL@Microsoft@@QEBAJV.c)
 *     ?InternalRelease@?$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F748 (-InternalRelease@-$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

void __fastcall DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper::~DynamicProgIdManagerWrapper(
        DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper *this)
{
  __int64 v2; // rcx
  __int64 v3; // [rsp+20h] [rbp-18h] BYREF

  *(_QWORD *)this = &DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper::`vftable';
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Windows::Internal::PlatformExtensions::FileAssociations::IDynamicProgIdManager,Microsoft::WRL::FtmBase>::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)this + 2) = &DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  Microsoft::WRL::ComPtr<IResultShape>::InternalRelease((char *)this + 64);
  AcquireSRWLockExclusive(&DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper::s_srwLock);
  v3 = 0LL;
  if ( (int)Microsoft::WRL::WeakRef::As<DynamicProgIdHelpers::Details::IDynamicProgIdExtensionCache>(v2, &v3) >= 0
    && !v3 )
  {
    Microsoft::WRL::ComPtr<IResultShape>::InternalRelease(&DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper::s_weakDynamicProgIdCache);
  }
  Microsoft::WRL::ComPtr<IResultShape>::InternalRelease(&v3);
  ReleaseSRWLockExclusive(&DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper::s_srwLock);
  Microsoft::WRL::ComPtr<IResultShape>::InternalRelease((char *)this + 64);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::PlatformExtensions::FileAssociations::IDynamicProgIdManager,Microsoft::WRL::FtmBase>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::PlatformExtensions::FileAssociations::IDynamicProgIdManager,Microsoft::WRL::FtmBase>((__int64)this);
}
