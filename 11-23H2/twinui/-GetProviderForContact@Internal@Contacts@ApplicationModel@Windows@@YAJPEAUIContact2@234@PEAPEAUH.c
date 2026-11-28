/*
 * XREFs of ?GetProviderForContact@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContact2@234@PEAPEAUHSTRING__@@@Z @ 0x1801E65EC
 * Callers:
 *     ?GetContactDisplayInformation@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAU?$IVectorView@PEAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@5@PEAPEAU?$IVectorView@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@785@@Z @ 0x1801E5B70 (-GetContactDisplayInformation@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UEAAJP.c)
 *     ?_InitializeContactInfo@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAUIContact@345@PEAUIContactsListManager@2345@@Z @ 0x1801EED10 (-_InitializeContactInfo@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?InternalGetContactsProvider@@YAJPEAPEAUHSTRING__@@00@Z @ 0x1801E6C90 (-InternalGetContactsProvider@@YAJPEAPEAUHSTRING__@@00@Z.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::GetProviderForContact(
        __int64 (__fastcall ***this)(Windows::ApplicationModel::Contacts::Internal *, GUID *, __int64 *),
        HSTRING *a2,
        HSTRING *a3)
{
  __int64 (__fastcall **v5)(Windows::ApplicationModel::Contacts::Internal *, GUID *, __int64 *); // rax
  __int64 (__fastcall *v6)(Windows::ApplicationModel::Contacts::Internal *, GUID *, __int64 *); // rbx
  int ContactsProvider; // ebx
  __int64 v8; // rcx
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF
  __int64 v11; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  v5 = *this;
  v10 = 0LL;
  v6 = *v5;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v10);
  ContactsProvider = v6(
                       (Windows::ApplicationModel::Contacts::Internal *)this,
                       &GUID_1d3db207_7ad5_4376_ad5b_56474fa7cc68,
                       &v10);
  if ( ContactsProvider >= 0 )
  {
    v11 = 0LL;
    ContactsProvider = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 32LL))(v10, &v11);
    if ( ContactsProvider < 0 )
    {
      if ( ContactsProvider == -2147023727 )
        ContactsProvider = 0;
    }
    else
    {
      ContactsProvider = InternalGetContactsProvider(a2, 0LL, 0LL);
    }
    v8 = v11;
    if ( v11 )
    {
      v11 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v10);
  return (unsigned int)ContactsProvider;
}
