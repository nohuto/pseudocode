/*
 * XREFs of ?Serialize@IconGridItemWorker@@UEAAJPEAUIStream@@PEAG@Z @ 0x1800D3130
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??$StreamHelper_Write@UtagPOINTF@@@@YAJUtagPOINTF@@PEAGPEAUIStream@@PEBG3@Z @ 0x1800D3268 (--$StreamHelper_Write@UtagPOINTF@@@@YAJUtagPOINTF@@PEAGPEAUIStream@@PEBG3@Z.c)
 *     ?ToEncodedString@IconGridItemWorker@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@_K@Z @ 0x1800D3490 (-ToEncodedString@IconGridItemWorker@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@.c)
 *     ?FindIndex@IconNameTable@@QEBAFPEBGW4IconItemFlags@@@Z @ 0x1800D3660 (-FindIndex@IconNameTable@@QEBAFPEBGW4IconItemFlags@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall IconGridItemWorker::Serialize(IconGridItemWorker *this, struct IStream *a2, unsigned __int16 *a3)
{
  __int16 Index; // ax
  __int64 v7; // rsi
  int v8; // eax
  int v9; // ebx
  _QWORD *v10; // rax
  int v11; // eax
  __int64 v13; // rdx
  __int16 v14; // [rsp+30h] [rbp-248h] BYREF
  void *v15; // [rsp+38h] [rbp-240h] BYREF
  unsigned __int16 v16[256]; // [rsp+40h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]

  Index = IconNameTable::FindIndex(*((_QWORD *)this + 5) + 8LL, *((_QWORD *)this + 3), *((unsigned int *)this + 8));
  v7 = Index;
  if ( Index == -1 )
    return 2147942487LL;
  v8 = StringCchPrintfW(v16, 256LL, L"        Icon: Lookup index: %d -> %s", (unsigned int)Index, L"%s");
  v9 = v8;
  if ( v8 == -2147024774 || v8 >= 0 )
  {
    v10 = (_QWORD *)IconGridItemWorker::ToEncodedString(this, &v15, v7);
    v9 = StreamHelper_Write<tagPOINTF>(
           _mm_unpacklo_ps((__m128)*((unsigned int *)this + 2), (__m128)*((unsigned int *)this + 3)).m128_u64[0],
           a3,
           a2,
           v16,
           *v10);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v15);
    if ( v9 < 0 )
    {
      v13 = 13LL;
    }
    else
    {
      v14 = v7;
      if ( !a2 )
        return 0LL;
      v11 = ((__int64 (__fastcall *)(struct IStream *, __int16 *, __int64, void **))a2->lpVtbl->Write)(
              a2,
              &v14,
              2LL,
              &v15);
      v9 = v11;
      if ( v11 >= 0 )
        return 0LL;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x11,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
        (const char *)(unsigned int)v11);
      v13 = 15LL;
    }
  }
  else
  {
    v13 = 10LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
    (const char *)(unsigned int)v9);
  return (unsigned int)v9;
}
