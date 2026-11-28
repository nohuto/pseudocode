/*
 * XREFs of ?GetContactDisplayInformation@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAU?$IVectorView@PEAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@5@PEAPEAU?$IVectorView@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@785@@Z @ 0x1801C96F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VContactsListManager@Internal@Contacts@ApplicationModel@Windows@@UIContactsListManager@2345@PEAUHSTRING__@@@Details@WRL@Microsoft@@YAJPEAPEAUIContactsListManager@Internal@Contacts@ApplicationModel@Windows@@$$QEAPEAUHSTRING__@@@Z @ 0x1801C83D4 (--$MakeAndInitialize@VContactsListManager@Internal@Contacts@ApplicationModel@Windows@@UIContacts.c)
 *     ??0?$Vector@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$DefaultVectorOptions@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2785@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@1234@Upermission@01234@@Z @ 0x1801C8B04 (--0-$Vector@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@U-$Defaul.c)
 *     ?GetProviderForContact@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContact2@234@PEAPEAUHSTRING__@@@Z @ 0x1801CA168 (-GetProviderForContact@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContact2@234@PEAPEAUH.c)
 *     ??$MakeAndInitialize@VContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@UIContactDisplayInformation@2345@AEAPEAUIContact@345@AEAPEAUIContactsListManager@2345@AEAPEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@@Details@WRL@Microsoft@@YAJPEAPEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AEAPEAUIContact@567@AEAPEAUIContactsListManager@4567@AEAPEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@7@@Z @ 0x1801CCEC4 (--$MakeAndInitialize@VContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@UICo.c)
 *     ?GetContactServicesInformation@@YAJPEAPEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@Z @ 0x1804165E4 (-GetContactServicesInformation@@YAJPEAPEAU-$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collectio.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactUIHelper::GetContactDisplayInformation(
        __int64 a1,
        __int64 *a2,
        _QWORD *a3)
{
  __int64 v5; // rbx
  int ContactServicesInformation; // r14d
  void *v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 (__fastcall *v11)(__int64 *, _QWORD, _QWORD); // rdi
  HSTRING *v12; // r8
  int ProviderForContact; // eax
  HSTRING v14; // rdi
  unsigned int v15; // r15d
  __int64 v16; // rsi
  __int64 v17; // rax
  __int64 (__fastcall *v18)(__int64 *, _QWORD, __int64 *); // r14
  __int64 v20; // [rsp+20h] [rbp-50h] BYREF
  __int64 v21; // [rsp+28h] [rbp-48h] BYREF
  Windows::ApplicationModel::Contacts::Internal *v22; // [rsp+30h] [rbp-40h] BYREF
  __int64 (__fastcall ***v23)(_QWORD, GUID *, Windows::ApplicationModel::Contacts::Internal **); // [rsp+38h] [rbp-38h] BYREF
  __int64 v24; // [rsp+40h] [rbp-30h] BYREF
  __int64 v25; // [rsp+48h] [rbp-28h] BYREF
  __int64 v26; // [rsp+50h] [rbp-20h] BYREF
  __int64 v27; // [rsp+58h] [rbp-18h] BYREF
  __int64 v28; // [rsp+60h] [rbp-10h] BYREF
  __int64 v29; // [rsp+C0h] [rbp+50h] BYREF
  HSTRING string; // [rsp+C8h] [rbp+58h] BYREF

  *a3 = 0LL;
  v25 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
  v5 = 0LL;
  v29 = 0LL;
  v25 = 0LL;
  ContactServicesInformation = 0;
  v7 = operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7
    && (v8 = Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>>::Vector<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>>((__int64)v7),
        (v29 = v8) != 0) )
  {
    v29 = 0LL;
    v5 = v8;
    v25 = v8;
  }
  else
  {
    ContactServicesInformation = -2147024882;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v29);
  if ( ContactServicesInformation >= 0 )
  {
    v9 = *a2;
    v24 = 0LL;
    ContactServicesInformation = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v9 + 56))(a2, &v29);
    if ( ContactServicesInformation >= 0 )
    {
      if ( !(_DWORD)v29 )
        goto LABEL_25;
      v10 = *a2;
      v23 = 0LL;
      v11 = *(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD))(v10 + 48);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
      ContactServicesInformation = v11(a2, 0LL, &v23);
      if ( ContactServicesInformation >= 0 )
      {
        v22 = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v22);
        ContactServicesInformation = (**v23)(v23, &GUID_f312f365_bb77_4c94_802d_8328cee40c08, &v22);
        if ( ContactServicesInformation >= 0 )
        {
          WindowsDeleteString(0LL);
          string = 0LL;
          ProviderForContact = Windows::ApplicationModel::Contacts::Internal::GetProviderForContact(
                                 v22,
                                 (struct Windows::ApplicationModel::Contacts::IContact2 *)&string,
                                 v12);
          v14 = string;
          ContactServicesInformation = ProviderForContact;
          if ( ProviderForContact >= 0 )
          {
            if ( WindowsIsStringEmpty(string)
              || (string = v14,
                  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v24),
                  ContactServicesInformation = Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Contacts::Internal::ContactsListManager,Windows::ApplicationModel::Contacts::Internal::IContactsListManager,HSTRING__ *>(
                                                 &v24,
                                                 &string),
                  ContactServicesInformation >= 0) )
            {
              v21 = 0LL;
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
              ContactServicesInformation = GetContactServicesInformation(&v21);
              if ( ContactServicesInformation >= 0 )
              {
                v15 = 0;
                v16 = v21;
                do
                {
                  if ( v15 >= (unsigned int)v29 )
                    break;
                  v17 = *a2;
                  v20 = 0LL;
                  v18 = *(__int64 (__fastcall **)(__int64 *, _QWORD, __int64 *))(v17 + 48);
                  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
                  ContactServicesInformation = v18(a2, v15, &v20);
                  if ( ContactServicesInformation >= 0 )
                  {
                    string = 0LL;
                    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&string);
                    v27 = v24;
                    v28 = v20;
                    v26 = v16;
                    ContactServicesInformation = Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation,Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation,Windows::ApplicationModel::Contacts::IContact * &,Windows::ApplicationModel::Contacts::Internal::IContactsListManager * &,Windows::Foundation::Collections::IMapView<HSTRING__ *,IInspectable *> * &>(
                                                   &string,
                                                   &v28,
                                                   &v27,
                                                   &v26);
                    if ( ContactServicesInformation >= 0 )
                      ContactServicesInformation = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v5 + 104LL))(
                                                     v5,
                                                     string);
                    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&string);
                  }
                  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
                  ++v15;
                }
                while ( ContactServicesInformation >= 0 );
              }
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
            }
          }
          WindowsDeleteString(v14);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v22);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
      if ( ContactServicesInformation >= 0 )
LABEL_25:
        ContactServicesInformation = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v5 + 64LL))(v5, a3);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v24);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
  return (unsigned int)ContactServicesInformation;
}
