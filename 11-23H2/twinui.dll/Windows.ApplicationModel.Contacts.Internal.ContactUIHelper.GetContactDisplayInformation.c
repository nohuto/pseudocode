/*
 * XREFs of ?GetContactDisplayInformation@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAU?$IVectorView@PEAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@5@PEAPEAU?$IVectorView@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@785@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@UIContactDisplayInformation@2345@AEAPEAUIContact@345@AEAPEAUIContactsListManager@2345@AEAPEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@@Details@WRL@Microsoft@@YAJPEAPEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AEAPEAUIContact@567@AEAPEAUIContactsListManager@4567@AEAPEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@7@@Z
 *     ??$MakeAndInitialize@VContactsListManager@Internal@Contacts@ApplicationModel@Windows@@UIContactsListManager@2345@PEAUHSTRING__@@@Details@WRL@Microsoft@@YAJPEAPEAUIContactsListManager@Internal@Contacts@ApplicationModel@Windows@@$$QEAPEAUHSTRING__@@@Z
 *     ??0?$Vector@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$DefaultVectorOptions@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2785@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@1234@Upermission@01234@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?GetContactServicesInformation@@YAJPEAPEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@Z
 *     ?GetProviderForContact@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContact2@234@PEAPEAUHSTRING__@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactUIHelper::GetContactDisplayInformation(
        __int64 a1,
        __int64 *a2,
        _QWORD *a3)
{
  __int64 v5; // rbx
  int ContactServicesInformation; // esi
  void *v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 (__fastcall *v11)(__int64 *, _QWORD, _QWORD); // rdi
  HSTRING *v12; // r8
  int ProviderForContact; // eax
  HSTRING v14; // rdi
  __int64 *v15; // rsi
  __int64 v16; // rdx
  __int64 v17; // r8
  unsigned int v18; // r14d
  __int64 v19; // rax
  __int64 (__fastcall *v20)(__int64 *, _QWORD, struct IContact **); // rsi
  struct IContact *v22; // [rsp+20h] [rbp-50h] BYREF
  Windows::ApplicationModel::Contacts::Internal *v23; // [rsp+28h] [rbp-48h] BYREF
  __int64 (__fastcall ***v24)(_QWORD, GUID *, Windows::ApplicationModel::Contacts::Internal **); // [rsp+30h] [rbp-40h] BYREF
  struct Windows::ApplicationModel::Contacts::Internal::IContactsListManager *v25; // [rsp+38h] [rbp-38h] BYREF
  __int64 v26; // [rsp+40h] [rbp-30h] BYREF
  __int64 v27; // [rsp+48h] [rbp-28h] BYREF
  __int64 v28; // [rsp+50h] [rbp-20h] BYREF
  struct Windows::ApplicationModel::Contacts::Internal::IContactsListManager *v29; // [rsp+58h] [rbp-18h] BYREF
  struct IContact *v30; // [rsp+60h] [rbp-10h] BYREF
  __int64 v31; // [rsp+C0h] [rbp+50h] BYREF
  HSTRING string; // [rsp+C8h] [rbp+58h] BYREF

  *a3 = 0LL;
  v26 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v26);
  v5 = 0LL;
  v31 = 0LL;
  v26 = 0LL;
  ContactServicesInformation = 0;
  v7 = operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7
    && (v8 = Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>>::Vector<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>>((__int64)v7),
        (v31 = v8) != 0) )
  {
    v31 = 0LL;
    v5 = v8;
    v26 = v8;
  }
  else
  {
    ContactServicesInformation = -2147024882;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v31);
  if ( ContactServicesInformation >= 0 )
  {
    v9 = *a2;
    v25 = 0LL;
    ContactServicesInformation = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v9 + 56))(a2, &v31);
    if ( ContactServicesInformation >= 0 )
    {
      if ( !(_DWORD)v31 )
      {
        goto LABEL_25;
      }
      v10 = *a2;
      v24 = 0LL;
      v11 = *(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD))(v10 + 48);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24);
      ContactServicesInformation = v11(a2, 0LL, &v24);
      if ( ContactServicesInformation >= 0 )
      {
        v23 = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
        ContactServicesInformation = (**v24)(v24, &GUID_f312f365_bb77_4c94_802d_8328cee40c08, &v23);
        if ( ContactServicesInformation >= 0 )
        {
          WindowsDeleteString(0LL);
          string = 0LL;
          ProviderForContact = Windows::ApplicationModel::Contacts::Internal::GetProviderForContact(
                                 (__int64 (__fastcall ***)(Windows::ApplicationModel::Contacts::Internal *, GUID *, __int64 *))v23,
                                 &string,
                                 v12);
          v14 = string;
          ContactServicesInformation = ProviderForContact;
          if ( ProviderForContact >= 0 )
          {
            if ( WindowsIsStringEmpty(string)
              || (string = v14,
                  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25),
                  ContactServicesInformation = Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Contacts::Internal::ContactsListManager,Windows::ApplicationModel::Contacts::Internal::IContactsListManager,HSTRING__ *>(
                                                 &v25,
                                                 &string),
                  ContactServicesInformation >= 0) )
            {
              v27 = 0LL;
              v15 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                                  (__int64)&v27,
                                  &string);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v15);
              ContactServicesInformation = GetContactServicesInformation((RTL_SRWLOCK **)v15, v16, v17);
              if ( ContactServicesInformation >= 0 )
              {
                v18 = 0;
                do
                {
                  if ( v18 >= (unsigned int)v31 )
                  {
                    break;
                  }
                  v19 = *a2;
                  v22 = 0LL;
                  v20 = *(__int64 (__fastcall **)(__int64 *, _QWORD, struct IContact **))(v19 + 48);
                  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v22);
                  ContactServicesInformation = v20(a2, v18, &v22);
                  if ( ContactServicesInformation >= 0 )
                  {
                    string = 0LL;
                    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&string);
                    v28 = v27;
                    v29 = v25;
                    v30 = v22;
                    ContactServicesInformation = Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation,Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation,Windows::ApplicationModel::Contacts::IContact * &,Windows::ApplicationModel::Contacts::Internal::IContactsListManager * &,Windows::Foundation::Collections::IMapView<HSTRING__ *,IInspectable *> * &>(
                                                   &string,
                                                   &v30,
                                                   &v29,
                                                   &v28);
                    if ( ContactServicesInformation >= 0 )
                    {
                      ContactServicesInformation = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v5 + 104LL))(
                                                     v5,
                                                     string);
                    }
                    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&string);
                  }
                  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v22);
                  ++v18;
                }
                while ( ContactServicesInformation >= 0 );
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
            }
          }
          WindowsDeleteString(v14);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24);
      if ( ContactServicesInformation >= 0 )
      {
LABEL_25:
        ContactServicesInformation = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v5 + 64LL))(v5, a3);
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v26);
  return (unsigned int)ContactServicesInformation;
}
