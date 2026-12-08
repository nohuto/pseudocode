/*
 * XREFs of ?ProcessResetEvent@@YAXIIPEAUINotificationDispatcher@@PEAUIItemCollection@@PEAVCObservableItemCollectionSink@@PEAUIObjectCollection@@VWeakRef@WRL@Microsoft@@@Z
 * Callers:
 *     ?_HandleCollectionResetEvent@CObservableItemCollection@@AEAAJXZ
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_183c6780391331a899f97b441430d141___::Run
 * Callees:
 *     ??$CreateRefCountedObj@V?$CLocalSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$CLocalSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@@@@@@WRL@Microsoft@@XZ
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIAsyncResetTaskCallback@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIAsyncResetTaskCallback@@@WRL@Microsoft@@@Details@12@@Z
 *     ??0TranslateResetEvent@@QEAA@AEBU0@@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@V?$CTPolicyLocalMem@UTranslateResetEvent@@@@V?$CSimpleArrayStandardCompareHelper@UTranslateResetEvent@@@@V?$CSimpleArrayStandardMergeHelper@UTranslateResetEvent@@@@@@QEAAJ_K0@Z
 *     ?ContinueAsyncResetOperation@CObservableItemCollectionSink@@QEAA_NXZ
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     BeginInvoke__lambda_b62b57cb627ecc77a35b5e251ce4857a___
 *     WPP_SF_qd
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall ProcessResetEvent(
        unsigned int a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        CObservableItemCollectionSink *a5,
        struct IObjectCollection *a6,
        __int64 *a7)
{
  bool v9; // di
  struct IShellItemVtbl *v10; // rbx
  int v11; // esi
  unsigned int v12; // r14d
  HRESULT (__stdcall *GetAt)(IObjectCollection *, UINT, const IID *const, void **); // rdi
  __int64 (__fastcall *v14)(__int64, _QWORD, _QWORD, GUID *, struct IShellItemVtbl **); // rdi
  ULONG (__stdcall *v15)(IShellItem *); // rdx
  ULONG (__stdcall *v16)(IShellItem *); // rcx
  TranslateResetEvent *v17; // rcx
  __int64 *v18; // rcx
  ULONG (__stdcall *Release)(IShellItem *); // rdx
  ULONG (__stdcall *v20)(IShellItem *); // rcx
  TranslateResetEvent *v21; // rcx
  __int64 v22; // r8
  __int64 v24; // [rsp+20h] [rbp-91h]
  unsigned int v26; // [rsp+38h] [rbp-79h] BYREF
  unsigned int v27; // [rsp+3Ch] [rbp-75h]
  __int64 v28; // [rsp+40h] [rbp-71h] BYREF
  struct IShellItem v29; // [rsp+48h] [rbp-69h] BYREF
  __int64 v30; // [rsp+50h] [rbp-61h] BYREF
  struct IObjectCollection *v31; // [rsp+58h] [rbp-59h]
  _DWORD v32[2]; // [rsp+60h] [rbp-51h] BYREF
  struct IShellItem v33; // [rsp+68h] [rbp-49h] BYREF
  CObservableItemCollectionSink *v34; // [rsp+70h] [rbp-41h]
  __int64 v35; // [rsp+78h] [rbp-39h]
  __int64 *v36; // [rsp+80h] [rbp-31h]
  struct IShellItemVtbl *v37; // [rsp+88h] [rbp-29h] BYREF
  struct IShellItemVtbl *v38; // [rsp+90h] [rbp-21h] BYREF
  __int64 v39; // [rsp+98h] [rbp-19h] BYREF
  unsigned int v40; // [rsp+A0h] [rbp-11h] BYREF
  int v41; // [rsp+A4h] [rbp-Dh] BYREF
  __int64 v42; // [rsp+A8h] [rbp-9h] BYREF

  v35 = a3;
  v34 = a5;
  v31 = a6;
  v36 = a7;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
  {
    WPP_SF_qd(WPP_GLOBAL_Control->Logger, 0x17u, a3, a4, a1);
  }
  if ( ((int (__fastcall *)(struct IObjectCollection *, unsigned int *))a6->lpVtbl->GetCount)(a6, &v40) >= 0 )
  {
    v9 = CObservableItemCollectionSink::ContinueAsyncResetOperation((RTL_SRWLOCK *)a5);
    CreateRefCountedObj<CLocalSimpleArray<TranslateResetEvent,4294967294>,>((__int64 *)&v38);
    v10 = v38;
    v11 = 0;
    if ( !v38 )
    {
      v11 = -2147024882;
    }
    v12 = 0;
    while ( v9 )
    {
      if ( v11 < 0 )
      {
        goto LABEL_31;
      }
      if ( v12 >= v40 || v12 >= a1 )
      {
        goto LABEL_38;
      }
      v39 = 0LL;
      GetAt = v31->lpVtbl->GetAt;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v39);
      if ( ((int (__fastcall *)(struct IObjectCollection *, _QWORD, GUID *, __int64 *))GetAt)(
             v31,
             v12,
             &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
             &v39) >= 0 )
      {
        v37 = 0LL;
        v14 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, GUID *, struct IShellItemVtbl **))(*(_QWORD *)a4 + 56LL);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v37);
        v11 = v14(a4, a2, v12, &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987, &v37);
        if ( v11 >= 0 )
        {
          v11 = (*((__int64 (__fastcall **)(struct IShellItemVtbl *, _QWORD, _QWORD))v37->QueryInterface + 8))(
                  v37,
                  0LL,
                  0LL);
          if ( v11 >= 0 )
          {
            if ( (*((int (__fastcall **)(struct IShellItemVtbl *, __int64, int *))v37->QueryInterface + 6))(
                   v37,
                   v39,
                   &v41) < 0
              || v41 )
            {
              v26 = v12;
              v27 = 0;
              v28 = 0LL;
              v11 = 0;
              Release = v10->Release;
              if ( Release != (ULONG (__stdcall *)(IShellItem *))v10->GetParent
                || (v11 = CTSimpleArray<TranslateResetEvent,4294967294,CTPolicyLocalMem<TranslateResetEvent>,CSimpleArrayStandardCompareHelper<TranslateResetEvent>,CSimpleArrayStandardMergeHelper<TranslateResetEvent>>::_EnsureCapacity(
                            (__int64)&v10->AddRef,
                            (unsigned __int64)Release + 1),
                    v11 >= 0) )
              {
                v20 = v10->Release;
                v10->Release = (ULONG (__stdcall *)(IShellItem *))((char *)v20 + 1);
                v21 = (TranslateResetEvent *)((char *)v10->AddRef + 16 * (_QWORD)v20);
                if ( v21 )
                {
                  TranslateResetEvent::TranslateResetEvent(v21, (const struct TranslateResetEvent *)&v26);
                }
              }
              v18 = &v28;
            }
            else
            {
              v32[0] = v12;
              v32[1] = 1;
              v33.lpVtbl = v37;
              Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v33);
              v11 = 0;
              v15 = v10->Release;
              if ( v15 != (ULONG (__stdcall *)(IShellItem *))v10->GetParent
                || (v11 = CTSimpleArray<TranslateResetEvent,4294967294,CTPolicyLocalMem<TranslateResetEvent>,CSimpleArrayStandardCompareHelper<TranslateResetEvent>,CSimpleArrayStandardMergeHelper<TranslateResetEvent>>::_EnsureCapacity(
                            (__int64)&v10->AddRef,
                            (unsigned __int64)v15 + 1),
                    v11 >= 0) )
              {
                v16 = v10->Release;
                v10->Release = (ULONG (__stdcall *)(IShellItem *))((char *)v16 + 1);
                v17 = (TranslateResetEvent *)((char *)v10->AddRef + 16 * (_QWORD)v16);
                if ( v17 )
                {
                  TranslateResetEvent::TranslateResetEvent(v17, (const struct TranslateResetEvent *)v32);
                }
              }
              v18 = (__int64 *)&v33;
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v18);
          }
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v37);
      }
      v9 = CObservableItemCollectionSink::ContinueAsyncResetOperation((RTL_SRWLOCK *)v34);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v39);
      ++v12;
    }
    if ( v11 >= 0 )
    {
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v38);
      v11 = -2147483636;
      goto LABEL_37;
    }
LABEL_31:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v38);
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 2) != 0 )
    {
      LODWORD(v24) = v11;
      WPP_SF_qd(WPP_GLOBAL_Control->Logger, 0x18u, v22, a4, v24);
    }
    v11 = -2147467259;
LABEL_37:
    v10 = v38;
LABEL_38:
    v42 = 0LL;
    if ( (int)WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAsyncResetTaskCallback>>>(a7, &v42) >= 0 )
    {
      v26 = a1;
      v27 = a2;
      LODWORD(v28) = v11;
      v29.lpVtbl = v10;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v29);
      v30 = v42;
      if ( v42 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 8LL))(v42);
      }
      BeginInvoke__lambda_b62b57cb627ecc77a35b5e251ce4857a_(v35, (__int64)&v26);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v30);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v29);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v42);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v38);
  }
  return Microsoft::WRL::ComPtr<IResultShape>::InternalRelease(a7);
}
