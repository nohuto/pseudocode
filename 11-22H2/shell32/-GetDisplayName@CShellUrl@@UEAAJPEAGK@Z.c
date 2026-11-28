/*
 * XREFs of ?GetDisplayName@CShellUrl@@UEAAJPEAGK@Z @ 0x18042C960
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800A1C70 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?GetDisplayNameAlloc@CShellUrl@@UEAAJPEAPEAG@Z @ 0x18042CA20 (-GetDisplayNameAlloc@CShellUrl@@UEAAJPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CShellUrl::GetDisplayName(CShellUrl *this, char *a2, unsigned int a3)
{
  __int64 v3; // rsi
  int DisplayNameAlloc; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  unsigned __int16 *v9; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = a3;
  v9 = 0LL;
  DisplayNameAlloc = CShellUrl::GetDisplayNameAlloc(this, &v9);
  v6 = DisplayNameAlloc;
  if ( DisplayNameAlloc < 0 )
  {
    v7 = 2719LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"shell\\shell32\\shellurl.cpp",
      (const char *)(unsigned int)DisplayNameAlloc);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v9);
    return v6;
  }
  if ( a2 )
  {
    DisplayNameAlloc = StringCchCopyW(a2, v3, (char *)v9);
    v6 = DisplayNameAlloc;
    if ( DisplayNameAlloc < 0 )
    {
      v7 = 2722LL;
      goto LABEL_6;
    }
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v9);
  return 0LL;
}
