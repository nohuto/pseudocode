/*
 * XREFs of ??$CreateActivationFactory@VCContactManagerBroker@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1801DDFE0
 * Callers:
 *     <none>
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800506D0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF1C4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CContactManagerBroker@@QEAA@XZ @ 0x1801DEBBC (--0CContactManagerBroker@@QEAA@XZ.c)
 *     ??1?$ComPtr@VCContactManagerBroker@@@WRL@Microsoft@@QEAA@XZ @ 0x1801DED58 (--1-$ComPtr@VCContactManagerBroker@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?AddRef@?$ActivationFactory@U?$Implements@UIContactManagerBrokerStatic@Internal@Contacts@ApplicationModel@Windows@@UIContactManagerBrokerStatic2@2345@UIContactManagerBrokerStatic3@2345@VFtmBase@WRL@Microsoft@@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x1801DF1B0 (-AddRef@-$ActivationFactory@U-$Implements@UIContactManagerBrokerStatic@Internal@Con_ea_1801DF1B0.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$0N@@WRL@Microsoft@@$0A@UIActivationFactory@@U?$Implements@UIContactManagerBrokerStatic@Internal@Contacts@ApplicationModel@Windows@@UIContactManagerBrokerStatic2@2345@UIContactManagerBrokerStatic3@2345@VFtmBase@WRL@Microsoft@@@23@VNil@Details@23@V6723@V6723@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801DF288 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$0N@@WRL@Microsoft@@$0A@UIActiva_ea_1801DF288.c)
 *     ?Release@?$ActivationFactory@U?$Implements@UIContactManagerBrokerStatic@Internal@Contacts@ApplicationModel@Windows@@UIContactManagerBrokerStatic2@2345@UIContactManagerBrokerStatic3@2345@VFtmBase@WRL@Microsoft@@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x1801E0810 (-Release@-$ActivationFactory@U-$Implements@UIContactManagerBrokerStatic@Internal@Co_ea_1801E0810.c)
 */

__int64 __fastcall Microsoft::WRL::Details::CreateActivationFactory<CContactManagerBroker>(
        _BYTE *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  void *v8; // rax
  int CanCastTo; // edi
  CContactManagerBroker *v10; // rax
  CContactManagerBroker *v11; // rbx
  volatile int *v12; // rdx
  __int64 result; // rax
  CContactManagerBroker *v14; // [rsp+20h] [rbp-18h] BYREF
  void *v15; // [rsp+28h] [rbp-10h] BYREF

  v14 = 0LL;
  v8 = operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
  v15 = v8;
  if ( !v8 )
  {
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v15);
    CanCastTo = -2147024882;
LABEL_7:
    Microsoft::WRL::ComPtr<CContactManagerBroker>::~ComPtr<CContactManagerBroker>(&v14);
    return (unsigned int)CanCastTo;
  }
  v10 = CContactManagerBroker::CContactManagerBroker((CContactManagerBroker *)v8);
  v11 = v10;
  if ( v10 )
  {
    Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic,Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic2,Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic3,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef(v10);
    v14 = v11;
    Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic,Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic2,Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic3,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(v11);
  }
  else
  {
    v14 = 0LL;
  }
  CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<13>,0,IActivationFactory,Microsoft::WRL::Implements<Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic,Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic2,Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic3,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::CanCastTo(
                v11,
                a3,
                a4);
  if ( CanCastTo < 0 )
    goto LABEL_7;
  if ( (*a1 & 4) == 0 )
    Microsoft::WRL::Details::SafeUnknownIncrementReference((CContactManagerBroker *)((char *)v11 + 84), v12);
  *((_DWORD *)v11 + 26) = *(_DWORD *)a1;
  result = 0LL;
  *((_QWORD *)v11 + 12) = a2;
  return result;
}
