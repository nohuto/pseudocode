/*
 * XREFs of ?_AttachFilterLeafConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@PEAUIObjectCollection@@@Z
 * Callers:
 *     ?_AddItemConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ?_CreateAndOrCondition@CViewFilterFactory@@AEAAJW4tagCONDITION_TYPE@@PEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z
 *     ?_CreateFileExtensionLeafCondition@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@PEBGAEBU_GUID@@PEAPEAX@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_ShouldGenerateCallerSpecifiedFilterLeafConditions@CViewFilterFactory@@AEAA_NXZ
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CViewFilterFactory::_AttachFilterLeafConditions(__int64 a1, int a2, struct IObjectCollection *a3)
{
  int Instance; // ebx
  const struct _GUID *v7; // rdx
  __int64 v8; // rcx
  unsigned __int64 v9; // rbx
  const unsigned __int16 *StringRawBuffer; // rax
  __int64 v11; // rdx
  WCHAR *v12; // r14
  PWSTR v13; // rax
  __int64 v14; // r9
  PWSTR v15; // rsi
  const struct _GUID *v16; // r9
  const struct _GUID *v17; // rdx
  __int64 v18; // rcx
  unsigned int v19; // esi
  WCHAR *v20; // rax
  __int64 v21; // r9
  const struct _GUID *v22; // r9
  unsigned __int64 i; // rsi
  void **v25; // [rsp+20h] [rbp-40h]
  HSTRING string; // [rsp+30h] [rbp-30h] BYREF
  void *v27; // [rsp+38h] [rbp-28h] BYREF
  PCWSTR pszStart; // [rsp+40h] [rbp-20h] BYREF
  __int64 v29; // [rsp+48h] [rbp-18h]
  __int64 v30; // [rsp+50h] [rbp-10h]
  struct IObjectCollection *v31; // [rsp+A0h] [rbp+40h] BYREF
  struct IObjectCollection *v32; // [rsp+B8h] [rbp+58h] BYREF

  Instance = 0;
  if ( WindowsIsStringEmpty(*(HSTRING *)(a1 + 56)) )
  {
    goto LABEL_46;
  }
  v31 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v31);
  Instance = CEnumerableObjectCollection::CreateInstance(v8, v7, (void **)&v31);
  if ( Instance >= 0 )
  {
    pszStart = 0LL;
    v29 = 0LL;
    v30 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszStart);
    v9 = -1LL;
    v29 = -1LL;
    v30 = -1LL;
    StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 56), 0LL);
    do
    {
      ++v9;
    }
    while ( StringRawBuffer[v9] );
    Instance = _AllocStringWorker<CTCoAllocPolicy>(
                 (__int64)&pszStart,
                 v11,
                 StringRawBuffer,
                 v9,
                 (__int64)v25,
                 (char **)&pszStart);
    if ( Instance >= 0 )
    {
      v12 = (WCHAR *)pszStart;
      do
      {
        v13 = StrChrW(v12, 0x3Bu);
        v15 = v13;
        if ( v13 )
        {
          *v13 = 0;
        }
        v32 = 0LL;
        Instance = CViewFilterFactory::_CreateFileExtensionLeafCondition((LPVOID *)a1, a2, v12, v14, (void **)&v32);
        if ( Instance >= 0 )
        {
          Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, struct IObjectCollection *))v31->lpVtbl->AddObject)(
                       v31,
                       v32);
        }
        if ( v15 )
        {
          v12 = v15 + 1;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
      }
      while ( v15 && Instance >= 0 );
      if ( Instance >= 0 )
      {
        if ( !*(_QWORD *)(a1 + 48)
          || (Instance = ((__int64 (__fastcall *)(struct IObjectCollection *))v31->lpVtbl->AddObject)(v31), Instance >= 0) )
        {
          v32 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
          Instance = CViewFilterFactory::_CreateAndOrCondition((LPVOID *)a1, 1u, v31, v16, (void **)&v32);
          if ( Instance >= 0 )
          {
            Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, struct IObjectCollection *))a3->lpVtbl->AddObject)(
                         a3,
                         v32);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
        }
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszStart);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v31);
  if ( Instance >= 0 )
  {
LABEL_46:
    if ( CViewFilterFactory::_ShouldGenerateCallerSpecifiedFilterLeafConditions((CViewFilterFactory *)a1) )
    {
      v32 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v32);
      Instance = CEnumerableObjectCollection::CreateInstance(v18, v17, (void **)&v32);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(_QWORD, struct IObjectCollection **))(**(_QWORD **)(a1 + 8) + 56LL))(
                     *(_QWORD *)(a1 + 8),
                     &v31);
        v19 = 0;
        if ( (_DWORD)v31 )
        {
          while ( Instance >= 0 )
          {
            string = 0LL;
            Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD, HSTRING *))(**(_QWORD **)(a1 + 8) + 48LL))(
                         *(_QWORD *)(a1 + 8),
                         v19,
                         &string);
            if ( Instance >= 0 && !WindowsIsStringEmpty(string) )
            {
              v27 = 0LL;
              v20 = (WCHAR *)WindowsGetStringRawBuffer(string, 0LL);
              Instance = CViewFilterFactory::_CreateFileExtensionLeafCondition((LPVOID *)a1, a2, v20, v21, &v27);
              if ( Instance >= 0 )
              {
                Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, void *))v32->lpVtbl->AddObject)(
                             v32,
                             v27);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
            }
            if ( string )
            {
              WindowsDeleteString(string);
            }
            if ( ++v19 >= (unsigned int)v31 )
            {
              goto LABEL_35;
            }
          }
        }
        else
        {
LABEL_35:
          if ( Instance >= 0 )
          {
            string = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
            Instance = CViewFilterFactory::_CreateAndOrCondition((LPVOID *)a1, 1u, v32, v22, (void **)&string);
            if ( Instance >= 0 )
            {
              Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, HSTRING))a3->lpVtbl->AddObject)(
                           a3,
                           string);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
          }
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v32);
    }
  }
  for ( i = 0LL;
        Instance >= 0;
        Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, _QWORD))a3->lpVtbl->AddObject)(
                     a3,
                     *(_QWORD *)(*(_QWORD *)(a1 + 16) + 8 * i++)) )
  {
    if ( i >= *(_QWORD *)(a1 + 24) )
    {
      break;
    }
  }
  return (unsigned int)Instance;
}
