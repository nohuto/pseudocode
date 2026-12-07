/*
 * XREFs of ?CreateConditionForExtensionList@@YAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@AEBU_tagpropertykey@@PEAPEBGIPEAPEAUICondition@@@Z
 * Callers:
 *     ?_CreateConditionHelper@SharingUI@@AEAAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@PEAPEAUICondition@@@Z
 *     ?_GetConditionForFileTypes@CPickerController@@AEAAJW4PICKER_TYPE@@PEAPEAUICondition@@@Z
 *     ?v_GetAppExtensionListCondition@CFilePickerController@@EEAAJW4EXTENSIONLIST_PINNED_OPTION@@PEAPEAUICondition@@@Z
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?_AddConditionToArray@@YAJAEAV?$CCoSimpleArray@PEAUICondition@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUICondition@@@@@@PEAUICondition@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 CreateConditionForExtensionList(int a1, int a2, int a3, __int64 a4, __int64 a5, unsigned int a6, ...)
{
  void **v6; // r13
  int Instance; // ebx
  struct ICondition **v11; // rsi
  unsigned __int64 v12; // rdi
  __int64 *v13; // rbx
  unsigned int v14; // r14d
  void *v15; // r8
  int v16; // eax
  __int64 *v17; // rbx
  void *v18; // r8
  int v19; // eax
  __int64 *v20; // rbx
  void *v21; // r8
  int v22; // eax
  __int64 v23; // rax
  __int64 *v24; // rbx
  void *v25; // r8
  unsigned __int64 v26; // r15
  _QWORD **v27; // r14
  unsigned int i; // r12d
  struct ICondition *v29; // rcx
  __int64 *v30; // rbx
  void *v31; // r8
  int v32; // eax
  __int64 v33; // rax
  LPVOID *ppv; // [rsp+28h] [rbp-A1h]
  struct IConditionFactory2 *v36; // [rsp+78h] [rbp-51h] BYREF
  __int64 v37; // [rsp+80h] [rbp-49h] BYREF
  __int16 v38; // [rsp+88h] [rbp-41h] BYREF
  __int64 v39; // [rsp+90h] [rbp-39h]
  struct ICondition **v40; // [rsp+A0h] [rbp-29h] BYREF
  unsigned __int64 v41; // [rsp+A8h] [rbp-21h]
  __int64 v42; // [rsp+B0h] [rbp-19h]
  __int64 v43; // [rsp+B8h] [rbp-11h]
  LPVOID pv; // [rsp+C0h] [rbp-9h] BYREF
  unsigned int v45[2]; // [rsp+C8h] [rbp-1h]
  __int64 v46; // [rsp+D0h] [rbp+7h]
  __int64 v47; // [rsp+D8h] [rbp+Fh]
  void **v49; // [rsp+148h] [rbp+7Fh] BYREF
  va_list va; // [rsp+148h] [rbp+7Fh]
  va_list va1; // [rsp+150h] [rbp+87h] BYREF

  va_start(va1, a6);
  va_start(va, a6);
  v49 = va_arg(va1, void **);
  v6 = v49;
  v36 = 0LL;
  *v49 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
  Instance = CoCreateInstance(
               &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
               0LL,
               1u,
               &GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
               (LPVOID *)&v36);
  if ( Instance < 0 )
  {
    goto LABEL_47;
  }
  v40 = 0LL;
  v11 = 0LL;
  v41 = 0LL;
  v12 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  if ( a1 )
  {
    v49 = 0LL;
    v13 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                        (__int64)va,
                        &v37);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v13);
    v38 = 11;
    if ( a1 == 1 )
    {
      LOWORD(v39) = -1;
      v14 = 0;
    }
    else
    {
      v14 = 0;
      LOWORD(v39) = 0;
    }
    ppv = 0LL;
    Instance = ((__int64 (__fastcall *)(struct IConditionFactory2 *, void *, __int64, __int16 *))v36->lpVtbl->CreateLeaf)(
                 v36,
                 &PKEY_AppContract_Pinned,
                 1LL,
                 &v38);
    if ( Instance >= 0 )
    {
      v16 = _AddConditionToArray(&v40, (__int64)v49, v15);
      v12 = v41;
      Instance = v16;
      v11 = v40;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)va);
    if ( Instance < 0 )
    {
      goto LABEL_42;
    }
  }
  else
  {
    v14 = 0;
  }
  if ( a2 )
  {
    v49 = 0LL;
    v17 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                        (__int64)va,
                        &v37);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v17);
    v38 = 11;
    LOWORD(v39) = 0;
    ppv = 0LL;
    Instance = ((__int64 (__fastcall *)(struct IConditionFactory2 *, void *, __int64, __int16 *))v36->lpVtbl->CreateLeaf)(
                 v36,
                 &PKEY_AppContract_Hidden,
                 1LL,
                 &v38);
    if ( Instance >= 0 )
    {
      v19 = _AddConditionToArray(&v40, (__int64)v49, v18);
      v12 = v41;
      Instance = v19;
      v11 = v40;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)va);
    if ( Instance < 0 )
    {
      goto LABEL_42;
    }
  }
  if ( a3 == 1 )
  {
    v49 = 0LL;
    v20 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                        (__int64)va,
                        &v37);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v20);
    v38 = 5;
    v39 = 0LL;
    ppv = 0LL;
    Instance = ((__int64 (__fastcall *)(struct IConditionFactory2 *, __int128 *, __int64, __int16 *))v36->lpVtbl->CreateLeaf)(
                 v36,
                 &PKEY_AppContract_Relevance,
                 4LL,
                 &v38);
    if ( Instance >= 0 )
    {
      v22 = _AddConditionToArray(&v40, (__int64)v49, v21);
      v12 = v41;
      Instance = v22;
      v11 = v40;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)va);
    if ( Instance < 0 )
    {
      goto LABEL_42;
    }
  }
  if ( !(unsigned int)operator==(a4, (__int64)&PKEY_Null) && a5 && a6 )
  {
    pv = 0LL;
    v23 = 0LL;
    *(_QWORD *)v45 = 0LL;
    v46 = 0LL;
    v47 = 0LL;
    while ( v14 < a6 )
    {
      v49 = 0LL;
      v24 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                          (__int64)va,
                          &v37);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v24);
      v38 = 31;
      v39 = *(_QWORD *)(a5 + 8LL * v14);
      ppv = 0LL;
      Instance = ((__int64 (__fastcall *)(struct IConditionFactory2 *, __int64, __int64, __int16 *))v36->lpVtbl->CreateLeaf)(
                   v36,
                   a4,
                   1LL,
                   &v38);
      if ( Instance >= 0 )
      {
        Instance = _AddConditionToArray(&pv, (__int64)v49, v25);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)va);
      v23 = 0LL;
      ++v14;
      if ( Instance < 0 )
      {
        v26 = *(_QWORD *)v45;
LABEL_28:
        v27 = (_QWORD **)pv;
        goto LABEL_29;
      }
    }
    v26 = *(_QWORD *)v45;
    if ( !*(_QWORD *)v45 )
    {
      goto LABEL_28;
    }
    v49 = 0LL;
    v30 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                        (__int64)va,
                        &v37);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v30);
    v27 = (_QWORD **)pv;
    Instance = SHCombineMultipleConditionsEx(
                 1LL,
                 (struct ICondition **)pv,
                 v26,
                 v36,
                 (const struct _GUID *)ppv,
                 (void **)v30);
    if ( Instance >= 0 )
    {
      v32 = _AddConditionToArray(&v40, (__int64)v49, v31);
      v12 = v41;
      Instance = v32;
      v11 = v40;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)va);
    v23 = 0LL;
LABEL_29:
    for ( i = 0; i < v26; v23 = i )
    {
      (*(void (__fastcall **)(_QWORD *))(*v27[v23] + 16LL))(v27[v23]);
      ++i;
    }
    if ( v27 )
    {
      CoTaskMemFree(v27);
    }
    v14 = 0;
    if ( Instance < 0 )
    {
      goto LABEL_42;
    }
  }
  if ( v12 )
  {
    if ( v12 == 1 )
    {
      v29 = *v11;
      *v6 = *v11;
      ((void (__fastcall *)(struct ICondition *))v29->lpVtbl->AddRef)(v29);
    }
    else
    {
      Instance = SHCombineMultipleConditionsEx(0LL, v11, v12, v36, (const struct _GUID *)ppv, v6);
    }
LABEL_42:
    if ( v12 )
    {
      v33 = 0LL;
      do
      {
        ((void (__fastcall *)(struct ICondition *))v11[v33]->lpVtbl->Release)(v11[v33]);
        v33 = ++v14;
      }
      while ( v14 < v12 );
    }
  }
  if ( v11 )
  {
    CoTaskMemFree(v11);
  }
LABEL_47:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
  return (unsigned int)Instance;
}
