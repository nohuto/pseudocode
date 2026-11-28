/*
 * XREFs of ?_Initialize@CExtensionList@@AEAAJPEBG0@Z @ 0x18040499C
 * Callers:
 *     ?CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x180401D28 (-CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800104F8 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18003F220 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180060B40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180127C9C (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ??$ActivateInstance@V?$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180132E38 (--$ActivateInstance@V-$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Foundation.c)
 *     ??$?0$0CE@@StringReference@Internal@Windows@@QEAA@AEAY0CE@$$CBG@Z @ 0x180295130 (--$-0$0CE@@StringReference@Internal@Windows@@QEAA@AEAY0CE@$$CBG@Z.c)
 *     ??1CExtensionStateLock@@QEAA@XZ @ 0x180400F2C (--1CExtensionStateLock@@QEAA@XZ.c)
 *     ?CreateInstance@CExtensionListItem@@SAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExtensionStateManager@@AEBU_GUID@@PEAPEAX@Z @ 0x180401E20 (-CreateInstance@CExtensionListItem@@SAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExten.c)
 *     ?CreateInstance@CExtensionStateManager@@SAJPEBGPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@Z @ 0x180401EF4 (-CreateInstance@CExtensionStateManager@@SAJPEBGPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x18040390C (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicy.c)
 *     ?TryLock@CExtensionStateLock@@QEAAJXZ @ 0x180403D0C (-TryLock@CExtensionStateLock@@QEAAJXZ.c)
 *     ?_GetLastExtensionCatalogWriteTime@CExtensionList@@AEAAJPEAU_FILETIME@@@Z @ 0x1804043CC (-_GetLastExtensionCatalogWriteTime@CExtensionList@@AEAAJPEAU_FILETIME@@@Z.c)
 *     ?_GetRegKeyLastWriteTime@@YAJPEAUHKEY__@@PEBG1W4REG_LAST_WRITE_OPTION@@PEAU_FILETIME@@@Z @ 0x180404750 (-_GetRegKeyLastWriteTime@@YAJPEAUHKEY__@@PEBG1W4REG_LAST_WRITE_OPTION@@PEAU_FILETIME@@@Z.c)
 *     ?_RecordUsageDataLastWriteTime@CExtensionList@@AEAAJXZ @ 0x180405A0C (-_RecordUsageDataLastWriteTime@CExtensionList@@AEAAJXZ.c)
 */

__int64 __fastcall CExtensionList::_Initialize(CExtensionList *this, const unsigned __int16 *a2, const WCHAR *a3)
{
  _QWORD *v3; // r15
  int v7; // ebx
  _QWORD *v8; // rbx
  __int64 v9; // rax
  __int64 (__fastcall *v10)(_QWORD *, struct Windows::Foundation::IExtensionRegistration **, __int64 **); // rdi
  int v11; // eax
  __int64 (__fastcall *v12)(_QWORD *, HSTRING, __int64, __int64 **); // rsi
  __int64 v13; // rdi
  unsigned __int64 v14; // rsi
  struct Windows::Foundation::IExtensionRegistration **v15; // r14
  __int64 v16; // rax
  __int64 v17; // rbx
  int (__fastcall *v18)(__int64, void **); // rdi
  void *v19; // r8
  int v20; // eax
  __int64 *v21; // rcx
  int v22; // ebx
  const unsigned __int16 *v23; // rcx
  const struct _GUID *v24; // r8
  unsigned __int64 i; // rdi
  const struct _GUID *v26; // r8
  void *v27; // r8
  __int64 v28; // rdx
  __int64 *v29; // rcx
  __int64 *v30; // rdi
  char v32[8]; // [rsp+30h] [rbp-99h] BYREF
  void *v33; // [rsp+38h] [rbp-91h] BYREF
  __int64 *v34; // [rsp+40h] [rbp-89h] BYREF
  struct IExtensionStateManager *v35; // [rsp+48h] [rbp-81h] BYREF
  _QWORD *v36; // [rsp+50h] [rbp-79h] BYREF
  HANDLE MutexW; // [rsp+58h] [rbp-71h] BYREF
  struct Windows::Foundation::IExtensionRegistration **v38; // [rsp+60h] [rbp-69h] BYREF
  __int64 v39; // [rsp+68h] [rbp-61h]
  __int64 v40; // [rsp+70h] [rbp-59h]
  __int64 v41; // [rsp+78h] [rbp-51h]
  HSTRING v42[4]; // [rsp+80h] [rbp-49h] BYREF
  HSTRING string; // [rsp+A0h] [rbp-29h] BYREF
  __int64 v44[4]; // [rsp+C0h] [rbp-9h] BYREF

  v3 = (_QWORD *)((char *)this + 32);
  CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>>::RemoveAll((__int64)this + 32);
  v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)this + 72,
         a2,
         0xFFFFFFFFFFFFFFFFuLL);
  if ( v7 >= 0 )
  {
    v7 = CExtensionList::_GetLastExtensionCatalogWriteTime(this, (struct _FILETIME *)this + 12);
    if ( v7 >= 0 )
    {
      v7 = _GetRegKeyLastWriteTime(
             HKEY_CURRENT_USER,
             (__int64)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AppContract",
             *((_QWORD *)this + 9),
             1,
             (PFILETIME)this + 13);
      if ( v7 >= 0 )
      {
        CExtensionList::_RecordUsageDataLastWriteTime(this);
        v36 = 0LL;
        Windows::Internal::StringReference::StringReference(&string, L"Windows.Foundation.ExtensionCatalog");
        v7 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::IExtensionCatalog>>(
               (__int64)string,
               (__int64 *)&v36);
        if ( v7 >= 0 )
        {
          v34 = 0LL;
          v8 = v36;
          v9 = *v36;
          if ( a3 )
          {
            v12 = *(__int64 (__fastcall **)(_QWORD *, HSTRING, __int64, __int64 **))(v9 + 56);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v34);
            Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v44, a3);
            v13 = v44[0];
            Windows::Internal::StringReference::_ConstructorHelper(
              (Windows::Internal::StringReference *)v42,
              (const WCHAR *)a2);
            v11 = v12(v8, v42[0], v13, &v34);
          }
          else
          {
            v10 = *(__int64 (__fastcall **)(_QWORD *, struct Windows::Foundation::IExtensionRegistration **, __int64 **))(v9 + 48);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v34);
            Windows::Internal::StringReference::_ConstructorHelper(
              (Windows::Internal::StringReference *)&v38,
              (const WCHAR *)a2);
            v11 = v10(v8, v38, &v34);
          }
          v7 = v11;
          if ( v11 >= 0 )
          {
            v14 = 0LL;
            v40 = 0LL;
            v15 = 0LL;
            v41 = 0LL;
            v32[0] = 0;
            v16 = *v34;
            v38 = 0LL;
            v39 = 0LL;
            if ( (*(int (__fastcall **)(__int64 *, char *))(v16 + 56))(v34, v32) >= 0 )
            {
              do
              {
                if ( !v32[0] )
                  break;
                v17 = (__int64)v34;
                v33 = 0LL;
                v18 = *(int (__fastcall **)(__int64, void **))(*v34 + 48);
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v33);
                if ( v18(v17, &v33) >= 0 )
                {
                  if ( v14 != v41
                    || (v20 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                                (__int64)&v38,
                                v14 + 1,
                                v19),
                        v14 = v39,
                        v15 = v38,
                        v20 >= 0) )
                  {
                    v39 = ++v14;
                    v21 = (__int64 *)&v15[v14 - 1];
                    if ( v21 )
                    {
                      *v21 = (__int64)v33;
                      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v21);
                    }
                  }
                }
                v22 = (*(__int64 (__fastcall **)(__int64 *, char *))(*v34 + 64))(v34, v32);
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v33);
              }
              while ( v22 >= 0 );
            }
            v35 = 0LL;
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v35);
            Windows::Internal::StringReference::_ConstructorHelper(
              (Windows::Internal::StringReference *)v42,
              (const WCHAR *)a2);
            v7 = CExtensionStateManager::CreateInstance(v23, v42[0], v24, &v35);
            if ( v7 >= 0 )
            {
              MutexW = CreateMutexW(0LL, 0, L"__EXTENSION_POINTS_STATE_MUTEX__");
              v7 = CExtensionStateLock::TryLock(&MutexW);
              if ( v7 >= 0 )
              {
                for ( i = 0LL; i < v14; ++i )
                {
                  v33 = 0LL;
                  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v33);
                  if ( (int)CExtensionListItem::CreateInstance(v15[i], v35, v26, &v33) >= 0 )
                  {
                    v28 = v3[1];
                    if ( v28 != v3[3]
                      || (int)CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                                (__int64)v3,
                                v28 + 1,
                                v27) >= 0 )
                    {
                      v29 = (__int64 *)(*v3 + 8 * v3[1]++);
                      if ( v29 )
                      {
                        *v29 = (__int64)v33;
                        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v29);
                      }
                    }
                  }
                  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v33);
                }
              }
              CExtensionStateLock::~CExtensionStateLock(&MutexW);
            }
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v35);
            if ( v15 )
            {
              if ( v14 )
              {
                v30 = (__int64 *)v15;
                do
                {
                  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v30++);
                  --v14;
                }
                while ( v14 );
              }
              CoTaskMemFree(v15);
            }
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v34);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v36);
      }
    }
  }
  return (unsigned int)v7;
}
