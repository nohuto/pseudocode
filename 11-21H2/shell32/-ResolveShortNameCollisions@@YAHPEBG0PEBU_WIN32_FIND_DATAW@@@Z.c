/*
 * XREFs of ?ResolveShortNameCollisions@@YAHPEBG0PEBU_WIN32_FIND_DATAW@@@Z @ 0x1804C7990
 * Callers:
 *     ?_HandleNameCollision@CFSTransfer@@AEAAJK@Z @ 0x1804CB4BC (-_HandleNameCollision@CFSTransfer@@AEAAJK@Z.c)
 *     ?ValidateCreateFileFromClip@@YA_JPEAUHWND__@@PEBU_FILEDESCRIPTORW@@HPEBGPEAUYNLIST@@@Z @ 0x180528F3C (-ValidateCreateFileFromClip@@YA_JPEAUHWND__@@PEBU_FILEDESCRIPTORW@@HPEBGPEAUYNLIST@@@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     CreateWriteCloseFile @ 0x1801E8DAC (CreateWriteCloseFile.c)
 *     SHDeleteFilePidl @ 0x1801E9004 (SHDeleteFilePidl.c)
 *     SHMoveFile @ 0x1801E9288 (SHMoveFile.c)
 *     ??$Append@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAE@@PathAlloc@@YAJPEBG0AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x1803FF3C4 (--$Append@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@Y.c)
 *     ?DeleteFileWithRetry@@YA_NPEBG@Z @ 0x1804C46D0 (-DeleteFileWithRetry@@YA_NPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ResolveShortNameCollisions(
        LPCWSTR lpPathName,
        LPCWSTR lpString1,
        const struct _WIN32_FIND_DATAW *a3)
{
  WCHAR *cAlternateFileName; // r15
  unsigned int v7; // esi
  LONG v8; // r14d
  const WCHAR *v9; // rbx
  __int64 v10; // rcx
  const WCHAR *v11; // rdi
  int v12; // eax
  LONG v13; // r8d
  const WCHAR *v14; // rdx
  LPCVOID dwItem1; // [rsp+20h] [rbp-E0h] BYREF
  LPCWSTR lpFileName; // [rsp+28h] [rbp-D8h] BYREF
  WCHAR TempFileName[264]; // [rsp+30h] [rbp-D0h] BYREF

  cAlternateFileName = a3->cAlternateFileName;
  v7 = 0;
  if ( !lstrcmpiW(lpString1, a3->cAlternateFileName) && lstrcmpiW(cAlternateFileName, a3->cFileName) )
  {
    lpFileName = 0LL;
    if ( (int)PathAlloc::Append<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,260>(
                (__int64)lpPathName,
                (__int64)lpString1,
                (void **)&lpFileName) < 0 )
    {
LABEL_12:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lpFileName);
      return v7;
    }
    dwItem1 = 0LL;
    if ( (int)PathAlloc::Append<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,260>(
                (__int64)lpPathName,
                (__int64)a3->cFileName,
                (void **)&dwItem1) >= 0 )
    {
      GetTempFileNameW(lpPathName, &c_szNULL, 1u, TempFileName);
      v8 = (a3->dwFileAttributes & 0x10) != 0 ? 0x20000 : 1;
      v9 = (const WCHAR *)dwItem1;
      if ( (unsigned int)SHMoveFile((const WCHAR *)dwItem1, TempFileName, v8) )
      {
        v11 = lpFileName;
        v12 = CreateWriteCloseFile(v10, lpFileName);
        v13 = v8;
        v14 = v9;
        if ( v12 )
        {
          if ( (unsigned int)SHMoveFile(TempFileName, v9, v8) )
          {
            SHChangeNotify(0x2000, 5u, v9, 0LL);
            SHDeleteFilePidl(v11);
            v7 = 1;
            goto LABEL_11;
          }
          DeleteFileWithRetry(v11);
          v13 = v8;
          v14 = v9;
        }
        SHMoveFile(TempFileName, v14, v13);
      }
    }
LABEL_11:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&dwItem1);
    goto LABEL_12;
  }
  return 0LL;
}
