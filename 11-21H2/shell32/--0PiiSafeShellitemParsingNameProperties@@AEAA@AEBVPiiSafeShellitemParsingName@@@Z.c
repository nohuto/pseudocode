/*
 * XREFs of ??0PiiSafeShellitemParsingNameProperties@@AEAA@AEBVPiiSafeShellitemParsingName@@@Z @ 0x1800B93FC
 * Callers:
 *     ??0PiiSafeShellitemParsingNameProperties@@QEAA@AEBVPiiSafeShellitemParsingName@@PEAUIShellItem@@@Z @ 0x1800B8DF8 (--0PiiSafeShellitemParsingNameProperties@@QEAA@AEBVPiiSafeShellitemParsingName@@PEAUIShellItem@@.c)
 *     ??0PiiSafeShellitemParsingNameProperties@@QEAA@AEBVPiiSafeShellitemParsingName@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800B8E3C (--0PiiSafeShellitemParsingNameProperties@@QEAA@AEBVPiiSafeShellitemParsingName@@PEBU_ITEMIDLIST_.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180097678 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?EnsurePiiSafe@PiiSafeShellitemParsingName@@AEBAXXZ @ 0x1800B8C4C (-EnsurePiiSafe@PiiSafeShellitemParsingName@@AEBAXXZ.c)
 *     details::safemake_cotaskmem_string_nothrow @ 0x1800B94AC (details--safemake_cotaskmem_string_nothrow.c)
 */

// Hidden C++ exception states: #wind=2
PiiSafeShellitemParsingNameProperties *__fastcall PiiSafeShellitemParsingNameProperties::PiiSafeShellitemParsingNameProperties(
        PiiSafeShellitemParsingNameProperties *this,
        const struct PiiSafeShellitemParsingName *a2)
{
  void **v4; // r14
  void **v5; // rax
  void **v6; // rsi
  void *v8; // [rsp+48h] [rbp+10h] BYREF

  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_DWORD *)this + 12) = 0;
  *((_QWORD *)this + 7) = 0LL;
  *((_BYTE *)this + 64) = 0;
  v4 = (void **)((char *)this + 72);
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_DWORD *)this + 24) = 0;
  *((_BYTE *)this + 100) = 0;
  v5 = (void **)details::safemake_cotaskmem_string_nothrow(&v8, *(_QWORD *)a2);
  v6 = v5;
  if ( v4 != v5 )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      v4,
      *v5);
    *v6 = 0LL;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v8);
  PiiSafeShellitemParsingName::EnsurePiiSafe(a2);
  *((_DWORD *)this + 24) = *((_DWORD *)a2 + 3);
  return this;
}
