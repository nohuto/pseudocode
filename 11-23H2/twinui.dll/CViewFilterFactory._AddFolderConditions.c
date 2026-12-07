/*
 * XREFs of ?_AddFolderConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z
 * Callers:
 *     ?GetViewFilterCondition@CViewFilterFactory@@QEAAJW4FILTER_CONDITION_FLAGS@@PEAPEAUIFilterCondition@@@Z
 * Callees:
 *     ?_CreateAndOrCondition@CViewFilterFactory@@AEAAJW4tagCONDITION_TYPE@@PEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z
 *     ?_CreateLeafCondition@CViewFilterFactory@@AEAAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBG3AEBU_GUID@@PEAPEAX@Z
 *     ?_CreateNotCondition@CViewFilterFactory@@AEAAJPEAUICondition@@AEBU_GUID@@PEAPEAX@Z
 *     ?_ShouldGenerateFilterLeafConditions@CViewFilterFactory@@AEAA_NXZ
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall CViewFilterFactory::_AddFolderConditions(
        LPVOID *a1,
        const struct _GUID *a2,
        char a3,
        struct ICondition *a4)
{
  int v6; // r13d
  int Instance; // edi
  const struct _GUID *v9; // rdx
  __int64 v10; // rcx
  struct IObjectCollection *v11; // rbx
  _QWORD *v12; // rax
  char v13; // r14
  const PROPERTYKEY *v14; // r14
  const PROPERTYKEY *v15; // rdx
  const struct _GUID *v16; // r8
  const struct _GUID *v17; // rdx
  __int64 v18; // rcx
  const struct _GUID *v19; // rdx
  __int64 v20; // rcx
  const struct _GUID *v21; // r9
  const struct _GUID *v22; // r9
  const struct _GUID *v23; // r9
  const struct _GUID *v24; // r9
  const struct _GUID *v26; // [rsp+38h] [rbp-49h]
  const struct _GUID *v27; // [rsp+38h] [rbp-49h]
  struct ICondition *v28; // [rsp+48h] [rbp-39h] BYREF
  void *v29; // [rsp+50h] [rbp-31h] BYREF
  struct IObjectCollection *v30; // [rsp+58h] [rbp-29h] BYREF
  struct IObjectCollection *v31; // [rsp+60h] [rbp-21h] BYREF
  void *v32; // [rsp+68h] [rbp-19h] BYREF
  void *v33; // [rsp+70h] [rbp-11h] BYREF
  struct IObjectCollection *v34; // [rsp+78h] [rbp-9h] BYREF
  struct IObjectCollection *v35; // [rsp+80h] [rbp-1h] BYREF
  struct tagPROPVARIANT v36; // [rsp+88h] [rbp+7h] BYREF
  struct tagPROPVARIANT v37; // [rsp+A0h] [rbp+1Fh] BYREF

  v6 = (int)a2;
  Instance = 0;
  v34 = 0LL;
  v35 = 0LL;
  if ( (_DWORD)a2 != 1 )
  {
    v28 = a4;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v28);
    v12 = &v28;
    v13 = 2;
    v11 = (struct IObjectCollection *)a4;
    goto LABEL_9;
  }
  Instance = CEnumerableObjectCollection::CreateInstance((__int64)a1, a2, (void **)&v34);
  if ( Instance >= 0 )
  {
    v28 = 0LL;
    v36.vt = 19;
    v36.lVal = 0x10000;
    Instance = CViewFilterFactory::_CreateLeafCondition(
                 a1,
                 &PKEY_SFGAOFlags,
                 v6 + 13,
                 &v36,
                 L"System.StructuredQueryType.AllBitsSet",
                 &pszDefault,
                 v26,
                 (void **)&v28);
    if ( Instance >= 0 )
    {
      Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, struct ICondition *))v34->lpVtbl->AddObject)(
                   v34,
                   v28);
      if ( Instance >= 0 )
      {
        Instance = CEnumerableObjectCollection::CreateInstance(v10, v9, (void **)&v35);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
    if ( Instance >= 0 )
    {
      v11 = v35;
      v29 = v35;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v29);
      v12 = &v29;
      v13 = 1;
LABEL_9:
      v33 = v11;
      *v12 = 0LL;
      if ( (v13 & 2) != 0 )
      {
        v13 &= ~2u;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v28);
      }
      if ( (v13 & 1) != 0 )
      {
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v29);
      }
      v31 = v11;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v31);
      v30 = 0LL;
      v14 = &PKEY_Link_TargetSFGAOFlags;
      if ( (a3 & 0x42) != 0 || CViewFilterFactory::_ShouldGenerateFilterLeafConditions((CViewFilterFactory *)a1) )
      {
        v28 = 0LL;
        v37.vt = 19;
        v37.lVal = 0x400000;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
        v15 = &PKEY_Link_TargetSFGAOFlags;
        if ( v6 != 1 )
        {
          v15 = &PKEY_SFGAOFlags;
        }
        Instance = CViewFilterFactory::_CreateLeafCondition(
                     a1,
                     v15,
                     0xEu,
                     &v37,
                     L"System.StructuredQueryType.AllBitsSet",
                     &pszDefault,
                     v26,
                     (void **)&v28);
        if ( Instance >= 0 )
        {
          v29 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
          Instance = CViewFilterFactory::_CreateNotCondition(a1, v28, v16, &v29);
          if ( Instance >= 0 )
          {
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v30);
            Instance = CEnumerableObjectCollection::CreateInstance(v18, v17, (void **)&v30);
            if ( Instance >= 0 )
            {
              Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, void *))v30->lpVtbl->AddObject)(v30, v29);
              if ( Instance >= 0 )
              {
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v31);
                Instance = CEnumerableObjectCollection::CreateInstance(v20, v19, (void **)&v31);
              }
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
      }
      v32 = 0LL;
      v36.vt = 19;
      v36.lVal = 805306368;
      if ( Instance >= 0 )
      {
        if ( v6 != 1 )
        {
          v14 = &PKEY_SFGAOFlags;
        }
        Instance = CViewFilterFactory::_CreateLeafCondition(
                     a1,
                     v14,
                     0xEu,
                     &v36,
                     L"System.StructuredQueryType.AllBitsSet",
                     &pszDefault,
                     v26,
                     &v32);
        if ( Instance >= 0 )
        {
          Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, void *))v31->lpVtbl->AddObject)(v31, v32);
          if ( Instance >= 0 )
          {
            v28 = 0LL;
            v36.lVal = 545259520;
            Instance = CViewFilterFactory::_CreateLeafCondition(
                         a1,
                         v14,
                         0xEu,
                         &v36,
                         L"System.StructuredQueryType.AllBitsSet",
                         &pszDefault,
                         v27,
                         (void **)&v28);
            if ( Instance >= 0 )
            {
              Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, struct ICondition *))v31->lpVtbl->AddObject)(
                           v31,
                           v28);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
            if ( Instance >= 0 && v30 )
            {
              v29 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
              Instance = CViewFilterFactory::_CreateAndOrCondition(a1, 1u, v31, v21, &v29);
              if ( Instance >= 0 )
              {
                Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, void *))v30->lpVtbl->AddObject)(
                             v30,
                             v29);
                if ( Instance >= 0 )
                {
                  v28 = 0LL;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
                  Instance = CViewFilterFactory::_CreateAndOrCondition(a1, 0, v30, v22, (void **)&v28);
                  if ( Instance >= 0 )
                  {
                    Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, struct ICondition *))v11->lpVtbl->AddObject)(
                                 v11,
                                 v28);
                  }
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
                }
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
            }
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v30);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v31);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v33);
      if ( Instance >= 0 && v6 == 1 )
      {
        v32 = 0LL;
        Instance = CViewFilterFactory::_CreateAndOrCondition(a1, 1u, v35, v23, &v32);
        if ( Instance >= 0 )
        {
          Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, void *))v34->lpVtbl->AddObject)(v34, v32);
          if ( Instance >= 0 )
          {
            v33 = 0LL;
            Instance = CViewFilterFactory::_CreateAndOrCondition(a1, 0, v34, v24, &v33);
            if ( Instance >= 0 )
            {
              Instance = ((__int64 (__fastcall *)(struct ICondition *, void *))a4->lpVtbl->Load)(a4, v33);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
      }
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v35);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v34);
  return (unsigned int)Instance;
}
