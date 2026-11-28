/*
 * XREFs of ?Serialize@IconGridItemWorker@@UEAAJPEAUIStream@@PEAG@Z @ 0x1800CE4E0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800A00D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800A1C70 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??$StreamHelper_Write@UtagPOINTF@@@@YAJUtagPOINTF@@PEAGPEAUIStream@@PEBG3@Z @ 0x1800A5E54 (--$StreamHelper_Write@UtagPOINTF@@@@YAJUtagPOINTF@@PEAGPEAUIStream@@PEBG3@Z.c)
 *     ?ToEncodedString@IconGridItemWorker@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@_K@Z @ 0x1800CE678 (-ToEncodedString@IconGridItemWorker@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall IconGridItemWorker::Serialize(IconGridItemWorker *this, struct IStream *a2, unsigned __int16 *a3)
{
  __int64 v3; // rdi
  int v4; // r14d
  const WCHAR *v6; // r15
  __int16 v9; // bx
  int v10; // eax
  int v11; // edi
  __int64 *v12; // rax
  int v13; // eax
  unsigned int v14; // ebx
  __int64 v16; // rdx
  const WCHAR *bIgnoreCase; // [rsp+20h] [rbp-268h]
  int bIgnoreCasea; // [rsp+20h] [rbp-268h]
  __int16 v19; // [rsp+30h] [rbp-258h] BYREF
  void *v20; // [rsp+38h] [rbp-250h] BYREF
  unsigned __int16 v21[256]; // [rsp+40h] [rbp-248h] BYREF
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
  v10 = StringCchPrintfW(v21, 256LL, L"        Icon: Lookup index: %d -> %s", (unsigned int)v9);
  v11 = v10;
  if ( v10 != -2147024774 && v10 < 0 )
  {
    v16 = 10LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
      (const char *)(unsigned int)v11,
      (int)bIgnoreCase);
    return (unsigned int)v11;
  }
  v12 = (__int64 *)IconGridItemWorker::ToEncodedString(this, &v20, v9);
  v11 = StreamHelper_Write<tagPOINTF>(
          _mm_unpacklo_ps((__m128)*((unsigned int *)this + 2), (__m128)*((unsigned int *)this + 3)).m128_i64[0],
          a3,
          (__int64)a2,
          v21,
          *v12);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v20);
  if ( v11 < 0 )
  {
    v16 = 13LL;
    goto LABEL_15;
  }
  v19 = v9;
  if ( !a2 )
    return 0LL;
  v13 = ((__int64 (__fastcall *)(struct IStream *, __int16 *, __int64, void **))a2->lpVtbl->Write)(a2, &v19, 2LL, &v20);
  v14 = v13;
  if ( v13 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x11,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
    (const char *)(unsigned int)v13,
    (int)bIgnoreCase);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xF,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
    (const char *)v14,
    bIgnoreCasea);
  return v14;
}
