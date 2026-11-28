/*
 * XREFs of ?_Initialize@CExtensionList@@AEAAJPEBG0@Z @ 0x18021E474
 * Callers:
 *     ?CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x180217C60 (-CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x1800287EC (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x1800577F4 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006A79C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$?0$0CE@@StringReference@Internal@Windows@@QEAA@AEAY0CE@$$CBG@Z @ 0x1800844D4 (--$-0$0CE@@StringReference@Internal@Windows@@QEAA@AEAY0CE@$$CBG@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x1801B5174 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicy.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18020E154 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180210B38 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$ActivateInstance@UIExtensionCatalog@Foundation@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIExtensionCatalog@01@@Z @ 0x18021532C (--$ActivateInstance@UIExtensionCatalog@Foundation@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__.c)
 *     ??1CExtensionStateLock@@QEAA@XZ @ 0x180216A44 (--1CExtensionStateLock@@QEAA@XZ.c)
 *     ?CreateInstance@CExtensionListItem@@SAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExtensionStateManager@@AEBU_GUID@@PEAPEAX@Z @ 0x180217D54 (-CreateInstance@CExtensionListItem@@SAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExten.c)
 *     ?CreateInstance@CExtensionStateManager@@SAJPEBGPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@Z @ 0x180217E0C (-CreateInstance@CExtensionStateManager@@SAJPEBGPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?TryLock@CExtensionStateLock@@QEAAJXZ @ 0x18021C87C (-TryLock@CExtensionStateLock@@QEAAJXZ.c)
 *     ?_GetLastExtensionCatalogWriteTime@CExtensionList@@AEAAJPEAU_FILETIME@@@Z @ 0x18021DEA4 (-_GetLastExtensionCatalogWriteTime@CExtensionList@@AEAAJPEAU_FILETIME@@@Z.c)
 *     ?_GetRegKeyLastWriteTime@@YAJPEAUHKEY__@@PEBG1W4REG_LAST_WRITE_OPTION@@PEAU_FILETIME@@@Z @ 0x18021E170 (-_GetRegKeyLastWriteTime@@YAJPEAUHKEY__@@PEBG1W4REG_LAST_WRITE_OPTION@@PEAU_FILETIME@@@Z.c)
 *     ?_RecordUsageDataLastWriteTime@CExtensionList@@AEAAJXZ @ 0x18021FB0C (-_RecordUsageDataLastWriteTime@CExtensionList@@AEAAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CExtensionList::_Initialize(CExtensionList *this, char *a2, const unsigned __int16 *a3)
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
  void *v15; // r8
  int v16; // eax
  __int64 *v17; // rcx
  int v18; // ebx
  const unsigned __int16 *v19; // rcx
  struct _GUID *v20; // r8
  unsigned __int64 i; // rdi
  struct _GUID *v22; // r8
  void *v23; // r8
  __int64 v24; // rcx
  int v25; // eax
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 *v28; // rcx
  __int64 *v29; // rdi
  _BYTE v31[8]; // [rsp+30h] [rbp-49h] BYREF
  void *v32; // [rsp+38h] [rbp-41h] BYREF
  __int64 *v33; // [rsp+40h] [rbp-39h] BYREF
  struct IExtensionStateManager *v34; // [rsp+48h] [rbp-31h] BYREF
  __int64 v35; // [rsp+50h] [rbp-29h] BYREF
  HANDLE MutexW; // [rsp+58h] [rbp-21h] BYREF
  HSTRING v37; // [rsp+60h] [rbp-19h] BYREF
  __int64 v38; // [rsp+68h] [rbp-11h]
  __int64 v39; // [rsp+70h] [rbp-9h]
  __int64 v40; // [rsp+78h] [rbp-1h]
  HSTRING string; // [rsp+80h] [rbp+7h] BYREF

  v3 = (_QWORD *)((char *)this + 32);
  CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>>::RemoveAll((__int64)this + 32);
  v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)this + 72,
         a2,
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
        v35 = 0LL;
        Windows::Internal::StringReference::StringReference(&string, L"Windows.Foundation.ExtensionCatalog");
        v7 = string;
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v35);
        v6 = Windows::Foundation::ActivateInstance<Windows::Foundation::IExtensionCatalog>((__int64)v7, &v35);
        if ( v6 >= 0 )
        {
          v8 = v35;
          v33 = 0LL;
          v9 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v35 + 48LL);
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v33);
          Windows::Internal::StringReference::_ConstructorHelper(
            (Windows::Internal::StringReference *)&v37,
            (const WCHAR *)a2);
          v6 = v9(v8, v37, (__int64 *)&v33);
          if ( v6 >= 0 )
          {
            v10 = 0LL;
            v39 = 0LL;
            v11 = 0LL;
            v40 = 0LL;
            v31[0] = 0;
            v12 = *v33;
            v37 = 0LL;
            v38 = 0LL;
            if ( (*(int (__fastcall **)(__int64 *, _BYTE *))(v12 + 56))(v33, v31) >= 0 )
            {
              do
              {
                if ( !v31[0] )
                  break;
                v13 = (__int64)v33;
                v32 = 0LL;
                v14 = *(int (__fastcall **)(__int64, void **))(*v33 + 48);
                Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v32);
                if ( v14(v13, &v32) >= 0 )
                {
                  if ( v10 != v40
                    || (v16 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                                &v37,
                                v10 + 1,
                                v15),
                        v10 = v38,
                        v11 = v37,
                        v16 >= 0) )
                  {
                    v38 = ++v10;
                    v17 = (__int64 *)(v11 + 2 * v10 - 2);
                    if ( v17 )
                    {
                      *v17 = (__int64)v32;
                      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v17);
                    }
                  }
                }
                v18 = (*(__int64 (__fastcall **)(__int64 *, _BYTE *))(*v33 + 64))(v33, v31);
                Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v32);
              }
              while ( v18 >= 0 );
            }
            v34 = 0LL;
            Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v34);
            Windows::Internal::StringReference::_ConstructorHelper(
              (Windows::Internal::StringReference *)&v37,
              (const WCHAR *)a2);
            v6 = CExtensionStateManager::CreateInstance(v19, v37, v20, &v34);
            if ( v6 >= 0 )
            {
              MutexW = CreateMutexW(0LL, 0, L"__EXTENSION_POINTS_STATE_MUTEX__");
              v6 = CExtensionStateLock::TryLock(&MutexW);
              if ( v6 >= 0 )
              {
                for ( i = 0LL; i < v10; ++i )
                {
                  v32 = 0LL;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
                  if ( (int)CExtensionListItem::CreateInstance(
                              *((struct Windows::Foundation::IExtensionRegistration **)v11 + i),
                              v34,
                              v22,
                              &v32) >= 0 )
                  {
                    v24 = v3[1];
                    if ( v24 != v3[3]
                      || (v25 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                                  v3,
                                  v24 + 1,
                                  v23),
                          v24 = v3[1],
                          v25 >= 0) )
                    {
                      v26 = v24 + 1;
                      v27 = *v3 - 8LL;
                      v3[1] = v26;
                      v28 = (__int64 *)(v27 + 8 * v26);
                      if ( v28 )
                      {
                        *v28 = (__int64)v32;
                        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v28);
                      }
                    }
                  }
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
                }
              }
              CExtensionStateLock::~CExtensionStateLock(&MutexW);
            }
            Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v34);
            if ( v11 )
            {
              if ( v10 )
              {
                v29 = (__int64 *)v11;
                do
                {
                  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(v29++);
                  --v10;
                }
                while ( v10 );
              }
              CoTaskMemFree(v11);
            }
          }
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v33);
        }
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v35);
      }
    }
  }
  return (unsigned int)v6;
}
