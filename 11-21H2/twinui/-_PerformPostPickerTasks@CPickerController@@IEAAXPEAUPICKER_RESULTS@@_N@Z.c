/*
 * XREFs of ?_PerformPostPickerTasks@CPickerController@@IEAAXPEAUPICKER_RESULTS@@_N@Z @ 0x18032F36C
 * Callers:
 *     ?v_PerformPostPickerTasks@CFilePickerController@@MEAAXPEAUPICKER_RESULTS@@@Z @ 0x18034B7D0 (-v_PerformPostPickerTasks@CFilePickerController@@MEAAXPEAUPICKER_RESULTS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800746E4 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180127C9C (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ??$As@UIPickerView@@@?$ComPtr@UIShellView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPickerView@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803273B8 (--$As@UIPickerView@@@-$ComPtr@UIShellView@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIPickerV.c)
 *     ??_GWaitInfo@CWaitForApplications@@QEAAPEAXI@Z @ 0x180328254 (--_GWaitInfo@CWaitForApplications@@QEAAPEAXI@Z.c)
 *     BindCtx_CreateWithObjectParam_1 @ 0x1803283D4 (BindCtx_CreateWithObjectParam_1.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIShellView@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIShellView@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellView@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIShellView@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x18032BC30 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UIShellView@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoTaskMe.c)
 *     ?_GetItemAt@@YAJPEAUIObjectArray@@IPEAPEAUIShellItem@@@Z @ 0x18032E910 (-_GetItemAt@@YAJPEAUIObjectArray@@IPEAPEAUIShellItem@@@Z.c)
 *     ?AddWaitHandle@CWaitForApplications@@QEAAJPEAUIUnknown@@PEAUIWaitHandle@@@Z @ 0x18034CA68 (-AddWaitHandle@CWaitForApplications@@QEAAJPEAUIUnknown@@PEAUIWaitHandle@@@Z.c)
 *     ?_PerformWait@CWaitForApplications@@AEAAXXZ @ 0x18034CBC8 (-_PerformWait@CWaitForApplications@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=15
void __fastcall CPickerController::_PerformPostPickerTasks(CPickerController *this, struct PICKER_RESULTS *a2)
{
  __int64 v4; // r13
  unsigned int i; // r15d
  struct IShellItem *v6; // rbx
  HRESULT (__stdcall *QueryInterface)(IShellItem *, const IID *const, void **); // rdi
  int (__fastcall *v8)(CPickerController *, struct IShellItem *, LPVOID, _QWORD, struct IUnknown **); // rbx
  __int64 v9; // rdi
  struct IUnknown *v10; // rbx
  HRESULT (__cdecl *v11)(IUnknown *__hidden, const IID *, void **); // rsi
  IBindCtx *v12; // rcx
  struct IShellItem *v13; // rbx
  HRESULT (__stdcall *BindToHandler)(IShellItem *, IBindCtx *, const GUID *const, const IID *const, void **); // rsi
  char *v15; // rcx
  void *v16; // rcx
  void *v17; // rcx
  __int64 v18; // r15
  __int64 v19; // rsi
  __int64 v20; // rax
  __int64 v21; // r14
  unsigned __int64 v22; // rbx
  struct IUnknown *v23; // rbx
  HRESULT (__cdecl *v24)(IUnknown *__hidden, const IID *, void **); // rdi
  struct IShellItem *v25; // r8
  __int64 v26; // rbx
  int v27; // eax
  __int64 *v28; // rcx
  CWaitForApplications::WaitInfo *v29; // rbx
  __int64 v30; // rdi
  CWaitForApplications::WaitInfo *v31; // rsi
  __int64 v32; // [rsp+30h] [rbp-69h] BYREF
  struct IWaitHandle *v33; // [rsp+38h] [rbp-61h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-59h] BYREF
  LPVOID v35; // [rsp+48h] [rbp-51h] BYREF
  __int64 v36; // [rsp+50h] [rbp-49h] BYREF
  __int64 v37; // [rsp+58h] [rbp-41h] BYREF
  __int64 v38; // [rsp+60h] [rbp-39h]
  __int64 v39; // [rsp+68h] [rbp-31h]
  __int64 v40; // [rsp+70h] [rbp-29h]
  HANDLE hObject; // [rsp+78h] [rbp-21h] BYREF
  CWaitForApplications::WaitInfo *v42; // [rsp+80h] [rbp-19h] BYREF
  __int64 v43; // [rsp+88h] [rbp-11h]
  __int128 v44; // [rsp+90h] [rbp-9h]
  __int64 v45; // [rsp+A0h] [rbp+7h] BYREF
  __int64 v46; // [rsp+A8h] [rbp+Fh]
  __int128 v47; // [rsp+B0h] [rbp+17h]
  struct IShellItem *v48; // [rsp+100h] [rbp+67h] BYREF
  struct IUnknown *v49; // [rsp+108h] [rbp+6Fh] BYREF
  unsigned __int64 v50; // [rsp+118h] [rbp+7Fh] BYREF

  v4 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  for ( i = 0; i < *((_DWORD *)a2 + 2); ++i )
  {
    v48 = 0LL;
    v36 = 0LL;
    v35 = 0LL;
    pv = 0LL;
    v33 = 0LL;
    v49 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v48);
    if ( (int)_GetItemAt(*(struct IObjectArray **)a2, i, &v48) >= 0 )
    {
      v6 = v48;
      QueryInterface = v48->lpVtbl->QueryInterface;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
      if ( ((int (__fastcall *)(struct IShellItem *, GUID *, __int64 *))QueryInterface)(
             v6,
             &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
             &v36) >= 0
        && (*(int (__fastcall **)(__int64, LPVOID *, _QWORD, LPVOID *))(*(_QWORD *)v36 + 32LL))(v36, &v35, 0LL, &pv) >= 0 )
      {
        v8 = *(int (__fastcall **)(CPickerController *, struct IShellItem *, LPVOID, _QWORD, struct IUnknown **))(*(_QWORD *)this + 160LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v49);
        if ( v8(this, v48, v35, 0LL, &v49) >= 0 )
        {
          v9 = 0LL;
          v32 = 0LL;
          hObject = 0LL;
          v50 = 0LL;
          v10 = v49;
          v11 = v49->QueryInterface;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v50);
          if ( ((int (__fastcall *)(struct IUnknown *, GUID *, unsigned __int64 *))v11)(
                 v10,
                 &GUID_7b0b9bca_d006_4c7e_8d75_9fcd1c4a7644,
                 &v50) >= 0
            && (*(int (__fastcall **)(unsigned __int64, LPVOID, HANDLE *, __int64))(*(_QWORD *)v50 + 40LL))(
                 v50,
                 pv,
                 &hObject,
                 *((_QWORD *)a2 + 2) + 8LL * i) >= 0 )
          {
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v32);
            BindCtx_CreateWithObjectParam_1(v12, *(CDummyUnknown **)(*((_QWORD *)a2 + 2) + 8LL * i), &v32);
            v9 = v32;
          }
          v13 = v48;
          BindToHandler = v48->lpVtbl->BindToHandler;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
          if ( ((int (__fastcall *)(struct IShellItem *, __int64, const GUID *, GUID *, struct IWaitHandle **))BindToHandler)(
                 v13,
                 v9,
                 &BHID_SFObject,
                 &GUID_96b30c8d_548a_4253_a701_6bba919ef08f,
                 &v33) >= 0 )
            CWaitForApplications::AddWaitHandle((CWaitForApplications *)&v42, v49, v33);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v50);
          v15 = (char *)hObject;
          hObject = 0LL;
          if ( (unsigned __int64)(v15 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
            CloseHandle(v15);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v32);
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v49);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
    v16 = pv;
    pv = 0LL;
    CoTaskMemFree(v16);
    v17 = v35;
    v35 = 0LL;
    CoTaskMemFree(v17);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v48);
  }
  v18 = 0LL;
  v37 = 0LL;
  v19 = 0LL;
  v38 = 0LL;
  v20 = 0LL;
  v39 = 0LL;
  v21 = 0LL;
  v40 = 0LL;
  v22 = 0LL;
  v50 = 0LL;
  if ( *((_QWORD *)this + 111) )
  {
    do
    {
      v49 = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<IShellView>::As<IPickerView>(
                  (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(v4 + *((_QWORD *)this + 110) + 8LL),
                  (__int64 *)&v49) >= 0 )
      {
        v48 = 0LL;
        v23 = v49;
        v24 = v49->__vftable[2].QueryInterface;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
        if ( ((int (__fastcall *)(struct IUnknown *, _QWORD, struct IShellItem **))v24)(
               v23,
               *((unsigned __int8 *)this + 268),
               &v48) >= 0
          && (v25 = v48) != 0LL )
        {
          CWaitForApplications::AddWaitHandle(
            (CWaitForApplications *)&v42,
            *(struct IUnknown **)(*((_QWORD *)this + 110) + v4 + 8),
            (struct IWaitHandle *)v48);
        }
        else
        {
          v26 = *((_QWORD *)this + 110);
          if ( v19 != v21
            || (v27 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                        (__int64)&v37,
                        v19 + 1,
                        v25),
                v21 = v40,
                v19 = v38,
                v18 = v37,
                v27 >= 0) )
          {
            v38 = ++v19;
            v28 = (__int64 *)(v18 + 8 * (v19 - 1));
            if ( v28 )
            {
              *v28 = *(_QWORD *)(v26 + v4 + 8);
              Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v28);
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
        v22 = v50;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v49);
      v50 = ++v22;
      v4 += 24LL;
    }
    while ( v22 < *((_QWORD *)this + 111) );
    v20 = v39;
  }
  v45 = v18;
  *(_QWORD *)&v47 = v20;
  v46 = v19;
  *((_QWORD *)&v47 + 1) = v21;
  v37 = 0LL;
  v39 = 0LL;
  v38 = 0LL;
  v40 = 0LL;
  if ( v43 || v19 )
    CWaitForApplications::_PerformWait((CWaitForApplications *)&v42);
  CTSimpleArray<Microsoft::WRL::ComPtr<IShellView>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IShellView>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IShellView>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IShellView>>>::RemoveAll((__int64)&v37);
  CTSimpleArray<Microsoft::WRL::ComPtr<IShellView>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IShellView>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IShellView>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IShellView>>>::RemoveAll((__int64)&v45);
  v29 = v42;
  if ( v42 )
  {
    v30 = v43;
    if ( v43 )
    {
      v31 = v42;
      do
      {
        CWaitForApplications::WaitInfo::`scalar deleting destructor'(v31);
        v31 = (CWaitForApplications::WaitInfo *)((char *)v31 + 24);
        --v30;
      }
      while ( v30 );
    }
    CoTaskMemFree(v29);
  }
}
