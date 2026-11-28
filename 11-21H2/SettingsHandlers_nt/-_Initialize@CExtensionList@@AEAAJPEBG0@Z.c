/*
 * XREFs of ?_Initialize@CExtensionList@@AEAAJPEBG0@Z @ 0x1801EE28C
 * Callers:
 *     ?CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x1801E6EE8 (-CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180013378 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18005533C (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006A350 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x1800A225C (-EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTP.c)
 *     ??1?$CTSimpleArray@V?$ComPtr@UIExtensionRegistration@Foundation@Windows@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionRegistration@Foundation@Windows@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionRegistration@Foundation@Windows@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionRegistration@Foundation@Windows@@@WRL@Microsoft@@@@@@QEAA@XZ @ 0x1801E5744 (--1-$CTSimpleArray@V-$ComPtr@UIExtensionRegistration@Foundation@Windows@@@WRL@Microsoft@@$0PPPPP.c)
 *     ?Add@?$CTSimpleArray@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@@@@@QEAAJAEBV?$ComPtr@UIAppListItem@@@WRL@Microsoft@@PEA_K@Z @ 0x1801E5F3C (-Add@-$CTSimpleArray@V-$ComPtr@UIAppListItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@V-.c)
 *     ?CreateInstance@CExtensionListItem@@SAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExtensionStateManager@@AEBU_GUID@@PEAPEAX@Z @ 0x1801E6FE4 (-CreateInstance@CExtensionListItem@@SAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExten.c)
 *     ?CreateInstance@CExtensionStateManager@@SAJPEBGPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@Z @ 0x1801E712C (-CreateInstance@CExtensionStateManager@@SAJPEBGPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetRegKeyLastWriteTime@@YAJPEAUHKEY__@@PEBG1W4REG_LAST_WRITE_OPTION@@PEAU_FILETIME@@@Z @ 0x1801EE030 (-_GetRegKeyLastWriteTime@@YAJPEAUHKEY__@@PEBG1W4REG_LAST_WRITE_OPTION@@PEAU_FILETIME@@@Z.c)
 *     ?_RecordUsageDataLastWriteTime@CExtensionList@@AEAAJXZ @ 0x1801EFC00 (-_RecordUsageDataLastWriteTime@CExtensionList@@AEAAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CExtensionList::_Initialize(CExtensionList *this, const WCHAR *a2, const unsigned __int16 *a3)
{
  void **v3; // r14
  void *v5; // rcx
  unsigned __int64 v6; // r12
  unsigned __int64 v8; // rdi
  __int64 *v9; // rdi
  int v10; // esi
  HSTRING v11; // rbx
  struct IExtensionStateManager *v12; // rbx
  __int64 (__fastcall *v13)(struct IExtensionStateManager *, __int64, __int64 **); // rdi
  __int64 v14; // r13
  __int64 v15; // rax
  void *v16; // r8
  int v17; // eax
  struct IExtensionStateManager *v18; // rcx
  int v19; // ebx
  const unsigned __int16 *v20; // rcx
  const struct _GUID *v21; // r8
  int Instance; // eax
  struct IExtensionStateManager *v23; // rdi
  HANDLE MutexW; // rax
  void *v25; // rbx
  unsigned __int64 i; // r15
  const struct _GUID *v27; // r8
  void *v28; // rdx
  struct IExtensionStateManager **v29; // rdx
  __int64 *v30; // rcx
  struct IExtensionStateManager *v31; // rcx
  char v33[8]; // [rsp+30h] [rbp-69h] BYREF
  struct IExtensionStateManager *v34; // [rsp+38h] [rbp-61h] BYREF
  __int64 *v35; // [rsp+40h] [rbp-59h] BYREF
  struct IExtensionStateManager *v36; // [rsp+48h] [rbp-51h] BYREF
  __int64 v37; // [rsp+50h] [rbp-49h] BYREF
  unsigned __int64 v38; // [rsp+58h] [rbp-41h]
  __int64 v39; // [rsp+60h] [rbp-39h]
  __int64 v40; // [rsp+68h] [rbp-31h]
  HSTRING string; // [rsp+70h] [rbp-29h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+78h] [rbp-21h] BYREF
  HSTRING v43[4]; // [rsp+90h] [rbp-9h] BYREF

  v3 = (void **)((char *)this + 32);
  v5 = (void *)*((_QWORD *)this + 4);
  v6 = 0LL;
  if ( v5 )
  {
    v8 = 0LL;
    if ( v3[1] )
    {
      do
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)*v3 + v8++);
      while ( v8 < (unsigned __int64)v3[1] );
      v5 = *v3;
    }
    CoTaskMemFree(v5);
    *v3 = 0LL;
  }
  v9 = (__int64 *)((char *)this + 72);
  v3[1] = 0LL;
  v3[3] = 0LL;
  v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (_QWORD *)this + 9,
          (__int64)a2,
          0xFFFFFFFFFFFFFFFFuLL);
  if ( v10 >= 0 )
  {
    *((_QWORD *)this + 12) = 0LL;
    v10 = _GetRegKeyLastWriteTime(HKEY_CLASSES_ROOT, (__int64)L"Extensions\\ContractId", *v9, 0, (PFILETIME)&v34);
    if ( v10 >= 0 )
    {
      *((_QWORD *)this + 12) = v34;
      v10 = _GetRegKeyLastWriteTime(
              HKEY_CURRENT_USER,
              (__int64)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AppContract",
              *v9,
              1,
              (PFILETIME)this + 13);
      if ( v10 >= 0 )
      {
        CExtensionList::_RecordUsageDataLastWriteTime(this);
        v36 = 0LL;
        if ( WindowsCreateStringReference(L"Windows.Foundation.ExtensionCatalog", 0x23u, &hstringHeader, &string) < 0 )
          RaiseException(0xC000000D, 1u, 0, 0LL);
        v11 = string;
        if ( v36 )
          (*(void (__fastcall **)(struct IExtensionStateManager *))(*(_QWORD *)v36 + 16LL))(v36);
        v10 = RoActivateInstance(v11, &v34);
        if ( v10 >= 0 )
        {
          if ( *(_QWORD *)&GUID_07cee0d8_d555_4d61_9c37_01c194b0f208.Data1 == *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1
            && *(_QWORD *)GUID_07cee0d8_d555_4d61_9c37_01c194b0f208.Data4 == *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4 )
          {
            v12 = v34;
            v36 = v34;
            goto LABEL_20;
          }
          v10 = (**(__int64 (__fastcall ***)(struct IExtensionStateManager *, GUID *, struct IExtensionStateManager **))v34)(
                  v34,
                  &GUID_07cee0d8_d555_4d61_9c37_01c194b0f208,
                  &v36);
          (*(void (__fastcall **)(struct IExtensionStateManager *))(*(_QWORD *)v34 + 16LL))(v34);
        }
        if ( v10 < 0 )
        {
LABEL_46:
          v31 = v36;
          if ( v36 )
          {
            v36 = 0LL;
            (*(void (__fastcall **)(struct IExtensionStateManager *))(*(_QWORD *)v31 + 16LL))(v31);
          }
          return (unsigned int)v10;
        }
        v12 = v36;
LABEL_20:
        v35 = 0LL;
        v13 = *(__int64 (__fastcall **)(struct IExtensionStateManager *, __int64, __int64 **))(*(_QWORD *)v12 + 48LL);
        Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)&v37, a2);
        v10 = v13(v12, v37, &v35);
        if ( v10 >= 0 )
        {
          v33[0] = 0;
          v14 = 0LL;
          v37 = 0LL;
          v38 = 0LL;
          v15 = *v35;
          v39 = 0LL;
          v40 = 0LL;
          if ( (*(int (__fastcall **)(__int64 *, char *))(v15 + 56))(v35, v33) >= 0 )
          {
            do
            {
              if ( !v33[0] )
                break;
              v34 = 0LL;
              if ( (*(int (__fastcall **)(__int64 *, struct IExtensionStateManager **))(*v35 + 48))(v35, &v34) >= 0 )
                CTSimpleArray<Microsoft::WRL::ComPtr<IAppListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppListItem>>>::Add(
                  (__int64)&v37,
                  (__int64 *)&v34,
                  v16);
              v17 = (*(__int64 (__fastcall **)(__int64 *, char *))(*v35 + 64))(v35, v33);
              v18 = v34;
              v19 = v17;
              if ( v34 )
              {
                v34 = 0LL;
                (*(void (__fastcall **)(struct IExtensionStateManager *))(*(_QWORD *)v18 + 16LL))(v18);
              }
            }
            while ( v19 >= 0 );
            v6 = v38;
            v14 = v37;
          }
          v34 = 0LL;
          Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v43, a2);
          Instance = CExtensionStateManager::CreateInstance(v20, v43[0], v21, (void **)&v34);
          v23 = v34;
          v10 = Instance;
          if ( Instance >= 0 )
          {
            MutexW = CreateMutexW(0LL, 0, L"__EXTENSION_POINTS_STATE_MUTEX__");
            v25 = MutexW;
            if ( MutexW )
            {
              WaitForSingleObject(MutexW, 0xFFFFFFFF);
              v10 = 0;
              for ( i = 0LL; i < v6; ++i )
              {
                v34 = 0LL;
                Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v34);
                if ( (int)CExtensionListItem::CreateInstance(
                            *(struct Windows::Foundation::IExtensionRegistration **)(v14 + 8 * i),
                            v23,
                            v27,
                            (void **)&v34) >= 0 )
                {
                  v28 = v3[1];
                  if ( v28 != v3[3]
                    || (int)CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>>::EnsureCapacity(
                              (__int64)v3,
                              (unsigned __int64)v28 + 1) >= 0 )
                  {
                    v3[1] = (char *)v3[1] + 1;
                    v29 = (struct IExtensionStateManager **)((char *)*v3 + 8 * ((__int64)v3[1] - 1));
                    if ( v29 )
                    {
                      *v29 = v34;
                      if ( v34 )
                        (*(void (__fastcall **)(struct IExtensionStateManager *))(*(_QWORD *)v34 + 8LL))(v34);
                    }
                  }
                }
                Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v34);
              }
              ReleaseMutex(v25);
              CloseHandle(v25);
            }
            else
            {
              v10 = -2147467259;
            }
          }
          if ( v23 )
            (*(void (__fastcall **)(struct IExtensionStateManager *))(*(_QWORD *)v23 + 16LL))(v23);
          CTSimpleArray<Microsoft::WRL::ComPtr<Windows::Foundation::IExtensionRegistration>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<Windows::Foundation::IExtensionRegistration>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<Windows::Foundation::IExtensionRegistration>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<Windows::Foundation::IExtensionRegistration>>>::~CTSimpleArray<Microsoft::WRL::ComPtr<Windows::Foundation::IExtensionRegistration>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<Windows::Foundation::IExtensionRegistration>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<Windows::Foundation::IExtensionRegistration>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<Windows::Foundation::IExtensionRegistration>>>((__int64)&v37);
        }
        v30 = v35;
        if ( v35 )
        {
          v35 = 0LL;
          (*(void (__fastcall **)(__int64 *))(*v30 + 16))(v30);
        }
        goto LABEL_46;
      }
    }
  }
  return (unsigned int)v10;
}
