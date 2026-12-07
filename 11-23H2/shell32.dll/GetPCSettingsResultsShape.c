/*
 * XREFs of ?GetPCSettingsResultsShape@@YAJPEAPEAUIResultShape@@@Z
 * Callers:
 *     ?RunQuery@CPCSettingsEnum@@QEAAJPEAUIItemCollectionFactory@@@Z
 * Callees:
 *     ??$As@UIResultShape@@@?$ComPtr@UIInitializeResultShape@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIResultShape@@@WRL@Microsoft@@@Details@12@@Z
 *     ??I?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?CopyTo@?$ComPtr@UIInitializeSortColumnArray@@@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall GetPCSettingsResultsShape(struct IResultShape **a1)
{
  __int64 *ppv; // rbx
  int Instance; // ebx
  __int64 *v4; // rbx
  __int64 v5; // rdx
  __int64 *v6; // rbx
  __int64 *v7; // rbx
  __int64 **v8; // rax
  struct IResultShape *v9; // rax
  struct IResultShape *v11; // [rsp+40h] [rbp-30h] BYREF
  __int64 v12; // [rsp+48h] [rbp-28h] BYREF
  __int64 (__fastcall ***v13)(_QWORD, GUID *, __int64 *); // [rsp+50h] [rbp-20h] BYREF
  __int64 v14; // [rsp+58h] [rbp-18h] BYREF
  __int64 v15; // [rsp+60h] [rbp-10h] BYREF
  __int64 v16; // [rsp+68h] [rbp-8h] BYREF

  *a1 = 0LL;
  v14 = 0LL;
  ppv = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&((__int64)&v14, &v15);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(ppv);
  Instance = CoCreateInstance(
               &CLSID_SortColumnArray,
               0LL,
               1u,
               &GUID_e70c4a71_a5a1_40f2_84eb_9a9081e246a9,
               (LPVOID *)ppv);
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64))(*(_QWORD *)v14 + 24LL))(
                 v14,
                 0LL,
                 &unk_18079A9B0,
                 3LL);
    if ( Instance >= 0 )
    {
      v15 = 0LL;
      v4 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&(
                         (__int64)&v15,
                         &v12);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v4);
      Instance = Microsoft::WRL::ComPtr<IInitializeSortColumnArray>::CopyTo(&v14, v5, (__int64)v4);
      if ( Instance >= 0 )
      {
        v13 = 0LL;
        v6 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&(
                           (__int64)&v13,
                           &v12);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v6);
        Instance = CoCreateInstance(
                     &CLSID_ResultShape,
                     0LL,
                     1u,
                     &GUID_42c9f529_ac7b_45d3_a320_c2f23f250b94,
                     (LPVOID *)v6);
        if ( Instance >= 0 )
        {
          v12 = 0LL;
          v7 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&(
                             (__int64)&v12,
                             &v11);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v7);
          Instance = PSCreatePropertyKeyStore(
                       (__int64)&c_rgPCSettingsQueryRequiredProperties,
                       27LL,
                       (__int64)&GUID_75bd59aa_f23b_4963_aba4_0b355752a91b,
                       (__int64)v7);
          if ( Instance >= 0 )
          {
            Instance = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64, _QWORD, __int64, const PROPERTYKEY *, _QWORD, _QWORD))(*v13)[3])(
                         v13,
                         v12,
                         0LL,
                         v15,
                         &PKEY_Null,
                         0LL,
                         0LL);
            if ( Instance >= 0 )
            {
              v11 = 0LL;
              v8 = (__int64 **)Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&(
                                 (__int64)&v11,
                                 &v16);
              Instance = Microsoft::WRL::ComPtr<IInitializeResultShape>::As<IResultShape>(&v13, *v8);
              if ( Instance >= 0 )
              {
                v9 = v11;
                v11 = 0LL;
                *a1 = v9;
              }
              Microsoft::WRL::ComPtr<IResultShape>::InternalRelease((__int64 *)&v11);
            }
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
  return (unsigned int)Instance;
}
