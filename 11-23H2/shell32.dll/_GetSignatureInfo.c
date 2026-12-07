/*
 * XREFs of ?_GetSignatureInfo@@YAJPEBGPEAXW4SIGNATURE_INFO_FLAGS@@PEAUSIGNATURE_INFO@@PEAPEAX4@Z
 * Callers:
 *     ?GetPublisherFromExecutable@@YAJPEBGPEAPEAG@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _GetSignatureInfo(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  HMODULE Library; // rax
  const char *v8; // r9
  __int64 v9; // rdx
  FARPROC ProcAddress; // rax
  unsigned int LastError; // ebx
  int v12; // eax
  HMODULE v14; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  Library = LoadLibraryExW(L"wintrust.dll", 0LL, 0x800u);
  v14 = Library;
  if ( !Library )
  {
    v9 = 1768LL;
LABEL_5:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v9,
                  (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
                  v8);
    goto LABEL_9;
  }
  ProcAddress = GetProcAddress(Library, "WTGetSignatureInfo");
  if ( !ProcAddress )
  {
    v9 = 1771LL;
    goto LABEL_5;
  }
  v12 = ProcAddress(a1, -1LL, a3, a4, 0LL, 0LL);
  LastError = v12;
  if ( v12 >= 0 )
  {
    LastError = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1772LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
      (const char *)(unsigned int)v12);
  }
LABEL_9:
  wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>(&v14);
  return LastError;
}
