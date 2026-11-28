/*
 * XREFs of ?_Compare@SHELL_VIEW_CACHE_ENTRY@CPickerController@@AEBAHAEBU12@@Z @ 0x180325070
 * Callers:
 *     ??$FindEx@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@?$CTSimpleFixedArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QEBAJAEBV?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@AEBUSHELL_VIEW_CACHE_ENTRY@CPickerController@@PEA_K_K@Z @ 0x18031E2E4 (--$FindEx@V-$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@-$C.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CPickerController::SHELL_VIEW_CACHE_ENTRY::_Compare(
        CPickerController::SHELL_VIEW_CACHE_ENTRY *this,
        const struct CPickerController::SHELL_VIEW_CACHE_ENTRY *a2)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  unsigned int v5; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(_QWORD *)this;
  v3 = *(_QWORD *)a2;
  if ( !v2 )
    return (unsigned int)-(v3 != 0);
  if ( !v3 )
    return 1LL;
  (*(void (__fastcall **)(__int64, __int64, __int64, unsigned int *))(*(_QWORD *)v2 + 56LL))(v2, v3, 0x10000000LL, &v5);
  return v5;
}
