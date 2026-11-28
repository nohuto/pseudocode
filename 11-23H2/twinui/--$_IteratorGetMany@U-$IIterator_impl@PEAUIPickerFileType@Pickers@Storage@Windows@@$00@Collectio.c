/*
 * XREFs of ??$_IteratorGetMany@U?$IIterator_impl@PEAUIPickerFileType@Pickers@Storage@Windows@@$00@Collections@Foundation@Windows@@PEAUIPickerFileType@Pickers@Storage@4@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IIterator_impl@PEAUIPickerFileType@Pickers@Storage@Windows@@$00@123@IPEAPEAUIPickerFileType@Pickers@Storage@3@PEAI@Z @ 0x18032FC84
 * Callers:
 *     ?GetMany@?$IIterator_impl@PEAUIPickerFileType@Pickers@Storage@Windows@@$00@Collections@Foundation@Windows@@UEAAJIPEAPEAUIPickerFileType@Pickers@Storage@4@PEAI@Z @ 0x180334A70 (-GetMany@-$IIterator_impl@PEAUIPickerFileType@Pickers@Storage@Windows@@$00@Collections@Foundatio.c)
 * Callees:
 *     memset_0 @ 0x18009C819 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$_Cleanup@UIPickerFileType@Pickers@Storage@Windows@@I@Detail@Collections@Foundation@Windows@@YAXQEAPEAUIPickerFileType@Pickers@Storage@3@I@Z @ 0x18032FB44 (--$_Cleanup@UIPickerFileType@Pickers@Storage@Windows@@I@Detail@Collections@Foundation@Windows@@Y.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Detail::_IteratorGetMany<Windows::Foundation::Collections::IIterator_impl<Windows::Storage::Pickers::IPickerFileType *,1>,Windows::Storage::Pickers::IPickerFileType *>(
        __int64 a1,
        unsigned int a2,
        _QWORD *a3,
        unsigned int *a4)
{
  __int64 v8; // rdi
  int v9; // ebx
  char v11; // [rsp+48h] [rbp+10h] BYREF

  v11 = 0;
  v8 = 0LL;
  memset_0(a3, 0, 8LL * a2);
  *a4 = 0;
  v9 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)a1 + 56LL))(a1, &v11);
  if ( v9 < 0 )
  {
LABEL_8:
    Windows::Foundation::Collections::Detail::_Cleanup<Windows::Storage::Pickers::IPickerFileType,unsigned int>(a3, *a4);
  }
  else
  {
    while ( v11 )
    {
      if ( (unsigned int)v8 < a2 )
      {
        v9 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)a1 + 48LL))(a1, &a3[v8]);
        if ( v9 < 0 )
          goto LABEL_8;
        v8 = (unsigned int)(v8 + 1);
        v9 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)a1 + 64LL))(a1, &v11);
        if ( v9 >= 0 )
          continue;
      }
      if ( v9 < 0 )
        goto LABEL_8;
      break;
    }
    *a4 = v8;
  }
  return (unsigned int)v9;
}
