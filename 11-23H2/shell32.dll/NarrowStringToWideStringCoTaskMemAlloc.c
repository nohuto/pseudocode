/*
 * XREFs of ?NarrowStringToWideStringCoTaskMemAlloc@@YAJPEBDPEAPEAG@Z
 * Callers:
 *     ?GetTelemetryName@CNewItemSubCommand@@UEAAJPEAPEAG@Z
 * Callees:
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NarrowStringToWideStringCoTaskMemAlloc(LPCCH lpMultiByteStr, unsigned __int16 **a2)
{
  int v4; // eax
  void *v5; // rcx
  const char *v6; // r9
  int cchWideChar; // edi
  int LastError; // ebx
  const char *v10; // r9
  unsigned __int16 *v11; // rax
  void *v12; // [rsp+38h] [rbp-28h] BYREF
  char v13; // [rsp+40h] [rbp-20h]
  LPWSTR lpWideCharStr; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  *a2 = 0LL;
  v4 = MultiByteToWideChar(0, 8u, lpMultiByteStr, -1, 0LL, 0);
  cchWideChar = v4;
  if ( !v4 )
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0xBF4,
             (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
             v6);
  }
  lpWideCharStr = 0LL;
  v12 = 0LL;
  v13 = 1;
  LastError = _AllocArray<unsigned short,CTCoAllocPolicy>(v5, 1, v4, &v12);
  if ( v13 )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&lpWideCharStr,
      v12);
  }
  if ( LastError < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3063LL,
      (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)(unsigned int)LastError);
LABEL_9:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lpWideCharStr);
    return (unsigned int)LastError;
  }
  if ( !MultiByteToWideChar(0, 8u, lpMultiByteStr, -1, lpWideCharStr, cchWideChar) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0xBF8,
                  (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
                  v10);
    goto LABEL_9;
  }
  v11 = lpWideCharStr;
  lpWideCharStr = 0LL;
  *a2 = v11;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lpWideCharStr);
  return 0LL;
}
