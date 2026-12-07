/*
 * XREFs of ?_PerformPostPickerTasks@CPickerController@@IEAAXPEAUPICKER_RESULTS@@_N@Z
 * Callers:
 *     ?v_PerformPostPickerTasks@CFilePickerController@@MEAAXPEAUPICKER_RESULTS@@@Z
 * Callees:
 *     ??$As@UIPickerView@@@?$ComPtr@UIShellView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPickerView@@@WRL@Microsoft@@@Details@12@@Z
 *     ??_GWaitInfo@CWaitForApplications@@QEAAPEAXI@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z
 *     ?_GetItemAt@@YAJPEAUIObjectArray@@IPEAPEAUIShellItem@@@Z
 *     ?_PerformWait@CWaitForApplications@@AEAAXXZ
 *     ?AddWaitHandle@CWaitForApplications@@QEAAJPEAUIUnknown@@PEAUIWaitHandle@@@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIShellView@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIShellView@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellView@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIShellView@@@WRL@Microsoft@@@@@@QEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 *     BindCtx_CreateWithObjectParam_1
 */

// Hidden C++ exception states: #wind=15
void __fastcall CPickerController::_PerformPostPickerTasks(
        CPickerController *this,
        struct PICKER_RESULTS *a2,
        __int64 a3)
{
  __int64 v5; // r13
  unsigned int i; // r14d
  struct IShellItem *v7; // rbx
  HRESULT (__stdcall *QueryInterface)(IShellItem *, const IID *const, void **); // rdi
  int (__fastcall *v9)(CPickerController *, struct IShellItem *, LPVOID, _QWORD, struct IUnknown **); // rbx
  __int64 v10; // rdi
  struct IUnknown *v11; // rbx
  HRESULT (__cdecl *v12)(IUnknown *, const IID *const, void **); // rsi
  IBindCtx *v13; // rcx
  struct IShellItem *v14; // rbx
  HRESULT (__stdcall *BindToHandler)(IShellItem *, IBindCtx *, const GUID *const, const IID *const, void **); // rsi
  char *v16; // rcx
  void *v17; // rcx
  void *v18; // rcx
  struct IShellItem *v19; // rcx
  __int64 v20; // r15
  __int64 v21; // rsi
  __int64 v22; // rax
  __int64 v23; // r14
  unsigned __int64 v24; // rbx
  struct IUnknown *v25; // rbx
  HRESULT (__cdecl *v26)(IUnknown *, const IID *const, void **); // rdi
  struct IShellItem *v27; // r8
  __int64 v28; // rbx
  int v29; // eax
  __int64 *v30; // rcx
  CWaitForApplications::WaitInfo *v31; // rbx
  __int64 v32; // rdi
  CWaitForApplications::WaitInfo *v33; // rsi
  __int64 v34; // [rsp+30h] [rbp-69h] BYREF
  struct IWaitHandle *v35; // [rsp+38h] [rbp-61h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-59h] BYREF
  LPVOID v37; // [rsp+48h] [rbp-51h] BYREF
  __int64 v38; // [rsp+50h] [rbp-49h] BYREF
  __int64 v39; // [rsp+58h] [rbp-41h] BYREF
  __int64 v40; // [rsp+60h] [rbp-39h]
  __int64 v41; // [rsp+68h] [rbp-31h]
  __int64 v42; // [rsp+70h] [rbp-29h]
  HANDLE hObject; // [rsp+78h] [rbp-21h] BYREF
  CWaitForApplications::WaitInfo *v44; // [rsp+80h] [rbp-19h] BYREF
  __int64 v45; // [rsp+88h] [rbp-11h]
  __int128 v46; // [rsp+90h] [rbp-9h]
  __int64 v47; // [rsp+A0h] [rbp+7h] BYREF
  __int64 v48; // [rsp+A8h] [rbp+Fh]
  __int128 v49; // [rsp+B0h] [rbp+17h]
  struct IShellItem *v50; // [rsp+100h] [rbp+67h] BYREF
  struct IUnknown *v51; // [rsp+108h] [rbp+6Fh] BYREF
  unsigned __int64 v52; // [rsp+118h] [rbp+7Fh] BYREF

  v5 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  for ( i = 0; i < *((_DWORD *)a2 + 2); ++i )
  {
    v50 = 0LL;
    v38 = 0LL;
    v37 = 0LL;
    pv = 0LL;
    v35 = 0LL;
    v51 = 0LL;
    if ( (int)_GetItemAt(*(struct IObjectArray **)a2, i, &v50) >= 0 )
    {
      v7 = v50;
      QueryInterface = v50->lpVtbl->QueryInterface;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
      if ( ((int (__fastcall *)(struct IShellItem *, GUID *, __int64 *))QueryInterface)(
             v7,
             &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
             &v38) >= 0
        && (*(int (__fastcall **)(__int64, LPVOID *, _QWORD, LPVOID *))(*(_QWORD *)v38 + 32LL))(v38, &v37, 0LL, &pv) >= 0 )
      {
        v9 = *(int (__fastcall **)(CPickerController *, struct IShellItem *, LPVOID, _QWORD, struct IUnknown **))(*(_QWORD *)this + 160LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v51);
        if ( v9(this, v50, v37, 0LL, &v51) >= 0 )
        {
          v10 = 0LL;
          v34 = 0LL;
          hObject = 0LL;
          v52 = 0LL;
          v11 = v51;
          v12 = v51->lpVtbl->QueryInterface;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v52);
          if ( ((int (__fastcall *)(struct IUnknown *, GUID *, unsigned __int64 *))v12)(
                 v11,
                 &GUID_7b0b9bca_d006_4c7e_8d75_9fcd1c4a7644,
                 &v52) >= 0
            && (*(int (__fastcall **)(unsigned __int64, LPVOID, HANDLE *, __int64))(*(_QWORD *)v52 + 40LL))(
                 v52,
                 pv,
                 &hObject,
                 *((_QWORD *)a2 + 2) + 8LL * i) >= 0 )
          {
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v34);
            BindCtx_CreateWithObjectParam_1(v13, *(CDummyUnknown **)(*((_QWORD *)a2 + 2) + 8LL * i), &v34);
            v10 = v34;
          }
          v14 = v50;
          BindToHandler = v50->lpVtbl->BindToHandler;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
          if ( ((int (__fastcall *)(struct IShellItem *, __int64, const GUID *, GUID *, struct IWaitHandle **))BindToHandler)(
                 v14,
                 v10,
                 &BHID_SFObject,
                 &GUID_96b30c8d_548a_4253_a701_6bba919ef08f,
                 &v35) >= 0 )
          {
            CWaitForApplications::AddWaitHandle((CWaitForApplications *)&v44, v51, v35);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v52);
          v16 = (char *)hObject;
          hObject = 0LL;
          if ( (unsigned __int64)(v16 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
          {
            CloseHandle(v16);
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v34);
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v51);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
    v17 = pv;
    pv = 0LL;
    CoTaskMemFree(v17);
    v18 = v37;
    v37 = 0LL;
    CoTaskMemFree(v18);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
    v19 = v50;
    if ( v50 )
    {
      v50 = 0LL;
      ((void (__fastcall *)(struct IShellItem *))v19->lpVtbl->Release)(v19);
    }
  }
  v20 = 0LL;
  v39 = 0LL;
  v21 = 0LL;
  v40 = 0LL;
  v22 = 0LL;
  v41 = 0LL;
  v23 = 0LL;
  v42 = 0LL;
  v24 = 0LL;
  v52 = 0LL;
  if ( *((_QWORD *)this + 111) )
  {
    do
    {
      v51 = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<IShellView>::As<IPickerView>(
                  (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(v5 + *((_QWORD *)this + 110) + 8LL),
                  (__int64 *)&v51) >= 0 )
      {
        v50 = 0LL;
        v25 = v51;
        v26 = v51->lpVtbl[2].QueryInterface;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v50);
        if ( ((int (__fastcall *)(struct IUnknown *, _QWORD, struct IShellItem **))v26)(
               v25,
               *((unsigned __int8 *)this + 268),
               &v50) >= 0
          && (v27 = v50) != 0LL )
        {
          CWaitForApplications::AddWaitHandle(
            (CWaitForApplications *)&v44,
            *(struct IUnknown **)(*((_QWORD *)this + 110) + v5 + 8),
            (struct IWaitHandle *)v50);
        }
        else
        {
          v28 = *((_QWORD *)this + 110);
          if ( v21 != v23
            || (v29 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                        (__int64)&v39,
                        v21 + 1,
                        v27),
                v23 = v42,
                v21 = v40,
                v20 = v39,
                v29 >= 0) )
          {
            v40 = ++v21;
            v30 = (__int64 *)(v20 + 8 * (v21 - 1));
            if ( v30 )
            {
              *v30 = *(_QWORD *)(v28 + v5 + 8);
              Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v30);
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v50);
        v24 = v52;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v51);
      v52 = ++v24;
      v5 += 24LL;
    }
    while ( v24 < *((_QWORD *)this + 111) );
    v22 = v41;
  }
  v47 = v20;
  *(_QWORD *)&v49 = v22;
  v48 = v21;
  *((_QWORD *)&v49 + 1) = v23;
  v39 = 0LL;
  v41 = 0LL;
  v40 = 0LL;
  v42 = 0LL;
  if ( v45 || v21 )
  {
    CWaitForApplications::_PerformWait((CWaitForApplications *)&v44, (__int64)a2, a3);
  }
  CTSimpleArray<Microsoft::WRL::ComPtr<IShellView>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IShellView>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IShellView>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IShellView>>>::RemoveAll((__int64)&v39);
  CTSimpleArray<Microsoft::WRL::ComPtr<IShellView>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IShellView>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IShellView>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IShellView>>>::RemoveAll((__int64)&v47);
  v31 = v44;
  if ( v44 )
  {
    v32 = v45;
    if ( v45 )
    {
      v33 = v44;
      do
      {
        CWaitForApplications::WaitInfo::`scalar deleting destructor'(v33);
        v33 = (CWaitForApplications::WaitInfo *)((char *)v33 + 24);
        --v32;
      }
      while ( v32 );
    }
    CoTaskMemFree(v31);
  }
}
