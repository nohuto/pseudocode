/*
 * XREFs of ?GetSortedAccountHistory@@YAJPEAV?$CCoSimpleArray@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@@@@Z
 * Callers:
 *     ?GetHistory@CAccountPictureSetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 * Callees:
 *     ??$SortEx@VCModifiedTimeSorter@@@?$CTSimpleArray@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@@@QEAAJAEBVCModifiedTimeSorter@@@Z
 *     ??1CShallowContainerIterator@@QEAA@XZ
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z
 *     ?_IsHistoryItem@@YA_NPEAUIShellItem2@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Next@CShallowContainerIterator@@QEAA_NPEAPEAUIShellItem2@@@Z
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall GetSortedAccountHistory(_QWORD *a1)
{
  HRESULT v2; // eax
  int v3; // esi
  struct IShellItem2 *v4; // rbx
  void *v5; // r8
  __int64 v6; // rdx
  __int64 *v7; // rdx
  HRESULT v9; // [rsp+30h] [rbp-20h] BYREF
  void *ppv[2]; // [rsp+38h] [rbp-18h] BYREF
  int v11; // [rsp+48h] [rbp-8h]
  struct IShellItem2 *v12; // [rsp+78h] [rbp+28h] BYREF
  struct IShellItem2 *v13; // [rsp+80h] [rbp+30h] BYREF

  v2 = SHCreateItemInKnownFolder(&FOLDERID_AccountPictures, 0, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, ppv);
  ppv[1] = 0LL;
  v3 = 0;
  v13 = 0LL;
  v9 = v2;
  v11 = 96;
  while ( 1 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    if ( !CShallowContainerIterator::Next((CShallowContainerIterator *)&v9, &v13) )
    {
      break;
    }
    v4 = v13;
    if ( _IsHistoryItem(v13) )
    {
      v12 = v4;
      if ( v4 )
      {
        ((void (__fastcall *)(struct IShellItem2 *))v4->lpVtbl->AddRef)(v4);
      }
      v6 = a1[1];
      v3 = 0;
      if ( v6 != a1[3]
        || (v3 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                   a1,
                   v6 + 1,
                   v5),
            v3 >= 0) )
      {
        v7 = (__int64 *)(*a1 + 8 * a1[1]++);
        if ( v7 )
        {
          *v7 = 0LL;
          if ( v7 != (__int64 *)&v12 )
          {
            v12 = 0LL;
            *v7 = (__int64)v4;
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    }
    if ( v3 < 0 )
    {
      CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>>::RemoveAll((__int64)a1);
      goto LABEL_15;
    }
  }
  CTSimpleArray<Microsoft::WRL::ComPtr<IShellItem2>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IShellItem2>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IShellItem2>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IShellItem2>>>::SortEx<CModifiedTimeSorter>(
    (__int64)a1,
    (__int64)&v12);
LABEL_15:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  CShallowContainerIterator::~CShallowContainerIterator((CShallowContainerIterator *)&v9);
  return (unsigned int)v3;
}
