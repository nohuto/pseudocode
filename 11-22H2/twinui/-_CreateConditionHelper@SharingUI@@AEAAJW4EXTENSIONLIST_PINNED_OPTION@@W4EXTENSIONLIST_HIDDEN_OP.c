/*
 * XREFs of ?_CreateConditionHelper@SharingUI@@AEAAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@PEAPEAUICondition@@@Z @ 0x180394DD0
 * Callers:
 *     ?_EnumApps@SharingUI@@AEAAJPEAUIExtensionList@@I0PEAVElement@DirectUI@@PEAI@Z @ 0x180395388 (-_EnumApps@SharingUI@@AEAAJPEAUIExtensionList@@I0PEAVElement@DirectUI@@PEAI@Z.c)
 *     ?_EnumMFUApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAPEAU2@PEAI@Z @ 0x180395600 (-_EnumMFUApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAPEAU2@PEAI@Z.c)
 *     ?_EnumPinnedApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAI@Z @ 0x180395854 (-_EnumPinnedApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCC0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180100480 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ?SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x180376768 (-SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactor.c)
 *     ?CreateConditionForExtensionList@@YAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@AEBU_tagpropertykey@@PEAPEBGIPEAPEAUICondition@@@Z @ 0x18040437C (-CreateConditionForExtensionList@@YAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTIO.c)
 */

__int64 __fastcall SharingUI::_CreateConditionHelper(
        _QWORD *a1,
        unsigned int a2,
        __int64 a3,
        unsigned int a4,
        void **a5)
{
  void **v5; // r13
  __int64 v7; // r12
  int Instance; // ebx
  struct ICondition **v10; // rsi
  unsigned __int64 v11; // rdi
  __int64 *v12; // rbx
  int ConditionForExtensionList; // eax
  void *v14; // r8
  void **v15; // r15
  int v16; // eax
  void ***v17; // rcx
  __int64 *v18; // rbx
  void *v19; // r8
  void **v20; // r14
  int v21; // eax
  void ***v22; // rax
  void **v23; // rax
  unsigned int v24; // r14d
  void **v25; // rax
  LPVOID *ppv; // [rsp+20h] [rbp-60h]
  void **v28; // [rsp+40h] [rbp-40h] BYREF
  struct IConditionFactory2 *v29; // [rsp+48h] [rbp-38h] BYREF
  __int64 v30; // [rsp+50h] [rbp-30h] BYREF
  struct ICondition **v31; // [rsp+58h] [rbp-28h] BYREF
  unsigned __int64 v32; // [rsp+60h] [rbp-20h]
  __int64 v33; // [rsp+68h] [rbp-18h]
  __int64 v34; // [rsp+70h] [rbp-10h]

  v5 = a5;
  v7 = 0LL;
  v29 = 0LL;
  *a5 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
  Instance = CoCreateInstance(
               &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
               0LL,
               1u,
               &GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
               (LPVOID *)&v29);
  if ( Instance < 0 || !a1[56] )
    goto LABEL_28;
  v28 = 0LL;
  v31 = 0LL;
  v10 = 0LL;
  v32 = 0LL;
  v11 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  v12 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                      (__int64)&v28,
                      &a5);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v12);
  ConditionForExtensionList = CreateConditionForExtensionList(
                                a2,
                                1LL,
                                a4,
                                &PKEY_DataObjectFormat,
                                a1[55],
                                *((_DWORD *)a1 + 112),
                                v12);
  v15 = 0LL;
  Instance = ConditionForExtensionList;
  if ( ConditionForExtensionList >= 0 )
  {
    v15 = v28;
    if ( !v28 )
    {
LABEL_10:
      if ( a1[60] <= (unsigned __int64)v15 )
        goto LABEL_21;
      a5 = v15;
      v18 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                          (__int64)&a5,
                          &v30);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v18);
      Instance = CreateConditionForExtensionList(
                   a2,
                   1LL,
                   a4,
                   &PKEY_AppContract_SupportedFileTypes,
                   a1[59],
                   *((_DWORD *)a1 + 120),
                   v18);
      if ( Instance >= 0 )
      {
        v20 = a5;
        if ( a5 )
        {
          Instance = (int)v15;
          if ( v11 != v7
            || (v21 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                        (__int64)&v31,
                        v11 + 1,
                        v19),
                v11 = v32,
                Instance = v21,
                v10 = v31,
                v21 >= 0) )
          {
            v22 = (void ***)&v10[v11++];
            if ( v22 )
              *v22 = v20;
          }
          v23 = a5;
          if ( Instance >= 0 )
            v23 = v15;
          a5 = v23;
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
      if ( Instance >= 0 )
      {
LABEL_21:
        if ( v11 )
          Instance = SHCombineMultipleConditionsEx(1LL, v10, v11, v29, (const struct _GUID *)ppv, v5);
      }
      goto LABEL_23;
    }
    v16 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
            (__int64)&v31,
            1uLL,
            v14);
    v10 = v31;
    Instance = v16;
    v11 = v32;
    if ( v16 >= 0 )
    {
      v11 = v32 + 1;
      v32 = v11;
      v17 = (void ***)&v31[v11 - 1];
      if ( v17 )
      {
        *v17 = v15;
        v15 = 0LL;
LABEL_9:
        v7 = v34;
        v28 = 0LL;
        goto LABEL_10;
      }
    }
    v15 = 0LL;
    if ( v16 >= 0 )
      goto LABEL_9;
  }
LABEL_23:
  v24 = (unsigned int)v15;
  if ( v11 )
  {
    v25 = v15;
    do
    {
      ((void (__fastcall *)(struct ICondition *))v10[(_QWORD)v25]->lpVtbl->Release)(v10[(_QWORD)v25]);
      v25 = (void **)++v24;
    }
    while ( v24 < v11 );
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
  if ( v10 )
    CoTaskMemFree(v10);
LABEL_28:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
  return (unsigned int)Instance;
}
