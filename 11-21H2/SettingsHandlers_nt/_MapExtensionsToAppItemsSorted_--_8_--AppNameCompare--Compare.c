/*
 * XREFs of _MapExtensionsToAppItemsSorted_::_8_::AppNameCompare::Compare @ 0x1801E6544
 * Callers:
 *     CTSimpleArray_Microsoft::WRL::ComPtr_IAppListItem__4294967294_CTPolicyCoTaskMem_Microsoft::WRL::ComPtr_IAppListItem____CSimpleArrayStandardCompareHelper_Microsoft::WRL::ComPtr_IAppListItem____CSimpleArrayStandardMergeHelper_Microsoft::WRL::ComPtr_IAppListItem_____::_MergeSort__MapExtensionsToAppItemsSorted_::_8_::AppNameCompare_ @ 0x1801E4F18 (CTSimpleArray_Microsoft--WRL--ComPtr_IAppListItem__4294967294_CTPolicyCoTaskMem_Microsoft--WRL--.c)
 *     CTSimpleArray_Microsoft::WRL::ComPtr_IAppListItem__4294967294_CTPolicyCoTaskMem_Microsoft::WRL::ComPtr_IAppListItem____CSimpleArrayStandardCompareHelper_Microsoft::WRL::ComPtr_IAppListItem____CSimpleArrayStandardMergeHelper_Microsoft::WRL::ComPtr_IAppListItem_____::_MergeThem__MapExtensionsToAppItemsSorted_::_8_::AppNameCompare_ @ 0x1801E5280 (CTSimpleArray_Microsoft--WRL--ComPtr_IAppListItem__4294967294_CTPolicyCoTaskMem_Mic_ea_1801E5280.c)
 * Callees:
 *     memcmp_0 @ 0x1802350DF (memcmp_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall MapExtensionsToAppItemsSorted_::_8_::AppNameCompare::Compare(_DWORD *a1, _QWORD *a2, _QWORD *a3)
{
  unsigned int v5; // ebx
  unsigned int v6; // edi
  size_t v7; // r8
  int v8; // eax
  void *Buf2; // [rsp+20h] [rbp-18h] BYREF
  void *Buf1; // [rsp+28h] [rbp-10h] BYREF
  size_t Size; // [rsp+48h] [rbp+10h] BYREF
  unsigned int v13; // [rsp+58h] [rbp+20h] BYREF

  v5 = 0;
  if ( (*(int (__fastcall **)(_QWORD, void **, unsigned int *))(*(_QWORD *)*a2 + 48LL))(*a2, &Buf1, &v13) >= 0
    && (*(int (__fastcall **)(_QWORD, void **, size_t *))(*(_QWORD *)*a3 + 48LL))(*a3, &Buf2, &Size) >= 0 )
  {
    v6 = v13;
    v7 = v13;
    if ( v13 >= (unsigned int)Size )
      v7 = (unsigned int)Size;
    v8 = memcmp_0(Buf1, Buf2, v7);
    if ( !v8 && v6 != (_DWORD)Size )
      v8 = (unsigned int)Size < v6 ? 1 : -1;
    v5 = v8;
    if ( *a1 != 1 )
      return (unsigned int)-v8;
  }
  return v5;
}
