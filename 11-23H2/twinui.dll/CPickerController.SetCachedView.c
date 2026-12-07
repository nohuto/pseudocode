/*
 * XREFs of ?SetCachedView@CPickerController@@UEAAJPEAUIShellItem@@PEAUIShellView@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$FindEx@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@?$CTSimpleFixedArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QEBAJAEBV?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@AEBUSHELL_VIEW_CACHE_ENTRY@CPickerController@@PEA_K_K@Z
 *     ??0SHELL_VIEW_CACHE_ENTRY@CPickerController@@QEAA@PEAUIShellItem@@PEAUIShellView@@@Z
 *     ??4?$ComPtr@UIShellView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellView@@@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardMergeHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QEAAJ_K0@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPickerController::SetCachedView(
        CPickerController *this,
        struct IShellItem *a2,
        struct IShellView *a3)
{
  _QWORD *v5; // rdi
  CPickerController::SHELL_VIEW_CACHE_ENTRY *v6; // rax
  __int64 v7; // rdx
  int v8; // esi
  __int64 v9; // rcx
  CPickerController::SHELL_VIEW_CACHE_ENTRY *v10; // rbx
  void *v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  _QWORD *v15; // r8
  __int64 v16; // rcx
  __int64 v18; // [rsp+30h] [rbp-28h] BYREF
  __int64 v19[4]; // [rsp+38h] [rbp-20h] BYREF
  __int64 v20; // [rsp+60h] [rbp+8h] BYREF

  v5 = (_QWORD *)((char *)this + 856);
  v6 = CPickerController::SHELL_VIEW_CACHE_ENTRY::SHELL_VIEW_CACHE_ENTRY(
         (CPickerController::SHELL_VIEW_CACHE_ENTRY *)&v18,
         a2,
         0LL);
  v8 = CTSimpleFixedArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::FindEx<CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>(
         v5,
         v7,
         v6,
         &v20);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v19);
  v9 = v18;
  if ( v18 )
  {
    v18 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  if ( v8 < 0 )
  {
    v10 = CPickerController::SHELL_VIEW_CACHE_ENTRY::SHELL_VIEW_CACHE_ENTRY(
            (CPickerController::SHELL_VIEW_CACHE_ENTRY *)&v18,
            a2,
            a3);
    v8 = 0;
    v12 = v5[1];
    if ( v12 != v5[3]
      || (v8 = CTSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::_EnsureCapacity(
                 (__int64)v5,
                 v12 + 1,
                 v11),
          v8 >= 0) )
    {
      v13 = v5[1];
      v5[1] = v13 + 1;
      v14 = *v5 + 24 * v13;
      if ( v14 )
      {
        *(_QWORD *)v14 = 0LL;
        if ( (CPickerController::SHELL_VIEW_CACHE_ENTRY *)v14 != v10 )
        {
          *(_QWORD *)v14 = *(_QWORD *)v10;
          *(_QWORD *)v10 = 0LL;
        }
        v15 = (_QWORD *)((char *)v10 + 8);
        *(_QWORD *)(v14 + 8) = 0LL;
        if ( (CPickerController::SHELL_VIEW_CACHE_ENTRY *)(v14 + 8) != (CPickerController::SHELL_VIEW_CACHE_ENTRY *)((char *)v10 + 8) )
        {
          *(_QWORD *)(v14 + 8) = *v15;
          *v15 = 0LL;
        }
        *(_BYTE *)(v14 + 16) = *((_BYTE *)v10 + 16);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v19);
    v16 = v18;
    if ( v18 )
    {
      v18 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
  }
  else
  {
    Microsoft::WRL::ComPtr<IShellView>::operator=((__int64 *)(*v5 + 8 * (3 * v20 + 1)), (__int64)a3);
  }
  return (unsigned int)v8;
}
