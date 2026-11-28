/*
 * XREFs of ?CreateConditionForExtensionList@@YAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@AEBU_tagpropertykey@@PEAPEBGIPEAPEAUICondition@@@Z @ 0x18040437C
 * Callers:
 *     ?_GetConditionForFileTypes@CPickerController@@AEAAJW4PICKER_TYPE@@PEAPEAUICondition@@@Z @ 0x180325BC8 (-_GetConditionForFileTypes@CPickerController@@AEAAJW4PICKER_TYPE@@PEAPEAUICondition@@@Z.c)
 *     ?v_GetAppExtensionListCondition@CFilePickerController@@EEAAJW4EXTENSIONLIST_PINNED_OPTION@@PEAPEAUICondition@@@Z @ 0x180343C90 (-v_GetAppExtensionListCondition@CFilePickerController@@EEAAJW4EXTENSIONLIST_PINNED_OPTION@@PEAPE.c)
 *     ?_CreateConditionHelper@SharingUI@@AEAAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@PEAPEAUICondition@@@Z @ 0x180394DD0 (-_CreateConditionHelper@SharingUI@@AEAAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OP.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCC0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180112966 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x180376768 (-SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactor.c)
 *     ?_AddConditionToArray@@YAJAEAV?$CCoSimpleArray@PEAUICondition@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUICondition@@@@@@PEAUICondition@@@Z @ 0x180406AE4 (-_AddConditionToArray@@YAJAEAV-$CCoSimpleArray@PEAUICondition@@$0PPPPPPPO@V-$CSimpleArrayStandar.c)
 */

__int64 CreateConditionForExtensionList(int a1, int a2, int a3, __int64 a4, __int64 a5, unsigned int a6, ...)
{
  void **v6; // r13
  int Instance; // ebx
  struct ICondition **v11; // rsi
  unsigned __int64 v12; // rdi
  __int64 *v13; // rbx
  unsigned int v14; // r14d
  int v15; // eax
  __int64 *v16; // rbx
  int v17; // eax
  __int64 *v18; // rbx
  int v19; // eax
  __int64 v20; // rax
  __int64 *v21; // rbx
  unsigned __int64 v22; // r15
  _QWORD **v23; // r14
  unsigned int i; // r12d
  struct ICondition *v25; // rcx
  __int64 *v26; // rbx
  int v27; // eax
  __int64 v28; // rax
  LPVOID *ppv; // [rsp+28h] [rbp-A1h]
  struct IConditionFactory2 *v31; // [rsp+78h] [rbp-51h] BYREF
  __int64 v32; // [rsp+80h] [rbp-49h] BYREF
  __int16 v33; // [rsp+88h] [rbp-41h] BYREF
  __int64 v34; // [rsp+90h] [rbp-39h]
  struct ICondition **v35; // [rsp+A0h] [rbp-29h] BYREF
  unsigned __int64 v36; // [rsp+A8h] [rbp-21h]
  __int64 v37; // [rsp+B0h] [rbp-19h]
  __int64 v38; // [rsp+B8h] [rbp-11h]
  LPVOID pv; // [rsp+C0h] [rbp-9h] BYREF
  unsigned int v40[2]; // [rsp+C8h] [rbp-1h]
  __int64 v41; // [rsp+D0h] [rbp+7h]
  __int64 v42; // [rsp+D8h] [rbp+Fh]
  void **v44; // [rsp+148h] [rbp+7Fh] BYREF
  va_list va; // [rsp+148h] [rbp+7Fh]
  va_list va1; // [rsp+150h] [rbp+87h] BYREF

  va_start(va1, a6);
  va_start(va, a6);
  v44 = va_arg(va1, void **);
  v6 = v44;
  v31 = 0LL;
  *v44 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
  Instance = CoCreateInstance(
               &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
               0LL,
               1u,
               &GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
               (LPVOID *)&v31);
  if ( Instance < 0 )
    goto LABEL_47;
  v35 = 0LL;
  v11 = 0LL;
  v36 = 0LL;
  v12 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  if ( a1 )
  {
    v44 = 0LL;
    v13 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                        (__int64)va,
                        &v32);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v13);
    v33 = 11;
    if ( a1 == 1 )
    {
      LOWORD(v34) = -1;
      v14 = 0;
    }
    else
    {
      v14 = 0;
      LOWORD(v34) = 0;
    }
    ppv = 0LL;
    Instance = ((__int64 (__fastcall *)(struct IConditionFactory2 *, void *, __int64, __int16 *))v31->lpVtbl->CreateLeaf)(
                 v31,
                 &PKEY_AppContract_Pinned,
                 1LL,
                 &v33);
    if ( Instance >= 0 )
    {
      v15 = _AddConditionToArray(&v35, v44);
      v12 = v36;
      Instance = v15;
      v11 = v35;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)va);
    if ( Instance < 0 )
      goto LABEL_42;
  }
  else
  {
    v14 = 0;
  }
  if ( a2 )
  {
    v44 = 0LL;
    v16 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                        (__int64)va,
                        &v32);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v16);
    v33 = 11;
    LOWORD(v34) = 0;
    ppv = 0LL;
    Instance = ((__int64 (__fastcall *)(struct IConditionFactory2 *, void *, __int64, __int16 *))v31->lpVtbl->CreateLeaf)(
                 v31,
                 &PKEY_AppContract_Hidden,
                 1LL,
                 &v33);
    if ( Instance >= 0 )
    {
      v17 = _AddConditionToArray(&v35, v44);
      v12 = v36;
      Instance = v17;
      v11 = v35;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)va);
    if ( Instance < 0 )
      goto LABEL_42;
  }
  if ( a3 == 1 )
  {
    v44 = 0LL;
    v18 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                        (__int64)va,
                        &v32);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v18);
    v33 = 5;
    v34 = 0LL;
    ppv = 0LL;
    Instance = ((__int64 (__fastcall *)(struct IConditionFactory2 *, __int128 *, __int64, __int16 *))v31->lpVtbl->CreateLeaf)(
                 v31,
                 &PKEY_AppContract_Relevance,
                 4LL,
                 &v33);
    if ( Instance >= 0 )
    {
      v19 = _AddConditionToArray(&v35, v44);
      v12 = v36;
      Instance = v19;
      v11 = v35;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)va);
    if ( Instance < 0 )
      goto LABEL_42;
  }
  if ( !(unsigned int)operator==(a4, (__int64)&PKEY_Null) && a5 && a6 )
  {
    pv = 0LL;
    v20 = 0LL;
    *(_QWORD *)v40 = 0LL;
    v41 = 0LL;
    v42 = 0LL;
    while ( v14 < a6 )
    {
      v44 = 0LL;
      v21 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                          (__int64)va,
                          &v32);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v21);
      v33 = 31;
      v34 = *(_QWORD *)(a5 + 8LL * v14);
      ppv = 0LL;
      Instance = ((__int64 (__fastcall *)(struct IConditionFactory2 *, __int64, __int64, __int16 *))v31->lpVtbl->CreateLeaf)(
                   v31,
                   a4,
                   1LL,
                   &v33);
      if ( Instance >= 0 )
        Instance = _AddConditionToArray(&pv, v44);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)va);
      v20 = 0LL;
      ++v14;
      if ( Instance < 0 )
      {
        v22 = *(_QWORD *)v40;
LABEL_28:
        v23 = (_QWORD **)pv;
        goto LABEL_29;
      }
    }
    v22 = *(_QWORD *)v40;
    if ( !*(_QWORD *)v40 )
      goto LABEL_28;
    v44 = 0LL;
    v26 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                        (__int64)va,
                        &v32);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v26);
    v23 = (_QWORD **)pv;
    Instance = SHCombineMultipleConditionsEx(
                 1LL,
                 (struct ICondition **)pv,
                 v22,
                 v31,
                 (const struct _GUID *)ppv,
                 (void **)v26);
    if ( Instance >= 0 )
    {
      v27 = _AddConditionToArray(&v35, v44);
      v12 = v36;
      Instance = v27;
      v11 = v35;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)va);
    v20 = 0LL;
LABEL_29:
    for ( i = 0; i < v22; v20 = i )
    {
      (*(void (__fastcall **)(_QWORD *))(*v23[v20] + 16LL))(v23[v20]);
      ++i;
    }
    if ( v23 )
      CoTaskMemFree(v23);
    v14 = 0;
    if ( Instance < 0 )
      goto LABEL_42;
  }
  if ( v12 )
  {
    if ( v12 == 1 )
    {
      v25 = *v11;
      *v6 = *v11;
      ((void (__fastcall *)(struct ICondition *))v25->lpVtbl->AddRef)(v25);
    }
    else
    {
      Instance = SHCombineMultipleConditionsEx(0LL, v11, v12, v31, (const struct _GUID *)ppv, v6);
    }
LABEL_42:
    if ( v12 )
    {
      v28 = 0LL;
      do
      {
        ((void (__fastcall *)(struct ICondition *))v11[v28]->lpVtbl->Release)(v11[v28]);
        v28 = ++v14;
      }
      while ( v14 < v12 );
    }
  }
  if ( v11 )
    CoTaskMemFree(v11);
LABEL_47:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
  return (unsigned int)Instance;
}
