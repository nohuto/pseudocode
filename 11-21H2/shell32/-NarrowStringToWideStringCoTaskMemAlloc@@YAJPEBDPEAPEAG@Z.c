/*
 * XREFs of ?NarrowStringToWideStringCoTaskMemAlloc@@YAJPEBDPEAPEAG@Z @ 0x180122448
 * Callers:
 *     ?GetTelemetryName@CNewItemSubCommand@@UEAAJPEAPEAG@Z @ 0x180122430 (-GetTelemetryName@CNewItemSubCommand@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x18003B4A4 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801F0050 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x18021FF9C (--1-$out_param_t@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMem.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NarrowStringToWideStringCoTaskMemAlloc(LPCCH lpMultiByteStr, unsigned __int16 **a2)
{
  int v4; // eax
  void *v5; // rcx
  const char *v6; // r9
  int cchWideChar; // esi
  int LastError; // ebx
  const char *v10; // r9
  unsigned __int16 *v11; // rax
  LPWSTR *p_lpWideCharStr; // [rsp+30h] [rbp-48h] BYREF
  void *v13; // [rsp+38h] [rbp-40h] BYREF
  char v14; // [rsp+40h] [rbp-38h]
  LPWSTR lpWideCharStr; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  *a2 = 0LL;
  v4 = MultiByteToWideChar(0, 8u, lpMultiByteStr, -1, 0LL, 0);
  cchWideChar = v4;
  if ( !v4 )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0xBCD,
             (unsigned int)"shell\\shell32\\unicpp\\newmenu.cpp",
             v6);
  lpWideCharStr = 0LL;
  p_lpWideCharStr = &lpWideCharStr;
  v13 = 0LL;
  v14 = 1;
  LastError = _AllocArray<unsigned short,CTCoAllocPolicy>(v5, 1u, v4, &v13);
  wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(&p_lpWideCharStr);
  if ( LastError >= 0 )
  {
    if ( MultiByteToWideChar(0, 8u, lpMultiByteStr, -1, lpWideCharStr, cchWideChar) )
    {
      v11 = lpWideCharStr;
      lpWideCharStr = 0LL;
      *a2 = v11;
      LastError = 0;
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0xBD1,
                    (unsigned int)"shell\\shell32\\unicpp\\newmenu.cpp",
                    v10);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xBD0,
      (int)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)(unsigned int)LastError);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lpWideCharStr);
  return (unsigned int)LastError;
}
