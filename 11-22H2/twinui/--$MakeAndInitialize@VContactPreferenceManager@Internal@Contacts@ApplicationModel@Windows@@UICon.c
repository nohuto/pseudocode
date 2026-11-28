/*
 * XREFs of ??$MakeAndInitialize@VContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@UIContactPreferenceManager@2345@PEAVContactsListManager@2345@AEAV?$CAutoHandle@PEAUHKEY__@@@@AEAPEAUHSTRING__@@@Details@WRL@Microsoft@@YAJPEAPEAUIContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@$$QEAPEAVContactsListManager@4567@AEAV?$CAutoHandle@PEAUHKEY__@@@@AEAPEAUHSTRING__@@@Z @ 0x18042F29C
 * Callers:
 *     ?GetContactPreferenceManager@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAUHSTRING__@@PEAPEAUIContactPreferenceManager@2345@@Z @ 0x18042F5F0 (-GetContactPreferenceManager@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@UEA.c)
 * Callees:
 *     ??1?$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ @ 0x18007BA60 (--1-$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF1C4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ @ 0x18042F380 (--0ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUIContactsListManager@2345@PEAUHKEY__@@PEAUHSTRING__@@@Z @ 0x18042FA0C (-RuntimeClassInitialize@ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@QEA.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager,Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager,Windows::ApplicationModel::Contacts::Internal::ContactsListManager *,CAutoHandle<HKEY__ *> &,HSTRING__ * &>(
        _QWORD *a1,
        struct Windows::ApplicationModel::Contacts::Internal::IContactsListManager **a2,
        HKEY *a3,
        HSTRING *a4)
{
  void *v8; // rax
  int v9; // ebx
  Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager *v10; // rax
  HSTRING v11; // r9
  HKEY v12; // r8
  Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager *v13; // rdi
  struct Windows::ApplicationModel::Contacts::Internal::IContactsListManager *v14; // rdx
  Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager *v16; // [rsp+20h] [rbp-28h] BYREF
  void *v17; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
  v17 = v8;
  if ( v8 )
  {
    v10 = (Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager *)Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager::ContactPreferenceManager((Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager *)v8);
    v11 = *a4;
    v12 = *a3;
    v13 = v10;
    v14 = *a2;
    v17 = 0LL;
    v16 = v10;
    v9 = Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager::RuntimeClassInitialize(
           v10,
           v14,
           v12,
           v11);
    if ( v9 >= 0 )
    {
      v9 = (**(__int64 (__fastcall ***)(Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager *, GUID *, _QWORD *))v13)(
             v13,
             &GUID_31c489ad_a5a3_4fad_910f_2e792339eed5,
             a1);
      (*(void (__fastcall **)(Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager *))(*(_QWORD *)v13 + 16LL))(v13);
      return (unsigned int)v9;
    }
    Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>((__int64 *)&v16);
  }
  else
  {
    v9 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v17);
  return (unsigned int)v9;
}
