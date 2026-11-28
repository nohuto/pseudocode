/*
 * XREFs of ?_MapExtensionsToAppItems@@YAJPEAUIExtensionList@@PEAV?$CCoSimpleArray@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@@@@@@Z @ 0x180271CDC
 * Callers:
 *     ?MapExtensionsToAppItemsSorted@@YAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IPEAPEAUIObjectArray@@@Z @ 0x18026E0C0 (-MapExtensionsToAppItemsSorted@@YAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IPEAPEAUIObjectArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E0F0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x1800B217C (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1802617FC (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z @ 0x180271C64 (-_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _MapExtensionsToAppItems(__int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *), _QWORD *a2)
{
  int i; // ebx
  __int64 (__fastcall **v5)(_QWORD, GUID *, __int64 *); // rax
  __int64 (__fastcall *v6)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall **v7)(_QWORD, GUID *, __int64 *); // rax
  __int64 (__fastcall *v8)(_QWORD, GUID *, __int64 *); // rbx
  unsigned int v9; // r14d
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, _QWORD, GUID *, struct IExtensionListItem **); // rdi
  int v12; // eax
  unsigned __int64 v13; // r8
  __int64 v14; // rdx
  struct IAppListItem **v15; // rdx
  __int64 v17; // [rsp+30h] [rbp-20h] BYREF
  struct IExtensionListItem *v18; // [rsp+38h] [rbp-18h] BYREF
  __int64 v19; // [rsp+40h] [rbp-10h] BYREF
  struct IShellItem *ppv; // [rsp+48h] [rbp-8h] BYREF
  unsigned int v21; // [rsp+80h] [rbp+30h] BYREF
  struct IAppListItem *v22; // [rsp+88h] [rbp+38h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  i = SHGetKnownFolderItem(
        &FOLDERID_AppsFolder,
        KF_FLAG_DONT_VERIFY,
        0LL,
        &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
        (void **)&ppv);
  if ( i >= 0 )
  {
    v5 = *a1;
    v19 = 0LL;
    v6 = *v5;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v19);
    i = v6(a1, &GUID_582cf6d4_faf0_48a9_9bce_56211d58880a, &v19);
    if ( i >= 0 )
    {
      v7 = *a1;
      v17 = 0LL;
      v8 = *v7;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
      i = v8(a1, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, &v17);
      if ( i >= 0 )
      {
        v21 = 0;
        v9 = 0;
        for ( i = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v17 + 24LL))(v17, &v21); i >= 0; ++v9 )
        {
          if ( v9 >= v21 )
            break;
          v10 = v17;
          v18 = 0LL;
          v11 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IExtensionListItem **))(*(_QWORD *)v17 + 32LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
          i = v11(v10, v9, &GUID_51c82e0a_1438_4979_8d15_cc7ce56e52e4, &v18);
          if ( i >= 0 )
          {
            v22 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
            v12 = _MapExtensionToAppItem(v18, ppv, &v22);
            if ( v12 < 0 )
            {
              if ( v12 == -2147023728 )
                (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v19 + 24LL))(v19, 1LL);
            }
            else
            {
              v14 = a2[1];
              i = 0;
              if ( v14 != a2[3]
                || (i = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                          a2,
                          v14 + 1,
                          v13),
                    i >= 0) )
              {
                v15 = (struct IAppListItem **)(*a2 + 8 * a2[1]++);
                if ( v15 )
                {
                  *v15 = v22;
                  if ( v22 )
                    (*(void (__fastcall **)(struct IAppListItem *))(*(_QWORD *)v22 + 8LL))(v22);
                }
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    }
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v19);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)i;
}
