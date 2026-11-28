/*
 * XREFs of ??$_IteratorGetMany@U?$IIterator_impl@PEAUIStorageItem@Storage@Windows@@$00@Collections@Foundation@Windows@@PEAUIStorageItem@Storage@4@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IIterator_impl@PEAUIStorageItem@Storage@Windows@@$00@123@IPEAPEAUIStorageItem@Storage@3@PEAI@Z @ 0x18012BC0C
 * Callers:
 *     ?GetMany@?$IIterator_impl@PEAUIStorageItem@Storage@Windows@@$00@Collections@Foundation@Windows@@UEAAJIPEAPEAUIStorageItem@Storage@4@PEAI@Z @ 0x18012E8C0 (-GetMany@-$IIterator_impl@PEAUIStorageItem@Storage@Windows@@$00@Collections@Foundation@Windows@@.c)
 * Callees:
 *     memset_0 @ 0x1800AAE69 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$_Cleanup@UIStorageItem@Storage@Windows@@I@Detail@Collections@Foundation@Windows@@YAXQEAPEAUIStorageItem@Storage@3@I@Z @ 0x18012BAF0 (--$_Cleanup@UIStorageItem@Storage@Windows@@I@Detail@Collections@Foundation@Windows@@YAXQEAPEAUIS.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Detail::_IteratorGetMany<Windows::Foundation::Collections::IIterator_impl<Windows::Storage::IStorageItem *,1>,Windows::Storage::IStorageItem *>(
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
    Windows::Foundation::Collections::Detail::_Cleanup<Windows::Storage::IStorageItem,unsigned int>(a3, *a4);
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
