/*
 * XREFs of ?GetPCSettingsResultsShape@@YAJPEAPEAUIResultShape@@@Z @ 0x1805F7A58
 * Callers:
 *     ?RunQuery@CPCSettingsEnum@@QEAAJPEAUIItemCollectionFactory@@@Z @ 0x1802CA574 (-RunQuery@CPCSettingsEnum@@QEAAJPEAUIItemCollectionFactory@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800225C0 (-InternalRelease@-$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??I?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18005DF7C (--I-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$Com.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$As@UIResultShape@@@?$ComPtr@UIInitializeResultShape@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIResultShape@@@WRL@Microsoft@@@Details@12@@Z @ 0x180361B00 (--$As@UIResultShape@@@-$ComPtr@UIInitializeResultShape@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Com.c)
 *     ?CopyTo@?$ComPtr@UIInitializeSortColumnArray@@@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180362748 (-CopyTo@-$ComPtr@UIInitializeSortColumnArray@@@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall GetPCSettingsResultsShape(struct IResultShape **a1)
{
  __int64 *ppv; // rbx
  int Instance; // ebx
  __int64 **v4; // rax
  __int64 *v5; // rbx
  __int64 *v6; // rbx
  __int64 **v7; // rax
  struct IResultShape *v8; // rax
  struct IResultShape *v10; // [rsp+40h] [rbp-30h] BYREF
  __int64 v11; // [rsp+48h] [rbp-28h] BYREF
  __int64 (__fastcall ***v12)(_QWORD, GUID *, __int64 *); // [rsp+50h] [rbp-20h] BYREF
  __int64 v13; // [rsp+58h] [rbp-18h] BYREF
  __int64 v14; // [rsp+60h] [rbp-10h] BYREF
  __int64 v15; // [rsp+68h] [rbp-8h] BYREF

  *a1 = 0LL;
  v13 = 0LL;
  ppv = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&((__int64)&v13, &v14);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(ppv);
  Instance = CoCreateInstance(
               &CLSID_SortColumnArray,
               0LL,
               1u,
               &GUID_e70c4a71_a5a1_40f2_84eb_9a9081e246a9,
               (LPVOID *)ppv);
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64))(*(_QWORD *)v13 + 24LL))(
                 v13,
                 0LL,
                 &unk_1806D51B0,
                 3LL);
    if ( Instance >= 0 )
    {
      v14 = 0LL;
      v4 = (__int64 **)Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&(
                         (__int64)&v14,
                         &v11);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(*v4);
      Instance = Microsoft::WRL::ComPtr<IInitializeSortColumnArray>::CopyTo(&v13);
      if ( Instance >= 0 )
      {
        v12 = 0LL;
        v5 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&(
                           (__int64)&v12,
                           &v11);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v5);
        Instance = CoCreateInstance(
                     &CLSID_ResultShape,
                     0LL,
                     1u,
                     &GUID_42c9f529_ac7b_45d3_a320_c2f23f250b94,
                     (LPVOID *)v5);
        if ( Instance >= 0 )
        {
          v11 = 0LL;
          v6 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&(
                             (__int64)&v11,
                             &v10);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v6);
          Instance = PSCreatePropertyKeyStore(
                       &c_rgPCSettingsQueryRequiredProperties,
                       27LL,
                       &GUID_75bd59aa_f23b_4963_aba4_0b355752a91b,
                       v6);
          if ( Instance >= 0 )
          {
            Instance = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64, _QWORD, __int64, const PROPERTYKEY *, _QWORD, _QWORD))(*v12)[3])(
                         v12,
                         v11,
                         0LL,
                         v14,
                         &PKEY_Null,
                         0LL,
                         0LL);
            if ( Instance >= 0 )
            {
              v10 = 0LL;
              v7 = (__int64 **)Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&(
                                 (__int64)&v10,
                                 &v15);
              Instance = Microsoft::WRL::ComPtr<IInitializeResultShape>::As<IResultShape>(&v12, *v7);
              if ( Instance >= 0 )
              {
                v8 = v10;
                v10 = 0LL;
                *a1 = v8;
              }
              Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease((__int64 *)&v10);
            }
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v12);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
  return (unsigned int)Instance;
}
