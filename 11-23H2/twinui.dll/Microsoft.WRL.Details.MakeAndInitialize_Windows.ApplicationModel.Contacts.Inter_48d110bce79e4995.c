/*
 * XREFs of ??$MakeAndInitialize@VContactsListManager@Internal@Contacts@ApplicationModel@Windows@@UIContactsListManager@2345@PEAUHSTRING__@@@Details@WRL@Microsoft@@YAJPEAPEAUIContactsListManager@Internal@Contacts@ApplicationModel@Windows@@$$QEAPEAUHSTRING__@@@Z
 * Callers:
 *     ?GetContactDisplayInformation@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAU?$IVectorView@PEAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@5@PEAPEAU?$IVectorView@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@785@@Z
 * Callees:
 *     ??0ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ
 *     ??1?$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?RuntimeClassInitialize@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Contacts::Internal::ContactsListManager,Windows::ApplicationModel::Contacts::Internal::IContactsListManager,HSTRING__ *>(
        _QWORD *a1,
        HSTRING *a2)
{
  Windows::ApplicationModel::Contacts::Internal::ContactsListManager *v4; // rax
  int v5; // ebx
  HKEY *v6; // rax
  HSTRING v7; // rdx
  HKEY *v8; // rdi
  __int64 v9; // r8
  Windows::ApplicationModel::Contacts::Internal::ContactsListManager *v11; // [rsp+30h] [rbp+8h] BYREF
  HKEY *v12; // [rsp+40h] [rbp+18h] BYREF

  *a1 = 0LL;
  v4 = (Windows::ApplicationModel::Contacts::Internal::ContactsListManager *)operator new(
                                                                               0x30uLL,
                                                                               (const struct std::nothrow_t *)&std::nothrow);
  v11 = v4;
  if ( v4 )
  {
    v6 = (HKEY *)Windows::ApplicationModel::Contacts::Internal::ContactsListManager::ContactsListManager(v4);
    v7 = *a2;
    v11 = 0LL;
    v8 = v6;
    v12 = v6;
    v5 = Windows::ApplicationModel::Contacts::Internal::ContactsListManager::RuntimeClassInitialize(v6, v7, v9);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(HKEY *, GUID *, _QWORD *))*v8)(v8, &GUID_73d6eac7_945c_41f5_9dc5_812bc0752855, a1);
      (*((void (__fastcall **)(HKEY *))*v8 + 2))(v8);
      return (unsigned int)v5;
    }
    Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>((__int64 *)&v12);
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v11);
  return (unsigned int)v5;
}
