/*
 * XREFs of _MapExtensionsToAppItemsSorted_::_8_::AppNameCompare::Compare @ 0x1804040D4
 * Callers:
 *     CTSimpleArray_Microsoft::WRL::ComPtr_IAppListItem__4294967294_CTPolicyCoTaskMem_Microsoft::WRL::ComPtr_IAppListItem____CSimpleArrayStandardCompareHelper_Microsoft::WRL::ComPtr_IAppListItem____CSimpleArrayStandardMergeHelper_Microsoft::WRL::ComPtr_IAppListItem_____::_MergeSort__MapExtensionsToAppItemsSorted_::_8_::AppNameCompare_ @ 0x1804031C0 (CTSimpleArray_Microsoft--WRL--ComPtr_IAppListItem__4294967294_CTPolicyCoTaskMem_Mic_ea_1804031C0.c)
 *     CTSimpleArray_Microsoft::WRL::ComPtr_IAppListItem__4294967294_CTPolicyCoTaskMem_Microsoft::WRL::ComPtr_IAppListItem____CSimpleArrayStandardCompareHelper_Microsoft::WRL::ComPtr_IAppListItem____CSimpleArrayStandardMergeHelper_Microsoft::WRL::ComPtr_IAppListItem_____::_MergeThem__MapExtensionsToAppItemsSorted_::_8_::AppNameCompare_ @ 0x180403528 (CTSimpleArray_Microsoft--WRL--ComPtr_IAppListItem__4294967294_CTPolicyCoTaskMem_Mic_ea_180403528.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CompareSortKeys@@YAHPEBEK0K@Z @ 0x18040E078 (-CompareSortKeys@@YAHPEBEK0K@Z.c)
 */

__int64 __fastcall MapExtensionsToAppItemsSorted_::_8_::AppNameCompare::Compare(_DWORD *a1, _QWORD *a2, _QWORD *a3)
{
  unsigned int v5; // ebx
  unsigned __int8 *v7; // [rsp+20h] [rbp-18h] BYREF
  unsigned __int8 *v8; // [rsp+28h] [rbp-10h] BYREF
  unsigned int v9; // [rsp+48h] [rbp+10h] BYREF
  unsigned int v10; // [rsp+58h] [rbp+20h] BYREF

  v5 = 0;
  if ( (*(int (__fastcall **)(_QWORD, unsigned __int8 **, unsigned int *))(*(_QWORD *)*a2 + 48LL))(*a2, &v8, &v10) >= 0
    && (*(int (__fastcall **)(_QWORD, unsigned __int8 **, unsigned int *))(*(_QWORD *)*a3 + 48LL))(*a3, &v7, &v9) >= 0 )
  {
    v5 = CompareSortKeys(v8, v10, v7, v9);
    if ( *a1 != 1 )
      return -v5;
  }
  return v5;
}
