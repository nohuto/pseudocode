/*
 * XREFs of ?TryDisplayNameAsResource@@YAJPEAUNewMenuEntry@@PEAPEAG@Z @ 0x1805E71F4
 * Callers:
 *     ?GetShellNewInfoFromStateRepository@@YAJPEAUNewMenuEntry@@PEAUNEWOBJECTINFO@@PEA_N@Z @ 0x1805E4870 (-GetShellNewInfoFromStateRepository@@YAJPEAUNewMenuEntry@@PEAUNEWOBJECTINFO@@PEA_N@Z.c)
 * Callees:
 *     ??$str_printf_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBGZZ @ 0x180097AAC (--$str_printf_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTa.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097C20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z @ 0x1800A1D10 (--$AdaptFixedSizeToAllocatedResult@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AX.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     wistd::function_long___cdecl(unsigned_short___unsigned___int64_unsigned___int64__)_::function_long___cdecl(unsigned_short___unsigned___int64_unsigned___int64__)___lambda_f5f2add735d6fd55fba43591d71dfcaa__void_ @ 0x18014D430 (wistd--function_long___cdecl(unsigned_short___unsigned___int64_unsigned___int64__)_--function_lo.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1803267E0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?IsResourceString@@YA_NPEBG@Z @ 0x1805E583C (-IsResourceString@@YA_NPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall TryDisplayNameAsResource(struct NewMenuEntry *a1, unsigned __int16 **a2)
{
  const WCHAR *v4; // rdi
  int v5; // eax
  int v6; // ebx
  __int64 v7; // rax
  int v8; // eax
  int v9; // eax
  __int64 v11; // rax
  unsigned __int16 *v12; // rax
  void *v13[2]; // [rsp+30h] [rbp-59h] BYREF
  _BYTE v14[120]; // [rsp+40h] [rbp-49h] BYREF
  char *v15; // [rsp+B8h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  *a2 = 0LL;
  v4 = (const WCHAR *)*((_QWORD *)a1 + 1);
  if ( IsResourceString(v4) )
    v4 += 12;
  v15 = 0LL;
  v5 = wil::str_printf_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
         (size_t *)&v15,
         L"@{%ws? %ws%ws/%ws}",
         *((_QWORD *)a1 + 8),
         L"ms-resource://",
         *((_QWORD *)a1 + 9),
         v4);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v13[0] = 0LL;
    v7 = wistd::function_long___cdecl_unsigned_short___unsigned___int64_unsigned___int64____::function_long___cdecl_unsigned_short___unsigned___int64_unsigned___int64______lambda_f5f2add735d6fd55fba43591d71dfcaa__void_(
           (__int64)v14,
           (__int64)&v15);
    v8 = wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
           v13,
           v7);
    v6 = v8;
    if ( v8 == -2147023728 || v8 == -2147009769 )
    {
      v9 = wil::str_printf_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
             (size_t *)&v15,
             L"@{%ws? %ws%ws/resources/%ws}",
             *((_QWORD *)a1 + 8),
             L"ms-resource://",
             *((_QWORD *)a1 + 9),
             v4);
      v6 = v9;
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x13D,
          (int)"shell\\shell32\\unicpp\\newmenu.cpp",
          (const char *)(unsigned int)v9);
LABEL_9:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(v13);
        goto LABEL_10;
      }
      v11 = wistd::function_long___cdecl_unsigned_short___unsigned___int64_unsigned___int64____::function_long___cdecl_unsigned_short___unsigned___int64_unsigned___int64______lambda_f5f2add735d6fd55fba43591d71dfcaa__void_(
              (__int64)v14,
              (__int64)&v15);
      v6 = wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
             v13,
             v11);
      if ( v6 == -2147023728 )
        goto LABEL_9;
    }
    if ( v6 != -2147024893 && v6 != -2147009769 && v6 != -2147009761 && v6 != -2147024809 )
    {
      if ( v6 >= 0 )
      {
        v12 = (unsigned __int16 *)v13[0];
        v13[0] = 0LL;
        *a2 = v12;
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(v13);
        v6 = 0;
        goto LABEL_10;
      }
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x148,
        (int)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)v6,
        (int)"%ws",
        v15);
    }
    goto LABEL_9;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x11C,
    (int)"shell\\shell32\\unicpp\\newmenu.cpp",
    (const char *)(unsigned int)v5);
LABEL_10:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v15);
  return (unsigned int)v6;
}
