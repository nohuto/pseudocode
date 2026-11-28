/*
 * XREFs of ?reset@?$unique_any_array_ptr@USORTCOLUMN@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@Uempty_deleter@3@@wil@@QEAAXXZ @ 0x180287A70
 * Callers:
 *     ??1?$unique_any_array_ptr@USORTCOLUMN@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@Uempty_deleter@3@@wil@@QEAA@XZ @ 0x18027EBB0 (--1-$unique_any_array_ptr@USORTCOLUMN@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wi.c)
 *     ?Load@LibraryQueryFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x180282AA0 (-Load@LibraryQueryFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z.c)
 *     ?LoadPrefetchedProperties@LibraryQueryFolder@@AEAAJPEAUIPropertyBag@@PEAPEAUIPropertyKeyStore@@@Z @ 0x1802838FC (-LoadPrefetchedProperties@LibraryQueryFolder@@AEAAJPEAUIPropertyBag@@PEAPEAUIPropertyKeyStore@@@.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::unique_any_array_ptr<SORTCOLUMN,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::empty_deleter>::reset(
        __int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    CoTaskMemFree(v2);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
  }
}
