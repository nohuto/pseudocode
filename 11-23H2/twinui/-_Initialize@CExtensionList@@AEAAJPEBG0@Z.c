/*
 * XREFs of ?_Initialize@CExtensionList@@AEAAJPEBG0@Z @ 0x180407218
 * Callers:
 *     ?CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x180404664 (-CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800127E4 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCB0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180037D20 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003C840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x1800FFE00 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ??$ActivateInstance@V?$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801609CC (--$ActivateInstance@V-$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Foundation.c)
 *     ??$?0$0CE@@StringReference@Internal@Windows@@QEAA@AEAY0CE@$$CBG@Z @ 0x1802AD938 (--$-0$0CE@@StringReference@Internal@Windows@@QEAA@AEAY0CE@$$CBG@Z.c)
 *     ??1CExtensionStateLock@@QEAA@XZ @ 0x180403860 (--1CExtensionStateLock@@QEAA@XZ.c)
 *     ?CreateInstance@CExtensionListItem@@SAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExtensionStateManager@@AEBU_GUID@@PEAPEAX@Z @ 0x18040475C (-CreateInstance@CExtensionListItem@@SAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExten.c)
 *     ?CreateInstance@CExtensionStateManager@@SAJPEBGPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@Z @ 0x180404838 (-CreateInstance@CExtensionStateManager@@SAJPEBGPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x1804062BC (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicy.c)
 *     ?TryLock@CExtensionStateLock@@QEAAJXZ @ 0x1804066CC (-TryLock@CExtensionStateLock@@QEAAJXZ.c)
 *     ?_GetLastExtensionCatalogWriteTime@CExtensionList@@AEAAJPEAU_FILETIME@@@Z @ 0x180406C48 (-_GetLastExtensionCatalogWriteTime@CExtensionList@@AEAAJPEAU_FILETIME@@@Z.c)
 *     ?_GetRegKeyLastWriteTime@@YAJPEAUHKEY__@@PEBG1W4REG_LAST_WRITE_OPTION@@PEAU_FILETIME@@@Z @ 0x180406FCC (-_GetRegKeyLastWriteTime@@YAJPEAUHKEY__@@PEBG1W4REG_LAST_WRITE_OPTION@@PEAU_FILETIME@@@Z.c)
 *     ?_RecordUsageDataLastWriteTime@CExtensionList@@AEAAJXZ @ 0x180408318 (-_RecordUsageDataLastWriteTime@CExtensionList@@AEAAJXZ.c)
 */

__int64 __fastcall CExtensionList::_Initialize(CExtensionList *this, const WCHAR *a2, const WCHAR *a3)
{
  _QWORD *v3; // r12
  __int64 v7; // r9
  int v8; // ebx
  __int64 **v9; // rax
  _QWORD *v10; // rbx
  __int64 v11; // rax
  __int64 (__fastcall *v12)(_QWORD *, struct Windows::Foundation::IExtensionRegistration **, __int64 *); // rsi
  __int64 *v13; // rdi
  int v14; // eax
  __int64 (__fastcall *v15)(_QWORD *, HSTRING, __int64, __int64 *); // r14
  __int64 *v16; // rsi
  __int64 v17; // rdi
  struct Windows::Foundation::IExtensionRegistration **v18; // r15
  unsigned __int64 v19; // r14
  __int64 v20; // rax
  __int64 v21; // rbx
  int (__fastcall *v22)(__int64, __int64 *); // rsi
  __int64 *v23; // rdi
  void *v24; // r8
  int v25; // eax
  __int64 *v26; // rcx
  int v27; // ebx
  const unsigned __int16 *v28; // rcx
  const struct _GUID *v29; // r8
  unsigned __int64 i; // rdi
  const struct _GUID *v31; // r8
  void *v32; // r8
  __int64 v33; // rcx
  int v34; // eax
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 *v37; // rcx
  __int64 *v38; // rdi
  char v40[8]; // [rsp+30h] [rbp-99h] BYREF
  struct IExtensionStateManager *v41; // [rsp+38h] [rbp-91h] BYREF
  __int64 *v42; // [rsp+40h] [rbp-89h] BYREF
  HANDLE MutexW; // [rsp+48h] [rbp-81h] BYREF
  void *v44; // [rsp+50h] [rbp-79h] BYREF
  _QWORD *v45; // [rsp+58h] [rbp-71h] BYREF
  struct Windows::Foundation::IExtensionRegistration **v46; // [rsp+60h] [rbp-69h] BYREF
  __int64 v47; // [rsp+68h] [rbp-61h]
  __int64 v48; // [rsp+70h] [rbp-59h]
  __int64 v49; // [rsp+78h] [rbp-51h]
  HSTRING v50[4]; // [rsp+80h] [rbp-49h] BYREF
  HSTRING string; // [rsp+A0h] [rbp-29h] BYREF
  __int64 v52[4]; // [rsp+C0h] [rbp-9h] BYREF

  v3 = (_QWORD *)((char *)this + 32);
  CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>>::RemoveAll((__int64)this + 32);
  v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)this + 72,
         (__int64)a2,
         0xFFFFFFFFFFFFFFFFuLL,
         v7);
  if ( v8 >= 0 )
  {
    v8 = CExtensionList::_GetLastExtensionCatalogWriteTime(this, (struct _FILETIME *)this + 12);
    if ( v8 >= 0 )
    {
      v8 = _GetRegKeyLastWriteTime(
             HKEY_CURRENT_USER,
             (__int64)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AppContract",
             *((_QWORD *)this + 9),
             1,
             (PFILETIME)this + 13);
      if ( v8 >= 0 )
      {
        CExtensionList::_RecordUsageDataLastWriteTime(this);
        v45 = 0LL;
        Windows::Internal::StringReference::StringReference(&string, L"Windows.Foundation.ExtensionCatalog");
        v9 = (__int64 **)Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                           (__int64)&v45,
                           &MutexW);
        v8 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::IExtensionCatalog>>(
               (__int64)string,
               *v9);
        if ( v8 >= 0 )
        {
          v42 = 0LL;
          v10 = v45;
          v11 = *v45;
          if ( a3 )
          {
            v15 = *(__int64 (__fastcall **)(_QWORD *, HSTRING, __int64, __int64 *))(v11 + 56);
            v16 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                                (__int64)&v42,
                                &v41);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v16);
            Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v52, a3);
            v17 = v52[0];
            Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v50, a2);
            v14 = v15(v10, v50[0], v17, v16);
          }
          else
          {
            v12 = *(__int64 (__fastcall **)(_QWORD *, struct Windows::Foundation::IExtensionRegistration **, __int64 *))(v11 + 48);
            v13 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                                (__int64)&v42,
                                &MutexW);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v13);
            Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)&v46, a2);
            v14 = v12(v10, v46, v13);
          }
          v8 = v14;
          if ( v14 >= 0 )
          {
            v18 = 0LL;
            v40[0] = 0;
            v19 = 0LL;
            v46 = 0LL;
            v47 = 0LL;
            v20 = *v42;
            v48 = 0LL;
            v49 = 0LL;
            if ( (*(int (__fastcall **)(__int64 *, char *))(v20 + 56))(v42, v40) >= 0 )
            {
              do
              {
                if ( !v40[0] )
                  break;
                v21 = (__int64)v42;
                v41 = 0LL;
                v22 = *(int (__fastcall **)(__int64, __int64 *))(*v42 + 48);
                v23 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                                    (__int64)&v41,
                                    &MutexW);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v23);
                if ( v22(v21, v23) >= 0 )
                {
                  if ( v19 != v49
                    || (v25 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                                (__int64)&v46,
                                v19 + 1,
                                v24),
                        v19 = v47,
                        v18 = v46,
                        v25 >= 0) )
                  {
                    v47 = ++v19;
                    v26 = (__int64 *)&v18[v19 - 1];
                    if ( v26 )
                    {
                      *v26 = (__int64)v41;
                      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v26);
                    }
                  }
                }
                v27 = (*(__int64 (__fastcall **)(__int64 *, char *))(*v42 + 64))(v42, v40);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
              }
              while ( v27 >= 0 );
            }
            v41 = 0LL;
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v41);
            Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v50, a2);
            v8 = CExtensionStateManager::CreateInstance(v28, v50[0], v29, &v41);
            if ( v8 >= 0 )
            {
              MutexW = CreateMutexW(0LL, 0, L"__EXTENSION_POINTS_STATE_MUTEX__");
              v8 = CExtensionStateLock::TryLock(&MutexW);
              if ( v8 >= 0 )
              {
                for ( i = 0LL; i < v19; ++i )
                {
                  v44 = 0LL;
                  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v44);
                  if ( (int)CExtensionListItem::CreateInstance(v18[i], v41, v31, &v44) >= 0 )
                  {
                    v33 = v3[1];
                    if ( v33 != v3[3]
                      || (v34 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                                  (__int64)v3,
                                  v33 + 1,
                                  v32),
                          v33 = v3[1],
                          v34 >= 0) )
                    {
                      v35 = v33 + 1;
                      v36 = *v3 - 8LL;
                      v3[1] = v35;
                      v37 = (__int64 *)(v36 + 8 * v35);
                      if ( v37 )
                      {
                        *v37 = (__int64)v44;
                        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v37);
                      }
                    }
                  }
                  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v44);
                }
              }
              CExtensionStateLock::~CExtensionStateLock(&MutexW);
            }
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v41);
            if ( v18 )
            {
              if ( v19 )
              {
                v38 = (__int64 *)v18;
                do
                {
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v38++);
                  --v19;
                }
                while ( v19 );
              }
              CoTaskMemFree(v18);
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
      }
    }
  }
  return (unsigned int)v8;
}
