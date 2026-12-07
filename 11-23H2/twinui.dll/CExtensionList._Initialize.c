/*
 * XREFs of ?_Initialize@CExtensionList@@AEAAJPEBG0@Z
 * Callers:
 *     ?CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??$?0$0CE@@StringReference@Internal@Windows@@QEAA@AEAY0CE@$$CBG@Z
 *     ??$ActivateInstance@V?$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??1CExtensionStateLock@@QEAA@XZ
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z
 *     ?_GetLastExtensionCatalogWriteTime@CExtensionList@@AEAAJPEAU_FILETIME@@@Z
 *     ?_GetRegKeyLastWriteTime@@YAJPEAUHKEY__@@PEBG1W4REG_LAST_WRITE_OPTION@@PEAU_FILETIME@@@Z
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?_RecordUsageDataLastWriteTime@CExtensionList@@AEAAJXZ
 *     ?CreateInstance@CExtensionListItem@@SAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExtensionStateManager@@AEBU_GUID@@PEAPEAX@Z
 *     ?CreateInstance@CExtensionStateManager@@SAJPEBGPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAXXZ
 *     ?TryLock@CExtensionStateLock@@QEAAJXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CExtensionList::_Initialize(
        CExtensionList *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  _QWORD *v3; // r12
  int v7; // ebx
  __int64 **v8; // rax
  _QWORD *v9; // rbx
  __int64 v10; // rax
  __int64 (__fastcall *v11)(_QWORD *, struct Windows::Foundation::IExtensionRegistration **, __int64 *); // rsi
  __int64 *v12; // rdi
  int v13; // eax
  __int64 (__fastcall *v14)(_QWORD *, HSTRING, __int64, __int64 *); // r14
  __int64 *v15; // rsi
  __int64 v16; // rdi
  struct Windows::Foundation::IExtensionRegistration **v17; // r15
  unsigned __int64 v18; // r14
  __int64 v19; // rax
  __int64 v20; // rbx
  int (__fastcall *v21)(__int64, __int64 *); // rsi
  __int64 *v22; // rdi
  void *v23; // r8
  int v24; // eax
  __int64 *v25; // rcx
  int v26; // ebx
  const unsigned __int16 *v27; // rcx
  const struct _GUID *v28; // r8
  unsigned __int64 i; // rdi
  const struct _GUID *v30; // r8
  void *v31; // r8
  __int64 v32; // rcx
  int v33; // eax
  __int64 v34; // rcx
  __int64 v35; // rax
  __int64 *v36; // rcx
  __int64 *v37; // rdi
  char v39[8]; // [rsp+30h] [rbp-99h] BYREF
  struct IExtensionStateManager *v40; // [rsp+38h] [rbp-91h] BYREF
  __int64 *v41; // [rsp+40h] [rbp-89h] BYREF
  HANDLE MutexW; // [rsp+48h] [rbp-81h] BYREF
  void *v43; // [rsp+50h] [rbp-79h] BYREF
  _QWORD *v44; // [rsp+58h] [rbp-71h] BYREF
  struct Windows::Foundation::IExtensionRegistration **v45; // [rsp+60h] [rbp-69h] BYREF
  __int64 v46; // [rsp+68h] [rbp-61h]
  __int64 v47; // [rsp+70h] [rbp-59h]
  __int64 v48; // [rsp+78h] [rbp-51h]
  HSTRING v49[4]; // [rsp+80h] [rbp-49h] BYREF
  HSTRING string; // [rsp+A0h] [rbp-29h] BYREF
  __int64 v51[4]; // [rsp+C0h] [rbp-9h] BYREF

  v3 = (_QWORD *)((char *)this + 32);
  CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>>::RemoveAll((__int64)this + 32);
  v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)this + 72,
         (__int64)a2,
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
        v44 = 0LL;
        Windows::Internal::StringReference::StringReference(&string, L"Windows.Foundation.ExtensionCatalog");
        v8 = (__int64 **)Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                           (__int64)&v44,
                           &MutexW);
        v7 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::IExtensionCatalog>>(
               (__int64)string,
               *v8);
        if ( v7 >= 0 )
        {
          v41 = 0LL;
          v9 = v44;
          v10 = *v44;
          if ( a3 )
          {
            v14 = *(__int64 (__fastcall **)(_QWORD *, HSTRING, __int64, __int64 *))(v10 + 56);
            v15 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                                (__int64)&v41,
                                &v40);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v15);
            Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v51, a3);
            v16 = v51[0];
            Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v49, a2);
            v13 = v14(v9, v49[0], v16, v15);
          }
          else
          {
            v11 = *(__int64 (__fastcall **)(_QWORD *, struct Windows::Foundation::IExtensionRegistration **, __int64 *))(v10 + 48);
            v12 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                                (__int64)&v41,
                                &MutexW);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v12);
            Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)&v45, a2);
            v13 = v11(v9, v45, v12);
          }
          v7 = v13;
          if ( v13 >= 0 )
          {
            v17 = 0LL;
            v39[0] = 0;
            v18 = 0LL;
            v45 = 0LL;
            v46 = 0LL;
            v19 = *v41;
            v47 = 0LL;
            v48 = 0LL;
            if ( (*(int (__fastcall **)(__int64 *, char *))(v19 + 56))(v41, v39) >= 0 )
            {
              do
              {
                if ( !v39[0] )
                {
                  break;
                }
                v20 = (__int64)v41;
                v40 = 0LL;
                v21 = *(int (__fastcall **)(__int64, __int64 *))(*v41 + 48);
                v22 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                                    (__int64)&v40,
                                    &MutexW);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v22);
                if ( v21(v20, v22) >= 0 )
                {
                  if ( v18 != v48
                    || (v24 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                                (__int64)&v45,
                                v18 + 1,
                                v23),
                        v18 = v46,
                        v17 = v45,
                        v24 >= 0) )
                  {
                    v46 = ++v18;
                    v25 = (__int64 *)&v17[v18 - 1];
                    if ( v25 )
                    {
                      *v25 = (__int64)v40;
                      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v25);
                    }
                  }
                }
                v26 = (*(__int64 (__fastcall **)(__int64 *, char *))(*v41 + 64))(v41, v39);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
              }
              while ( v26 >= 0 );
            }
            v40 = 0LL;
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v40);
            Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v49, a2);
            v7 = CExtensionStateManager::CreateInstance(v27, v49[0], v28, &v40);
            if ( v7 >= 0 )
            {
              MutexW = CreateMutexW(0LL, 0, L"__EXTENSION_POINTS_STATE_MUTEX__");
              v7 = CExtensionStateLock::TryLock(&MutexW);
              if ( v7 >= 0 )
              {
                for ( i = 0LL; i < v18; ++i )
                {
                  v43 = 0LL;
                  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v43);
                  if ( (int)CExtensionListItem::CreateInstance(v17[i], v40, v30, &v43) >= 0 )
                  {
                    v32 = v3[1];
                    if ( v32 != v3[3]
                      || (v33 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                                  (__int64)v3,
                                  v32 + 1,
                                  v31),
                          v32 = v3[1],
                          v33 >= 0) )
                    {
                      v34 = v32 + 1;
                      v35 = *v3 - 8LL;
                      v3[1] = v34;
                      v36 = (__int64 *)(v35 + 8 * v34);
                      if ( v36 )
                      {
                        *v36 = (__int64)v43;
                        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v36);
                      }
                    }
                  }
                  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v43);
                }
              }
              CExtensionStateLock::~CExtensionStateLock(&MutexW);
            }
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v40);
            if ( v17 )
            {
              if ( v18 )
              {
                v37 = (__int64 *)v17;
                do
                {
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v37++);
                  --v18;
                }
                while ( v18 );
              }
              CoTaskMemFree(v17);
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
      }
    }
  }
  return (unsigned int)v7;
}
