/*
 * XREFs of ??$MakeAndInitialize@VContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@UIContactPreferenceManager@2345@PEAVContactsListManager@2345@AEAV?$CAutoHandle@PEAUHKEY__@@@@AEAPEAUHSTRING__@@@Details@WRL@Microsoft@@YAJPEAPEAUIContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@$$QEAPEAVContactsListManager@4567@AEAV?$CAutoHandle@PEAUHKEY__@@@@AEAPEAUHSTRING__@@@Z @ 0x18042A92C
 * Callers:
 *     ?GetContactPreferenceManager@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAUHSTRING__@@PEAPEAUIContactPreferenceManager@2345@@Z @ 0x18042AC70 (-GetContactPreferenceManager@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@UEA.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ @ 0x18042A9FC (--0ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUIContactsListManager@2345@PEAUHKEY__@@PEAUHSTRING__@@@Z @ 0x18042B08C (-RuntimeClassInitialize@ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@QEA.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager,Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager,Windows::ApplicationModel::Contacts::Internal::ContactsListManager *,CAutoHandle<HKEY__ *> &,HSTRING__ * &>(
        _QWORD *a1,
        struct Windows::ApplicationModel::Contacts::Internal::IContactsListManager **a2,
        HKEY *a3,
        HSTRING *a4)
{
  Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager *v8; // rax
  int v9; // edi
  Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager *v10; // rbx

  *a1 = 0LL;
  v8 = (Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager *)operator new(
                                                                                    0x68uLL,
                                                                                    (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
  {
    v10 = (Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager *)Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager::ContactPreferenceManager(v8);
    v9 = Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager::RuntimeClassInitialize(
           v10,
           *a2,
           *a3,
           *a4);
    if ( v9 >= 0 )
      v9 = (**(__int64 (__fastcall ***)(Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager *, GUID *, _QWORD *))v10)(
             v10,
             &GUID_31c489ad_a5a3_4fad_910f_2e792339eed5,
             a1);
    if ( v10 )
      (*(void (__fastcall **)(Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
