/*
 * XREFs of ?_PerformPostPickerTasks@CPickerController@@IEAAXPEAUPICKER_RESULTS@@_N@Z @ 0x180326568
 * Callers:
 *     ?v_PerformPostPickerTasks@CFilePickerController@@MEAAXPEAUPICKER_RESULTS@@@Z @ 0x1803447C0 (-v_PerformPostPickerTasks@CFilePickerController@@MEAAXPEAUPICKER_RESULTS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001199C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x1800FFE00 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ??$As@UIPickerView@@@?$ComPtr@UIShellView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPickerView@@@WRL@Microsoft@@@Details@12@@Z @ 0x18031E148 (--$As@UIPickerView@@@-$ComPtr@UIShellView@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIPickerV.c)
 *     ??_GWaitInfo@CWaitForApplications@@QEAAPEAXI@Z @ 0x18031F1E0 (--_GWaitInfo@CWaitForApplications@@QEAAPEAXI@Z.c)
 *     BindCtx_CreateWithObjectParam_1 @ 0x18031F364 (BindCtx_CreateWithObjectParam_1.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIShellView@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIShellView@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellView@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIShellView@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x180322E30 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UIShellView@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoTaskMe.c)
 *     ?_GetItemAt@@YAJPEAUIObjectArray@@IPEAPEAUIShellItem@@@Z @ 0x180325AF8 (-_GetItemAt@@YAJPEAUIObjectArray@@IPEAPEAUIShellItem@@@Z.c)
 *     ?AddWaitHandle@CWaitForApplications@@QEAAJPEAUIUnknown@@PEAUIWaitHandle@@@Z @ 0x180345A90 (-AddWaitHandle@CWaitForApplications@@QEAAJPEAUIUnknown@@PEAUIWaitHandle@@@Z.c)
 *     ?_PerformWait@CWaitForApplications@@AEAAXXZ @ 0x180345BF4 (-_PerformWait@CWaitForApplications@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=15
void __fastcall CPickerController::_PerformPostPickerTasks(CPickerController *this, struct PICKER_RESULTS *a2)
{
  __int64 v4; // r13
  unsigned int i; // r14d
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
  struct IShellItem *v18; // rcx
  __int64 v19; // r15
  __int64 v20; // rsi
  __int64 v21; // rax
  __int64 v22; // r14
  unsigned __int64 v23; // rbx
  struct IUnknown *v24; // rbx
  HRESULT (__cdecl *v25)(IUnknown *__hidden, const IID *, void **); // rdi
  struct IShellItem *v26; // r8
  __int64 v27; // rbx
  int v28; // eax
  __int64 *v29; // rcx
  CWaitForApplications::WaitInfo *v30; // rbx
  __int64 v31; // rdi
  CWaitForApplications::WaitInfo *v32; // rsi
  __int64 v33; // [rsp+30h] [rbp-69h] BYREF
  struct IWaitHandle *v34; // [rsp+38h] [rbp-61h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-59h] BYREF
  LPVOID v36; // [rsp+48h] [rbp-51h] BYREF
  __int64 v37; // [rsp+50h] [rbp-49h] BYREF
  __int64 v38; // [rsp+58h] [rbp-41h] BYREF
  __int64 v39; // [rsp+60h] [rbp-39h]
  __int64 v40; // [rsp+68h] [rbp-31h]
  __int64 v41; // [rsp+70h] [rbp-29h]
  HANDLE hObject; // [rsp+78h] [rbp-21h] BYREF
  CWaitForApplications::WaitInfo *v43; // [rsp+80h] [rbp-19h] BYREF
  __int64 v44; // [rsp+88h] [rbp-11h]
  __int128 v45; // [rsp+90h] [rbp-9h]
  __int64 v46; // [rsp+A0h] [rbp+7h] BYREF
  __int64 v47; // [rsp+A8h] [rbp+Fh]
  __int128 v48; // [rsp+B0h] [rbp+17h]
  struct IShellItem *v49; // [rsp+100h] [rbp+67h] BYREF
  struct IUnknown *v50; // [rsp+108h] [rbp+6Fh] BYREF
  unsigned __int64 v51; // [rsp+118h] [rbp+7Fh] BYREF

  v4 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  for ( i = 0; i < *((_DWORD *)a2 + 2); ++i )
  {
    v49 = 0LL;
    v37 = 0LL;
    v36 = 0LL;
    pv = 0LL;
    v34 = 0LL;
    v50 = 0LL;
    if ( (int)_GetItemAt(*(struct IObjectArray **)a2, i, &v49) >= 0 )
    {
      v6 = v49;
      QueryInterface = v49->lpVtbl->QueryInterface;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
      if ( ((int (__fastcall *)(struct IShellItem *, GUID *, __int64 *))QueryInterface)(
             v6,
             &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
             &v37) >= 0
        && (*(int (__fastcall **)(__int64, LPVOID *, _QWORD, LPVOID *))(*(_QWORD *)v37 + 32LL))(v37, &v36, 0LL, &pv) >= 0 )
      {
        v8 = *(int (__fastcall **)(CPickerController *, struct IShellItem *, LPVOID, _QWORD, struct IUnknown **))(*(_QWORD *)this + 160LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v50);
        if ( v8(this, v49, v36, 0LL, &v50) >= 0 )
        {
          v9 = 0LL;
          v33 = 0LL;
          hObject = 0LL;
          v51 = 0LL;
          v10 = v50;
          v11 = v50->QueryInterface;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v51);
          if ( ((int (__fastcall *)(struct IUnknown *, GUID *, unsigned __int64 *))v11)(
                 v10,
                 &GUID_7b0b9bca_d006_4c7e_8d75_9fcd1c4a7644,
                 &v51) >= 0
            && (*(int (__fastcall **)(unsigned __int64, LPVOID, HANDLE *, __int64))(*(_QWORD *)v51 + 40LL))(
                 v51,
                 pv,
                 &hObject,
                 *((_QWORD *)a2 + 2) + 8LL * i) >= 0 )
          {
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v33);
            BindCtx_CreateWithObjectParam_1(v12, *(CDummyUnknown **)(*((_QWORD *)a2 + 2) + 8LL * i), &v33);
            v9 = v33;
          }
          v13 = v49;
          BindToHandler = v49->lpVtbl->BindToHandler;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
          if ( ((int (__fastcall *)(struct IShellItem *, __int64, const GUID *, GUID *, struct IWaitHandle **))BindToHandler)(
                 v13,
                 v9,
                 &BHID_SFObject,
                 &GUID_96b30c8d_548a_4253_a701_6bba919ef08f,
                 &v34) >= 0 )
            CWaitForApplications::AddWaitHandle((CWaitForApplications *)&v43, v50, v34);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v51);
          v15 = (char *)hObject;
          hObject = 0LL;
          if ( (unsigned __int64)(v15 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
            CloseHandle(v15);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v33);
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v50);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
    v16 = pv;
    pv = 0LL;
    CoTaskMemFree(v16);
    v17 = v36;
    v36 = 0LL;
    CoTaskMemFree(v17);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
    v18 = v49;
    if ( v49 )
    {
      v49 = 0LL;
      ((void (__fastcall *)(struct IShellItem *))v18->lpVtbl->Release)(v18);
    }
  }
  v19 = 0LL;
  v38 = 0LL;
  v20 = 0LL;
  v39 = 0LL;
  v21 = 0LL;
  v40 = 0LL;
  v22 = 0LL;
  v41 = 0LL;
  v23 = 0LL;
  v51 = 0LL;
  if ( *((_QWORD *)this + 111) )
  {
    do
    {
      v50 = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<IShellView>::As<IPickerView>(
                  (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(v4 + *((_QWORD *)this + 110) + 8LL),
                  (__int64 *)&v50) >= 0 )
      {
        v49 = 0LL;
        v24 = v50;
        v25 = v50->__vftable[2].QueryInterface;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v49);
        if ( ((int (__fastcall *)(struct IUnknown *, _QWORD, struct IShellItem **))v25)(
               v24,
               *((unsigned __int8 *)this + 268),
               &v49) >= 0
          && (v26 = v49) != 0LL )
        {
          CWaitForApplications::AddWaitHandle(
            (CWaitForApplications *)&v43,
            *(struct IUnknown **)(*((_QWORD *)this + 110) + v4 + 8),
            (struct IWaitHandle *)v49);
        }
        else
        {
          v27 = *((_QWORD *)this + 110);
          if ( v20 != v22
            || (v28 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                        (__int64)&v38,
                        v20 + 1,
                        v26),
                v22 = v41,
                v20 = v39,
                v19 = v38,
                v28 >= 0) )
          {
            v39 = ++v20;
            v29 = (__int64 *)(v19 + 8 * (v20 - 1));
            if ( v29 )
            {
              *v29 = *(_QWORD *)(v27 + v4 + 8);
              Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v29);
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v49);
        v23 = v51;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v50);
      v51 = ++v23;
      v4 += 24LL;
    }
    while ( v23 < *((_QWORD *)this + 111) );
    v21 = v40;
  }
  v46 = v19;
  *(_QWORD *)&v48 = v21;
  v47 = v20;
  *((_QWORD *)&v48 + 1) = v22;
  v38 = 0LL;
  v40 = 0LL;
  v39 = 0LL;
  v41 = 0LL;
  if ( v44 || v20 )
    CWaitForApplications::_PerformWait((CWaitForApplications *)&v43);
  CTSimpleArray<Microsoft::WRL::ComPtr<IShellView>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IShellView>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IShellView>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IShellView>>>::RemoveAll((__int64)&v38);
  CTSimpleArray<Microsoft::WRL::ComPtr<IShellView>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IShellView>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IShellView>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IShellView>>>::RemoveAll((__int64)&v46);
  v30 = v43;
  if ( v43 )
  {
    v31 = v44;
    if ( v44 )
    {
      v32 = v43;
      do
      {
        CWaitForApplications::WaitInfo::`scalar deleting destructor'(v32);
        v32 = (CWaitForApplications::WaitInfo *)((char *)v32 + 24);
        --v31;
      }
      while ( v31 );
    }
    CoTaskMemFree(v30);
  }
}
