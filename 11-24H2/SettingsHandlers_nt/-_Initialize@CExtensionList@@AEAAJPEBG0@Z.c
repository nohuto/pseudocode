/*
 * XREFs of ?_Initialize@CExtensionList@@AEAAJPEBG0@Z @ 0x180270AC4
 * Callers:
 *     ?CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x18026A898 (-CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18002AB80 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E0F0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18005B698 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x1800B217C (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ??$?0$0CE@@StringReference@Internal@Windows@@QEAA@AEAY0CE@$$CBG@Z @ 0x1800E4334 (--$-0$0CE@@StringReference@Internal@Windows@@QEAA@AEAY0CE@$$CBG@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x18012C5E0 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x180211D34 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicy.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1802617FC (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$ActivateInstance@UIExtensionCatalog@Foundation@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIExtensionCatalog@01@@Z @ 0x18026816C (--$ActivateInstance@UIExtensionCatalog@Foundation@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__.c)
 *     ??1CExtensionStateLock@@QEAA@XZ @ 0x18026975C (--1CExtensionStateLock@@QEAA@XZ.c)
 *     ?CreateInstance@CExtensionListItem@@SAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExtensionStateManager@@AEBU_GUID@@PEAPEAX@Z @ 0x18026A98C (-CreateInstance@CExtensionListItem@@SAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExten.c)
 *     ?CreateInstance@CExtensionStateManager@@SAJPEBGPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@Z @ 0x18026AA2C (-CreateInstance@CExtensionStateManager@@SAJPEBGPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?TryLock@CExtensionStateLock@@QEAAJXZ @ 0x18026EFE0 (-TryLock@CExtensionStateLock@@QEAAJXZ.c)
 *     ?_GetLastExtensionCatalogWriteTime@CExtensionList@@AEAAJPEAU_FILETIME@@@Z @ 0x180270520 (-_GetLastExtensionCatalogWriteTime@CExtensionList@@AEAAJPEAU_FILETIME@@@Z.c)
 *     ?_GetRegKeyLastWriteTime@@YAJPEAUHKEY__@@PEBG1W4REG_LAST_WRITE_OPTION@@PEAU_FILETIME@@@Z @ 0x1802707C8 (-_GetRegKeyLastWriteTime@@YAJPEAUHKEY__@@PEBG1W4REG_LAST_WRITE_OPTION@@PEAU_FILETIME@@@Z.c)
 *     ?_RecordUsageDataLastWriteTime@CExtensionList@@AEAAJXZ @ 0x1802720B4 (-_RecordUsageDataLastWriteTime@CExtensionList@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExtensionList::_Initialize(CExtensionList *this, const WCHAR *a2, const unsigned __int16 *a3)
{
  _QWORD *v3; // r15
  int v6; // ebx
  HSTRING v7; // rbx
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, HSTRING, __int64 *); // rdi
  unsigned __int64 v10; // rsi
  HSTRING v11; // r14
  __int64 v12; // rax
  __int64 v13; // rbx
  int (__fastcall *v14)(__int64, void **); // rdi
  unsigned __int64 v15; // r8
  int v16; // eax
  __int64 *v17; // rcx
  int v18; // ebx
  const unsigned __int16 *v19; // rcx
  struct _GUID *v20; // r8
  unsigned __int64 i; // rdi
  struct _GUID *v22; // r8
  unsigned __int64 v23; // r8
  __int64 v24; // rdx
  __int64 *v25; // rcx
  __int64 *v26; // rdi
  _BYTE v28[8]; // [rsp+30h] [rbp-49h] BYREF
  void *v29; // [rsp+38h] [rbp-41h] BYREF
  __int64 *v30; // [rsp+40h] [rbp-39h] BYREF
  struct IExtensionStateManager *v31; // [rsp+48h] [rbp-31h] BYREF
  __int64 v32; // [rsp+50h] [rbp-29h] BYREF
  HANDLE MutexW; // [rsp+58h] [rbp-21h] BYREF
  HSTRING v34; // [rsp+60h] [rbp-19h] BYREF
  __int64 v35; // [rsp+68h] [rbp-11h]
  __int64 v36; // [rsp+70h] [rbp-9h]
  __int64 v37; // [rsp+78h] [rbp-1h]
  HSTRING string; // [rsp+80h] [rbp+7h] BYREF

  v3 = (_QWORD *)((char *)this + 32);
  CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>>::RemoveAll((__int64)this + 32);
  v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)this + 72,
         (__int64)a2,
         0xFFFFFFFFFFFFFFFFuLL);
  if ( v6 >= 0 )
  {
    v6 = CExtensionList::_GetLastExtensionCatalogWriteTime(this, (struct _FILETIME *)this + 12);
    if ( v6 >= 0 )
    {
      v6 = _GetRegKeyLastWriteTime(
             HKEY_CURRENT_USER,
             (__int64)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AppContract",
             *((_QWORD *)this + 9),
             1,
             (PFILETIME)this + 13);
      if ( v6 >= 0 )
      {
        CExtensionList::_RecordUsageDataLastWriteTime(this);
        v32 = 0LL;
        Windows::Internal::StringReference::StringReference(&string, L"Windows.Foundation.ExtensionCatalog");
        v7 = string;
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v32);
        v6 = Windows::Foundation::ActivateInstance<Windows::Foundation::IExtensionCatalog>((__int64)v7, &v32);
        if ( v6 >= 0 )
        {
          v8 = v32;
          v30 = 0LL;
          v9 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v32 + 48LL);
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v30);
          Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)&v34, a2);
          v6 = v9(v8, v34, (__int64 *)&v30);
          if ( v6 >= 0 )
          {
            v10 = 0LL;
            v11 = 0LL;
            v36 = 0LL;
            v37 = 0LL;
            v28[0] = 0;
            v12 = *v30;
            v34 = 0LL;
            v35 = 0LL;
            if ( (*(int (__fastcall **)(__int64 *, _BYTE *))(v12 + 56))(v30, v28) >= 0 )
            {
              do
              {
                if ( !v28[0] )
                  break;
                v13 = (__int64)v30;
                v29 = 0LL;
                v14 = *(int (__fastcall **)(__int64, void **))(*v30 + 48);
                Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v29);
                if ( v14(v13, &v29) >= 0 )
                {
                  if ( v10 != v37
                    || (v16 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                                &v34,
                                v10 + 1,
                                v15),
                        v10 = v35,
                        v11 = v34,
                        v16 >= 0) )
                  {
                    v35 = ++v10;
                    v17 = (__int64 *)(v11 + 2 * v10 - 2);
                    if ( v17 )
                    {
                      *v17 = (__int64)v29;
                      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v17);
                    }
                  }
                }
                v18 = (*(__int64 (__fastcall **)(__int64 *, _BYTE *))(*v30 + 64))(v30, v28);
                Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v29);
              }
              while ( v18 >= 0 );
            }
            v31 = 0LL;
            Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v31);
            Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)&v34, a2);
            v6 = CExtensionStateManager::CreateInstance(v19, v34, v20, &v31);
            if ( v6 >= 0 )
            {
              MutexW = CreateMutexW(0LL, 0, L"__EXTENSION_POINTS_STATE_MUTEX__");
              v6 = CExtensionStateLock::TryLock(&MutexW);
              if ( v6 >= 0 )
              {
                for ( i = 0LL; i < v10; ++i )
                {
                  v29 = 0LL;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
                  if ( (int)CExtensionListItem::CreateInstance(
                              *((struct Windows::Foundation::IExtensionRegistration **)v11 + i),
                              v31,
                              v22,
                              &v29) >= 0 )
                  {
                    v24 = v3[1];
                    if ( v24 != v3[3]
                      || (int)CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                                v3,
                                v24 + 1,
                                v23) >= 0 )
                    {
                      v25 = (__int64 *)(*v3 + 8 * v3[1]++);
                      if ( v25 )
                      {
                        *v25 = (__int64)v29;
                        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v25);
                      }
                    }
                  }
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
                }
              }
              CExtensionStateLock::~CExtensionStateLock(&MutexW);
            }
            Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v31);
            if ( v11 )
            {
              if ( v10 )
              {
                v26 = (__int64 *)v11;
                do
                {
                  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(v26++);
                  --v10;
                }
                while ( v10 );
              }
              CoTaskMemFree(v11);
            }
          }
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v30);
        }
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v32);
      }
    }
  }
  return (unsigned int)v6;
}
