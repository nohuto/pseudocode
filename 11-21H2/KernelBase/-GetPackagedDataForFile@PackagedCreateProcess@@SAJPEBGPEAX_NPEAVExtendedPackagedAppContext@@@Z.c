/*
 * XREFs of ?GetPackagedDataForFile@PackagedCreateProcess@@SAJPEBGPEAX_NPEAVExtendedPackagedAppContext@@@Z @ 0x180012DE4
 * Callers:
 *     ?GetPackagedDataForFile@ExtendedPackagedAppContext@@QEAAJPEBGPEAX_N@Z @ 0x180013B48 (-GetPackagedDataForFile@ExtendedPackagedAppContext@@QEAAJPEBGPEAX_N@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18000B1F8 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z @ 0x180012CE4 (--$AdaptFixedSizeToAllocatedResult@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AP.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800130F0 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x18001DE6C (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     LocalFree @ 0x18003FA20 (LocalFree.c)
 *     CreateFileW @ 0x180041D60 (CreateFileW.c)
 *     PathCchFindExtension @ 0x180062050 (PathCchFindExtension.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     memset_0 @ 0x1800C606F (memset_0.c)
 *     ??$GetFinalPathNameByHandleW@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJPEAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@W4VolumePrefix@0@W4PathOptions@0@@Z @ 0x180129688 (--$GetFinalPathNameByHandleW@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEA.c)
 *     GetPackageFamilyNameFromFilePath @ 0x18012A0E0 (GetPackageFamilyNameFromFilePath.c)
 *     ?CheckIfValidCall@PackagedCreateProcess@@CAJPEAXPEBGAEA_N@Z @ 0x18013118C (-CheckIfValidCall@PackagedCreateProcess@@CAJPEAXPEBGAEA_N@Z.c)
 *     ?GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContext@@@Z @ 0x1801334BC (-GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContex.c)
 */

__int64 __fastcall PackagedCreateProcess::GetPackagedDataForFile(
        const unsigned __int16 *a1,
        void *a2,
        char a3,
        struct ExtendedPackagedAppContext *a4)
{
  int v7; // eax
  unsigned int LastError; // esi
  WCHAR *v9; // rbx
  HANDLE FileW; // rax
  const char *v11; // r9
  int v13; // eax
  HRESULT Extension; // eax
  __int64 v15; // rdx
  DWORD dwCreationDisposition; // [rsp+20h] [rbp-E0h]
  DWORD dwCreationDispositiona; // [rsp+20h] [rbp-E0h]
  bool v18; // [rsp+40h] [rbp-C0h] BYREF
  LPCWSTR lpFileName; // [rsp+48h] [rbp-B8h] BYREF
  void *v20; // [rsp+50h] [rbp-B0h] BYREF
  PCWSTR pszPath; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 v22; // [rsp+60h] [rbp-A0h] BYREF
  PCWSTR ppszExt; // [rsp+68h] [rbp-98h] BYREF
  wchar_t String1; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v25[17]; // [rsp+78h] [rbp-88h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+38h]

  if ( !a4 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x114,
      (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
      (const char *)0x80070057LL,
      dwCreationDisposition);
    return 2147942487LL;
  }
  *(_BYTE *)a4 = 0;
  if ( !a1 )
    return 0LL;
  lpFileName = 0LL;
  v25[0] = &wistd::__function::__func<_lambda_a5de0fe5c96d6e22001df80c413b53c3_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::`vftable';
  v20 = (void *)a1;
  v25[1] = &v20;
  v25[13] = v25;
  v7 = wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
         (void **)&lpFileName,
         (__int64)&String1);
  LastError = v7;
  if ( v7 >= 0 )
  {
    v9 = 0LL;
    pszPath = 0LL;
    FileW = CreateFileW(lpFileName, 0, 7u, 0LL, 3u, 0x80u, 0LL);
    v20 = FileW;
    if ( (((unsigned __int64)FileW + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x121,
                    (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
                    v11);
      goto LABEL_6;
    }
    v13 = wil::GetFinalPathNameByHandleW<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
            FileW,
            &pszPath);
    LastError = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x122,
        (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
        (const char *)(unsigned int)v13,
        dwCreationDispositiona);
      v9 = (WCHAR *)pszPath;
      goto LABEL_6;
    }
    v22 = 0LL;
    ppszExt = 0LL;
    v9 = (WCHAR *)pszPath;
    Extension = StringCchLengthW(pszPath, 0x7FFFFFFFuLL, &v22);
    LastError = Extension;
    if ( Extension < 0 )
    {
      v15 = 295LL;
      goto LABEL_29;
    }
    Extension = PathCchFindExtension(v9, v22 + 1, &ppszExt);
    LastError = Extension;
    if ( Extension < 0 )
    {
      v15 = 296LL;
      goto LABEL_29;
    }
    if ( ppszExt )
    {
      if ( !_wcsicmp(ppszExt, L".exe") )
      {
        memset_0(&String1, 0, 0x82uLL);
        if ( (int)GetPackageFamilyNameFromFilePath(v9, 65LL, &String1) >= 0 )
        {
          v18 = 0;
          Extension = PackagedCreateProcess::CheckIfValidCall(a2, &String1, &v18);
          LastError = Extension;
          if ( Extension >= 0 )
          {
            if ( !v18 && a3
              || (Extension = PackagedCreateProcess::GetPackagedDataForFileInternal(v9, a2, &String1, a4),
                  LastError = Extension,
                  Extension >= 0) )
            {
              LastError = 0;
LABEL_6:
              wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v20);
              if ( v9 )
                LocalFree(v9);
              goto LABEL_8;
            }
            v15 = 312LL;
          }
          else
          {
            v15 = 309LL;
          }
LABEL_29:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v15,
            (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
            (const char *)(unsigned int)Extension,
            dwCreationDispositiona);
          goto LABEL_6;
        }
      }
    }
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v20);
    if ( v9 )
      LocalFree(v9);
    if ( lpFileName )
      LocalFree((HLOCAL)lpFileName);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x11B,
    (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
    (const char *)(unsigned int)v7,
    dwCreationDisposition);
LABEL_8:
  if ( lpFileName )
    LocalFree((HLOCAL)lpFileName);
  return LastError;
}
