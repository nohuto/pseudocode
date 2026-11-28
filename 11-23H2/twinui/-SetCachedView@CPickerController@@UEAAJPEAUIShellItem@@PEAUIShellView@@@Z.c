/*
 * XREFs of ?SetCachedView@CPickerController@@UEAAJPEAUIShellItem@@PEAUIShellView@@@Z @ 0x1803236D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$FindEx@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@?$CTSimpleFixedArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QEBAJAEBV?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@AEBUSHELL_VIEW_CACHE_ENTRY@CPickerController@@PEA_K_K@Z @ 0x18031E2E4 (--$FindEx@V-$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@-$C.c)
 *     ??0SHELL_VIEW_CACHE_ENTRY@CPickerController@@QEAA@PEAUIShellItem@@PEAUIShellView@@@Z @ 0x18031E8B4 (--0SHELL_VIEW_CACHE_ENTRY@CPickerController@@QEAA@PEAUIShellItem@@PEAUIShellView@@@Z.c)
 *     ??4?$ComPtr@UIShellView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellView@@@Z @ 0x18031F02C (--4-$ComPtr@UIShellView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellView@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardMergeHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QEAAJ_K0@Z @ 0x180325558 (-_EnsureCapacity@-$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V-$CTPoli.c)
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
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  _QWORD *v14; // r8
  __int64 v15; // rcx
  __int64 v17; // [rsp+30h] [rbp-28h] BYREF
  __int64 v18[4]; // [rsp+38h] [rbp-20h] BYREF
  __int64 v19; // [rsp+60h] [rbp+8h] BYREF

  v5 = (_QWORD *)((char *)this + 856);
  v6 = CPickerController::SHELL_VIEW_CACHE_ENTRY::SHELL_VIEW_CACHE_ENTRY(
         (CPickerController::SHELL_VIEW_CACHE_ENTRY *)&v17,
         a2,
         0LL);
  v8 = CTSimpleFixedArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::FindEx<CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>(
         v5,
         v7,
         v6,
         &v19);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v18);
  v9 = v17;
  if ( v17 )
  {
    v17 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  if ( v8 < 0 )
  {
    v10 = CPickerController::SHELL_VIEW_CACHE_ENTRY::SHELL_VIEW_CACHE_ENTRY(
            (CPickerController::SHELL_VIEW_CACHE_ENTRY *)&v17,
            a2,
            a3);
    v8 = 0;
    v11 = v5[1];
    if ( v11 != v5[3]
      || (v8 = CTSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::_EnsureCapacity(
                 v5,
                 v11 + 1),
          v8 >= 0) )
    {
      v12 = v5[1];
      v5[1] = v12 + 1;
      v13 = *v5 + 24 * v12;
      if ( v13 )
      {
        *(_QWORD *)v13 = 0LL;
        if ( (CPickerController::SHELL_VIEW_CACHE_ENTRY *)v13 != v10 )
        {
          *(_QWORD *)v13 = *(_QWORD *)v10;
          *(_QWORD *)v10 = 0LL;
        }
        v14 = (_QWORD *)((char *)v10 + 8);
        *(_QWORD *)(v13 + 8) = 0LL;
        if ( (CPickerController::SHELL_VIEW_CACHE_ENTRY *)(v13 + 8) != (CPickerController::SHELL_VIEW_CACHE_ENTRY *)((char *)v10 + 8) )
        {
          *(_QWORD *)(v13 + 8) = *v14;
          *v14 = 0LL;
        }
        *(_BYTE *)(v13 + 16) = *((_BYTE *)v10 + 16);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v18);
    v15 = v17;
    if ( v17 )
    {
      v17 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
  }
  else
  {
    Microsoft::WRL::ComPtr<IShellView>::operator=((__int64 *)(*v5 + 8 * (3 * v19 + 1)), (__int64)a3);
  }
  return (unsigned int)v8;
}
