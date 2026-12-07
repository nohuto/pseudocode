/*
 * XREFs of ?ResolveShortNameCollisions@@YAHPEBG0PEBU_WIN32_FIND_DATAW@@@Z
 * Callers:
 *     ?_HandleNameCollision@CFSTransfer@@AEAAJK@Z
 *     ?ValidateCreateFileFromClip@@YA_JPEAUHWND__@@PEBU_FILEDESCRIPTORW@@HPEBGPEAUYNLIST@@@Z
 * Callees:
 *     ??$Append@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAE@@PathAlloc@@YAJPEBG0AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?DeleteFileWithRetry@@YA_NPEBG@Z
 *     __security_check_cookie
 *     CreateWriteCloseFile
 *     SHDeleteFilePidl
 *     SHMoveFile
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ResolveShortNameCollisions(
        LPCWSTR lpPathName,
        LPCWSTR lpString1,
        const struct _WIN32_FIND_DATAW *a3)
{
  WCHAR *cAlternateFileName; // r14
  LONG v7; // esi
  const WCHAR *v8; // rbx
  __int64 v9; // rcx
  const WCHAR *v10; // rdi
  int v11; // eax
  LONG v12; // r8d
  const WCHAR *v13; // rdx
  LPCWSTR lpFileName; // [rsp+20h] [rbp-E0h] BYREF
  LPCVOID dwItem1; // [rsp+28h] [rbp-D8h] BYREF
  WCHAR TempFileName[264]; // [rsp+30h] [rbp-D0h] BYREF

  cAlternateFileName = a3->cAlternateFileName;
  if ( lstrcmpiW(lpString1, a3->cAlternateFileName) || !lstrcmpiW(cAlternateFileName, a3->cFileName) )
  {
    return 0LL;
  }
  lpFileName = 0LL;
  if ( (int)PathAlloc::Append<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,260>(
              (__int64)lpPathName,
              (__int64)lpString1,
              (void **)&lpFileName) < 0 )
  {
LABEL_9:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lpFileName);
    return 0LL;
  }
  dwItem1 = 0LL;
  if ( (int)PathAlloc::Append<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,260>(
              (__int64)lpPathName,
              (__int64)a3->cFileName,
              (void **)&dwItem1) < 0
    || (GetTempFileNameW(lpPathName, &c_szNULL, 1u, TempFileName),
        v7 = (a3->dwFileAttributes & 0x10) != 0 ? 0x20000 : 1,
        v8 = (const WCHAR *)dwItem1,
        !(unsigned int)SHMoveFile((const WCHAR *)dwItem1, TempFileName, v7)) )
  {
LABEL_8:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&dwItem1);
    goto LABEL_9;
  }
  v10 = lpFileName;
  v11 = CreateWriteCloseFile(v9, lpFileName);
  v12 = v7;
  v13 = v8;
  if ( !v11 )
  {
LABEL_7:
    SHMoveFile(TempFileName, v13, v12);
    goto LABEL_8;
  }
  if ( !(unsigned int)SHMoveFile(TempFileName, v8, v7) )
  {
    DeleteFileWithRetry(v10);
    v12 = v7;
    v13 = v8;
    goto LABEL_7;
  }
  SHChangeNotify(0x2000, 5u, v8, 0LL);
  SHDeleteFilePidl(v10);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&dwItem1);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lpFileName);
  return 1LL;
}
