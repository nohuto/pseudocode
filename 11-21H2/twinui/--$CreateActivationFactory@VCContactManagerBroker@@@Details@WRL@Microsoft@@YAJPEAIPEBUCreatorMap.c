/*
 * XREFs of ??$CreateActivationFactory@VCContactManagerBroker@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1801C1840
 * Callers:
 *     <none>
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18006C3E0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BAD54 (--1-$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WR.c)
 *     ??0CContactManagerBroker@@QEAA@XZ @ 0x1801C2400 (--0CContactManagerBroker@@QEAA@XZ.c)
 *     ?AddRef@?$ActivationFactory@U?$Implements@UIContactManagerBrokerStatic@Internal@Contacts@ApplicationModel@Windows@@UIContactManagerBrokerStatic2@2345@UIContactManagerBrokerStatic3@2345@VFtmBase@WRL@Microsoft@@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x1801C28B0 (-AddRef@-$ActivationFactory@U-$Implements@UIContactManagerBrokerStatic@Internal@Con_ea_1801C28B0.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$0N@@WRL@Microsoft@@$0A@UIActivationFactory@@U?$Implements@UIContactManagerBrokerStatic@Internal@Contacts@ApplicationModel@Windows@@UIContactManagerBrokerStatic2@2345@UIContactManagerBrokerStatic3@2345@VFtmBase@WRL@Microsoft@@@23@VNil@Details@23@V6723@V6723@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801C2988 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$0N@@WRL@Microsoft@@$0A@UIActiva_ea_1801C2988.c)
 *     ?Release@?$ActivationFactory@U?$Implements@UIContactManagerBrokerStatic@Internal@Contacts@ApplicationModel@Windows@@UIContactManagerBrokerStatic2@2345@UIContactManagerBrokerStatic3@2345@VFtmBase@WRL@Microsoft@@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x1801C3EA0 (-Release@-$ActivationFactory@U-$Implements@UIContactManagerBrokerStatic@Internal@Co_ea_1801C3EA0.c)
 */

__int64 __fastcall Microsoft::WRL::Details::CreateActivationFactory<CContactManagerBroker>(
        int *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  CContactManagerBroker *v6; // rbx
  void *v9; // rax
  int CanCastTo; // edi
  CContactManagerBroker *v11; // rax
  volatile int *v12; // rdx
  int v13; // eax
  void *v15; // [rsp+20h] [rbp-18h] BYREF

  v6 = 0LL;
  v9 = operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
  v15 = v9;
  if ( !v9 )
  {
    Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v15);
    CanCastTo = -2147024882;
LABEL_6:
    if ( v6 )
      Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic,Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic2,Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic3,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(v6);
    return (unsigned int)CanCastTo;
  }
  v11 = CContactManagerBroker::CContactManagerBroker((CContactManagerBroker *)v9);
  v6 = v11;
  if ( v11 )
  {
    Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic,Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic2,Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic3,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef(v11);
    Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic,Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic2,Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic3,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(v6);
  }
  CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<13>,0,IActivationFactory,Microsoft::WRL::Implements<Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic,Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic2,Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic3,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::CanCastTo(
                v6,
                a3,
                a4);
  if ( CanCastTo < 0 )
    goto LABEL_6;
  v13 = *a1;
  if ( (*a1 & 4) == 0 )
  {
    Microsoft::WRL::Details::SafeUnknownIncrementReference((CContactManagerBroker *)((char *)v6 + 84), v12);
    v13 = *a1;
  }
  *((_DWORD *)v6 + 26) = v13;
  CanCastTo = 0;
  *((_QWORD *)v6 + 12) = a2;
  return (unsigned int)CanCastTo;
}
