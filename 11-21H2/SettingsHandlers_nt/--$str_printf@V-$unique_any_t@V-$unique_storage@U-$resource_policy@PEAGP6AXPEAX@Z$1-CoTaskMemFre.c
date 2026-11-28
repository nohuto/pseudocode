/*
 * XREFs of ??$str_printf@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBGZZ @ 0x180143418
 * Callers:
 *     ?DoesSpotlightCDMKeyExist@Personalization@SystemSettings@@YA_NXZ @ 0x1801436D4 (-DoesSpotlightCDMKeyExist@Personalization@SystemSettings@@YA_NXZ.c)
 * Callees:
 *     _vscwprintf @ 0x18001005C (_vscwprintf.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800245B4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180076030 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180076FA8 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __local_stdio_printf_options @ 0x18021A068 (__local_stdio_printf_options.c)
 */

// Hidden C++ exception states: #wind=4
void **wil::str_printf<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        void **a1,
        const wchar_t *a2,
        ...)
{
  unsigned __int64 v4; // rdi
  const char *v5; // r9
  void **v6; // rax
  wchar_t *v7; // rbx
  int v8; // edi
  unsigned __int64 v9; // rsi
  unsigned __int64 *v10; // rax
  int v11; // eax
  int Locale; // [rsp+20h] [rbp-38h]
  wchar_t *Buffer; // [rsp+38h] [rbp-20h] BYREF
  LPVOID pv[3]; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+40h]
  __int64 ArgList; // [rsp+B0h] [rbp+58h] BYREF
  va_list ArgLista; // [rsp+B0h] [rbp+58h]
  __int64 v19; // [rsp+B8h] [rbp+60h]
  va_list va1; // [rsp+C0h] [rbp+68h] BYREF

  va_start(va1, a2);
  va_start(ArgLista, a2);
  ArgList = va_arg(va1, _QWORD);
  v19 = va_arg(va1, _QWORD);
  *a1 = 0LL;
  v4 = vscwprintf(a2, ArgLista);
  Buffer = 0LL;
  v6 = (void **)wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
                  pv,
                  0LL,
                  v4,
                  v5);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
    (void **)&Buffer,
    v6);
  if ( pv[0] )
    CoTaskMemFree(pv[0]);
  v7 = Buffer;
  if ( !Buffer )
  {
    v8 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6EF,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      (const char *)0x8007000ELL);
    goto LABEL_19;
  }
  v9 = v4 + 1;
  if ( v4 > 0x7FFFFFFE )
  {
    v8 = -2147024809;
    if ( v9 )
      *Buffer = 0;
    goto LABEL_18;
  }
  v10 = _local_stdio_printf_options();
  v11 = __stdio_common_vswprintf(*v10 | 1, v7, v4, a2, 0LL, ArgLista);
  if ( v11 < 0 || v11 > v4 )
  {
    v7[v4] = 0;
    v8 = -2147024774;
    if ( (v9 & 0x7FFFFFFFFFFFFFFFLL) != 0 )
      *v7 = 0;
  }
  else
  {
    if ( v11 != v4 )
      goto LABEL_13;
    v7[v4] = 0;
    v8 = 0;
  }
  if ( v8 < 0 )
  {
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6F2,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      (const char *)(unsigned int)v8);
    CoTaskMemFree(v7);
LABEL_19:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1808LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      (const char *)(unsigned int)v8,
      Locale);
  }
LABEL_13:
  Buffer = v7;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
    a1,
    (void **)&Buffer);
  if ( Buffer )
    CoTaskMemFree(Buffer);
  return a1;
}
