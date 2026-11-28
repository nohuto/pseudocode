/*
 * XREFs of ?Swap@RawUsageIndex@details_abi@wil@@QEAAXAEAV123@@Z @ 0x180068D44
 * Callers:
 *     ?RetrieveUsageUnderLock@FeatureStateData@details_abi@wil@@AEAAXAEAUUsageIndexes@23@@Z @ 0x180067D58 (-RetrieveUsageUnderLock@FeatureStateData@details_abi@wil@@AEAAXAEAUUsageIndexes@23@@Z.c)
 * Callees:
 *     ?reset@?$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAAXPEAX@Z @ 0x180044FE8 (-reset@-$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAAXPEAX@Z.c)
 *     ??0heap_buffer@details_abi@wil@@QEAA@$$QEAU012@@Z @ 0x180062D64 (--0heap_buffer@details_abi@wil@@QEAA@$$QEAU012@@Z.c)
 */

void __fastcall wil::details_abi::RawUsageIndex::Swap(
        wil::details_abi::RawUsageIndex *this,
        struct wil::details_abi::RawUsageIndex *a2)
{
  void *v4; // rdx
  void *v5; // rdx
  __int64 v6; // xmm1_8
  char v7; // cl
  char v8; // cl
  __int128 v9; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+30h] [rbp-18h]
  void *v11; // [rsp+38h] [rbp-10h] BYREF

  wil::details_abi::heap_buffer::heap_buffer((__int64)&v9, (__int64)this + 24);
  *(_OWORD *)((char *)this + 24) = *(_OWORD *)((char *)a2 + 24);
  *((_QWORD *)this + 5) = *((_QWORD *)a2 + 5);
  v4 = (void *)*((_QWORD *)a2 + 6);
  *((_QWORD *)a2 + 6) = 0LL;
  wistd::unique_ptr<void,wil::process_heap_deleter>::reset((void **)this + 6, v4);
  v5 = v11;
  v6 = v10;
  v11 = 0LL;
  *(_OWORD *)((char *)a2 + 24) = v9;
  *((_QWORD *)a2 + 5) = v6;
  wistd::unique_ptr<void,wil::process_heap_deleter>::reset((void **)a2 + 6, v5);
  wistd::unique_ptr<void,wil::process_heap_deleter>::reset(&v11, 0LL);
  v7 = *((_BYTE *)this + 56);
  *((_BYTE *)this + 56) = *((_BYTE *)a2 + 56);
  *((_BYTE *)a2 + 56) = v7;
  v8 = *((_BYTE *)this + 57);
  *((_BYTE *)this + 57) = *((_BYTE *)a2 + 57);
  *((_BYTE *)a2 + 57) = v8;
}
