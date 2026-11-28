/*
 * XREFs of ?_CreateFilterCondition@CDataTransferBrokerCallbacks@@AEAAJPEAUIDataTransferBroker@@PEAPEAUICondition@@@Z @ 0x180376DE4
 * Callers:
 *     ?RetrieveQuickLinks@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@@Z @ 0x1803766A0 (-RetrieveQuickLinks@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCC0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FCB0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180100480 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ?SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x180376768 (-SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactor.c)
 */

__int64 __fastcall CDataTransferBrokerCallbacks::_CreateFilterCondition(
        CDataTransferBrokerCallbacks *this,
        struct IDataTransferBroker *a2,
        struct ICondition **a3)
{
  int Instance; // ebx
  __int64 v6; // rax
  struct ICondition **v7; // rsi
  unsigned __int64 v8; // rdi
  unsigned int v9; // r15d
  __int64 v10; // rbx
  __int64 *v11; // rbx
  void *v12; // r8
  __int64 v13; // r12
  int v14; // eax
  __int64 *v15; // rax
  __int64 v16; // rax
  unsigned int v17; // r15d
  __int64 v18; // rax
  __int64 (__fastcall *v19)(struct IDataTransferBroker *, _QWORD, __int64 *); // rbx
  __int64 *v20; // rbx
  void *v21; // r8
  __int64 v22; // r12
  int v23; // eax
  __int64 *v24; // rax
  __int64 v25; // rax
  unsigned int v26; // r14d
  __int64 v27; // rax
  LPVOID *ppv; // [rsp+20h] [rbp-89h]
  __int64 v30; // [rsp+70h] [rbp-39h] BYREF
  __int64 v31; // [rsp+78h] [rbp-31h] BYREF
  __int64 v32; // [rsp+80h] [rbp-29h] BYREF
  __int64 v33; // [rsp+88h] [rbp-21h]
  __int64 v34; // [rsp+90h] [rbp-19h]
  __int16 v35; // [rsp+98h] [rbp-11h] BYREF
  __int64 v36; // [rsp+A0h] [rbp-9h]
  struct ICondition **v37; // [rsp+B0h] [rbp+7h] BYREF
  unsigned __int64 v38; // [rsp+B8h] [rbp+Fh]
  __int64 v39; // [rsp+C0h] [rbp+17h]
  __int64 v40; // [rsp+C8h] [rbp+1Fh]
  CDataTransferBrokerCallbacks *v41; // [rsp+110h] [rbp+67h] BYREF
  __int64 v42; // [rsp+120h] [rbp+77h] BYREF
  struct IConditionFactory2 *v43; // [rsp+128h] [rbp+7Fh] BYREF

  v41 = this;
  *a3 = 0LL;
  v43 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
  Instance = CoCreateInstance(
               &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
               0LL,
               1u,
               &GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
               (LPVOID *)&v43);
  if ( Instance >= 0 )
  {
    v6 = *(_QWORD *)a2;
    v7 = 0LL;
    v37 = 0LL;
    v8 = 0LL;
    v38 = 0LL;
    v39 = 0LL;
    v40 = 0LL;
    Instance = (*(__int64 (__fastcall **)(struct IDataTransferBroker *, CDataTransferBrokerCallbacks **))(v6 + 72))(
                 a2,
                 &v41);
    v9 = 0;
    if ( Instance >= 0 )
    {
      while ( 1 )
      {
        v10 = *(_QWORD *)a2;
        if ( v9 >= (unsigned int)v41 )
          break;
        v32 = 0LL;
        v33 = 0LL;
        v34 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
        v33 = -1LL;
        v34 = -1LL;
        Instance = (*(__int64 (__fastcall **)(struct IDataTransferBroker *, _QWORD, __int64 *))(v10 + 80))(a2, v9, &v32);
        if ( Instance >= 0 )
        {
          v42 = 0LL;
          v11 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                              (__int64)&v42,
                              &v30);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v11);
          v35 = 31;
          v36 = v32;
          ppv = 0LL;
          Instance = ((__int64 (__fastcall *)(struct IConditionFactory2 *, const PROPERTYKEY *, __int64, __int16 *))v43->lpVtbl->CreateLeaf)(
                       v43,
                       &PKEY_DataObjectFormat,
                       1LL,
                       &v35);
          if ( Instance >= 0 )
          {
            v13 = v42;
            Instance = 0;
            if ( v8 != v40
              || (v14 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                          (__int64)&v37,
                          v8 + 1,
                          v12),
                  v8 = v38,
                  Instance = v14,
                  v7 = v37,
                  v14 >= 0) )
            {
              v38 = ++v8;
              v15 = (__int64 *)&v7[v8 - 1];
              if ( v15 )
                *v15 = v13;
            }
            v16 = v42;
            if ( Instance >= 0 )
              v16 = 0LL;
            v42 = v16;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
        ++v9;
        if ( Instance < 0 )
          goto LABEL_33;
      }
      Instance = (*(__int64 (__fastcall **)(struct IDataTransferBroker *, __int64 *))(v10 + 88))(a2, &v42);
      v17 = 0;
      if ( Instance >= 0 )
      {
        while ( v17 < (unsigned int)v42 )
        {
          v18 = *(_QWORD *)a2;
          v32 = 0LL;
          v33 = 0LL;
          v34 = 0LL;
          v19 = *(__int64 (__fastcall **)(struct IDataTransferBroker *, _QWORD, __int64 *))(v18 + 96);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
          v33 = -1LL;
          v34 = -1LL;
          Instance = v19(a2, v17, &v32);
          if ( Instance >= 0 )
          {
            v30 = 0LL;
            v20 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                                (__int64)&v30,
                                &v31);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v20);
            v35 = 31;
            v36 = v32;
            ppv = 0LL;
            Instance = ((__int64 (__fastcall *)(struct IConditionFactory2 *, __int128 *, __int64, __int16 *))v43->lpVtbl->CreateLeaf)(
                         v43,
                         &PKEY_AppContract_SupportedFileTypes,
                         1LL,
                         &v35);
            if ( Instance >= 0 )
            {
              v22 = v30;
              Instance = 0;
              if ( v8 != v40
                || (v23 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                            (__int64)&v37,
                            v8 + 1,
                            v21),
                    v8 = v38,
                    Instance = v23,
                    v7 = v37,
                    v23 >= 0) )
              {
                v38 = ++v8;
                v24 = (__int64 *)&v7[v8 - 1];
                if ( v24 )
                  *v24 = v22;
              }
              v25 = v30;
              if ( Instance >= 0 )
                v25 = 0LL;
              v30 = v25;
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
          ++v17;
          if ( Instance < 0 )
            goto LABEL_33;
        }
        if ( v8 )
          Instance = SHCombineMultipleConditionsEx(1LL, v7, v8, v43, (const struct _GUID *)ppv, (void **)a3);
        else
          Instance = -2144927168;
      }
    }
LABEL_33:
    v26 = 0;
    if ( v8 )
    {
      v27 = 0LL;
      do
      {
        ((void (__fastcall *)(struct ICondition *))v7[v27]->lpVtbl->Release)(v7[v27]);
        v27 = ++v26;
      }
      while ( v26 < v8 );
    }
    if ( v7 )
      CoTaskMemFree(v7);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
  return (unsigned int)Instance;
}
