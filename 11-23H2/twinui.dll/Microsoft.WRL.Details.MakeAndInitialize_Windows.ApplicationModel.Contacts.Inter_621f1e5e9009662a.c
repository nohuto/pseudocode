/*
 * XREFs of ??$MakeAndInitialize@VContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@UIContactDisplayInformation@2345@AEAPEAUIContact@345@AEAPEAUIContactsListManager@2345@AEAPEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@@Details@WRL@Microsoft@@YAJPEAPEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AEAPEAUIContact@567@AEAPEAUIContactsListManager@4567@AEAPEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@7@@Z
 * Callers:
 *     ?GetContactDisplayInformation@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAU?$IVectorView@PEAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@5@PEAPEAU?$IVectorView@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@785@@Z
 * Callees:
 *     ??0ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ
 *     ??1?$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?RuntimeClassInitialize@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUIContact@345@PEAUIContactsListManager@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation,Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation,Windows::ApplicationModel::Contacts::IContact * &,Windows::ApplicationModel::Contacts::Internal::IContactsListManager * &,Windows::Foundation::Collections::IMapView<HSTRING__ *,IInspectable *> * &>(
        _QWORD *a1,
        struct IContact **a2,
        struct Windows::ApplicationModel::Contacts::Internal::IContactsListManager **a3,
        __int64 *a4)
{
  Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation *v8; // rax
  int v9; // ebx
  HSTRING *v10; // rax
  __int64 v11; // r9
  struct Windows::ApplicationModel::Contacts::Internal::IContactsListManager *v12; // r8
  HSTRING *v13; // rdi
  struct IContact *v14; // rdx
  __int64 v16[5]; // [rsp+20h] [rbp-28h] BYREF
  Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation *v17; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = (Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation *)operator new(
                                                                                     0x50uLL,
                                                                                     (const struct std::nothrow_t *)&std::nothrow);
  v17 = v8;
  if ( v8 )
  {
    v10 = (HSTRING *)Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation::ContactDisplayInformation(v8);
    v11 = *a4;
    v12 = *a3;
    v13 = v10;
    v14 = *a2;
    v17 = 0LL;
    v9 = Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation::RuntimeClassInitialize(
           v10,
           v14,
           v12,
           v11,
           (__int64)v10);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(HSTRING *, GUID *, _QWORD *))*v13)(
             v13,
             &GUID_29f8fd6a_f851_44fd_b112_e8242f6f6364,
             a1);
      (*((void (__fastcall **)(HSTRING *))*v13 + 2))(v13);
      return (unsigned int)v9;
    }
    Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>(v16);
  }
  else
  {
    v9 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v17);
  return (unsigned int)v9;
}
