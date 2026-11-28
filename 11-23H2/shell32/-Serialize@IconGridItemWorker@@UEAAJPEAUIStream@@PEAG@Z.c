/*
 * XREFs of ?Serialize@IconGridItemWorker@@UEAAJPEAUIStream@@PEAG@Z @ 0x1800C8C10
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097C20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180098FB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?ToEncodedString@IconGridItemWorker@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@_K@Z @ 0x1800C8DA8 (-ToEncodedString@IconGridItemWorker@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@.c)
 *     ??$StreamHelper_Write@UtagPOINTF@@@@YAJUtagPOINTF@@PEAGPEAUIStream@@PEBG3@Z @ 0x1800C8F70 (--$StreamHelper_Write@UtagPOINTF@@@@YAJUtagPOINTF@@PEAGPEAUIStream@@PEBG3@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall IconGridItemWorker::Serialize(IconGridItemWorker *this, struct IStream *a2, unsigned __int16 *a3)
{
  __int64 v3; // rdi
  int v4; // r14d
  const WCHAR *v6; // r15
  __int16 v9; // bx
  int v10; // eax
  int v11; // edi
  int v12; // eax
  unsigned int v13; // ebx
  __int64 v15; // rdx
  const WCHAR *bIgnoreCase; // [rsp+20h] [rbp-268h]
  int bIgnoreCasea; // [rsp+20h] [rbp-268h]
  __int16 v18; // [rsp+30h] [rbp-258h] BYREF
  void *v19; // [rsp+38h] [rbp-250h] BYREF
  unsigned __int16 v20[256]; // [rsp+40h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+0h]

  v3 = *((_QWORD *)this + 5);
  v4 = *((_DWORD *)this + 8);
  v6 = (const WCHAR *)*((_QWORD *)this + 3);
  v9 = 0;
  if ( *(__int16 *)(v3 + 24) <= 0 )
    return 2147942487LL;
  while ( *(_DWORD *)(*(_QWORD *)(v3 + 40) + 4LL * v9) != v4
       || CompareStringOrdinal(*(LPCWCH *)(*(_QWORD *)(v3 + 32) + 8LL * v9), -1, v6, -1, 1) != 2 )
  {
    if ( ++v9 >= *(__int16 *)(v3 + 24) )
      return 2147942487LL;
  }
  if ( v9 == -1 )
    return 2147942487LL;
  bIgnoreCase = L"%s";
  v10 = StringCchPrintfW(v20, 256LL, L"        Icon: Lookup index: %d -> %s", (unsigned int)v9);
  v11 = v10;
  if ( v10 != -2147024774 && v10 < 0 )
  {
    v15 = 10LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
      (const char *)(unsigned int)v11,
      (int)bIgnoreCase);
    return (unsigned int)v11;
  }
  bIgnoreCase = *(const WCHAR **)IconGridItemWorker::ToEncodedString(this, &v19, v9);
  v11 = StreamHelper_Write<tagPOINTF>(
          _mm_unpacklo_ps((__m128)*((unsigned int *)this + 2), (__m128)*((unsigned int *)this + 3)).m128_u64[0],
          a3,
          a2,
          v20);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v19);
  if ( v11 < 0 )
  {
    v15 = 13LL;
    goto LABEL_15;
  }
  v18 = v9;
  if ( !a2 )
    return 0LL;
  v12 = ((__int64 (__fastcall *)(struct IStream *, __int16 *, __int64, void **))a2->lpVtbl->Write)(a2, &v18, 2LL, &v19);
  v13 = v12;
  if ( v12 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x11,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
    (const char *)(unsigned int)v12,
    (int)bIgnoreCase);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xF,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
    (const char *)v13,
    bIgnoreCasea);
  return v13;
}
