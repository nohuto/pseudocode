/*
 * XREFs of ?AddWaitHandle@CWaitForApplications@@QEAAJPEAUIUnknown@@PEAUIWaitHandle@@@Z @ 0x180346000
 * Callers:
 *     ?_PerformPostPickerTasks@CPickerController@@IEAAXPEAUPICKER_RESULTS@@_N@Z @ 0x180326AD8 (-_PerformPostPickerTasks@CPickerController@@IEAAXPEAUPICKER_RESULTS@@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001199C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180052CD0 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardMergeHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QEAAJ_K0@Z @ 0x180325AC8 (-_EnsureCapacity@-$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V-$CTPoli.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CWaitForApplications::AddWaitHandle(
        CWaitForApplications *this,
        struct IUnknown *a2,
        struct IWaitHandle *a3)
{
  int v6; // edi
  void *v7; // r8
  __int64 v8; // r15
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 *v11; // rbx
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // rbx
  struct IUnknown *v14; // [rsp+20h] [rbp-20h] BYREF
  __int64 v15[3]; // [rsp+28h] [rbp-18h] BYREF
  __int64 v16; // [rsp+80h] [rbp+40h] BYREF
  __int64 v17; // [rsp+88h] [rbp+48h] BYREF

  v6 = (*(__int64 (__fastcall **)(struct IWaitHandle *, __int64 *))(*(_QWORD *)a3 + 24LL))(a3, &v17);
  if ( v6 >= 0 )
  {
    v14 = a2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v14);
    v15[0] = (__int64)a3;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v15);
    v8 = v17;
    v15[1] = v17;
    v6 = 0;
    v9 = *((_QWORD *)this + 1);
    if ( v9 != *((_QWORD *)this + 3)
      || (v6 = CTSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::_EnsureCapacity(
                 (__int64)this,
                 v9 + 1,
                 v7),
          v6 >= 0) )
    {
      v10 = *((_QWORD *)this + 1);
      *((_QWORD *)this + 1) = v10 + 1;
      v11 = (__int64 *)(*(_QWORD *)this + 24 * v10);
      if ( v11 )
      {
        *v11 = (__int64)a2;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v11);
        v11[1] = (__int64)a3;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v11 + 1);
        v11[2] = v8;
      }
    }
    if ( v6 >= 0 )
    {
      v16 = 0LL;
      QueryInterface = a2->QueryInterface;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
      if ( ((int (__fastcall *)(struct IUnknown *, GUID *, __int64 *))QueryInterface)(
             a2,
             &GUID_e18da45b_af45_4c47_9532_45a63e2fd220,
             &v16) >= 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 64LL))(v16);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v15);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v14);
  }
  return (unsigned int)v6;
}
