/*
 * XREFs of ??$MakeAndInitialize@VContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@UIContactServiceDescription@2345@AEAPEBGAEAPEBGAEAW4ContactServiceActions@2345@@Details@WRL@Microsoft@@YAJPEAPEAUIContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@AEAPEBG1AEAW4ContactServiceActions@4567@@Z
 * Callers:
 *     ?AddContactServiceInformationToMap@@YAJPEAUIPropertyStore@@PEAV?$AgileHashMap@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultHash@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PEAUIInspectable@@@4567@$0A@@Internal@Collections@Foundation@Windows@@@Z
 * Callees:
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z
 *     ??0ContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ
 *     ??1?$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Contacts::Internal::ContactServiceDescription,Windows::ApplicationModel::Contacts::Internal::IContactServiceDescription,unsigned short const * &,unsigned short const * &,enum Windows::ApplicationModel::Contacts::Internal::ContactServiceActions &>(
        _QWORD *a1,
        const unsigned __int16 **a2,
        const unsigned __int16 **a3,
        _DWORD *a4)
{
  Windows::ApplicationModel::Contacts::Internal::ContactServiceDescription *v8; // rax
  HRESULT v9; // ebx
  Windows::ApplicationModel::Contacts::Internal::ContactServiceDescription *v10; // rax
  const unsigned __int16 *v11; // rcx
  HSTRING *v12; // rdi
  const unsigned __int16 *v14; // [rsp+20h] [rbp-38h] BYREF
  const unsigned __int16 *v15; // [rsp+28h] [rbp-30h] BYREF
  Windows::ApplicationModel::Contacts::Internal::ContactServiceDescription *v16; // [rsp+30h] [rbp-28h] BYREF
  Windows::ApplicationModel::Contacts::Internal::ContactServiceDescription *v17; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = (Windows::ApplicationModel::Contacts::Internal::ContactServiceDescription *)operator new(
                                                                                     0x38uLL,
                                                                                     (const struct std::nothrow_t *)&std::nothrow);
  v17 = v8;
  if ( v8 )
  {
    v10 = Windows::ApplicationModel::Contacts::Internal::ContactServiceDescription::ContactServiceDescription(v8);
    v11 = *a3;
    v17 = 0LL;
    v12 = (HSTRING *)v10;
    v15 = v11;
    v14 = *a2;
    *((_DWORD *)v10 + 12) = *a4;
    v16 = v10;
    v9 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>((HSTRING *)v10 + 4, &v14);
    if ( v9 >= 0 )
    {
      v9 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(v12 + 5, &v15);
    }
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(HSTRING *, GUID *, _QWORD *))*v12)(
             v12,
             &GUID_d703fff4_f2eb_4ee0_9178_42dacf97375f,
             a1);
      (*((void (__fastcall **)(HSTRING *))*v12 + 2))(v12);
      return (unsigned int)v9;
    }
    Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>((__int64 *)&v16);
  }
  else
  {
    v9 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v17);
  return (unsigned int)v9;
}
