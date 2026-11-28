/*
 * XREFs of ?GetPackagedDataForFile@PackagedCreateProcess@@SAJPEBGPEAX_NPEAVExtendedPackagedAppContext@@@Z @ 0x180002884
 * Callers:
 *     ?GetPackagedDataForFile@ExtendedPackagedAppContext@@QEAAJPEBGPEAX_N@Z @ 0x18000234C (-GetPackagedDataForFile@ExtendedPackagedAppContext@@QEAAJPEBGPEAX_N@Z.c)
 * Callees:
 *     ?CheckIfValidCall@PackagedCreateProcess@@CAJPEAXPEBGAEA_N@Z @ 0x180002064 (-CheckIfValidCall@PackagedCreateProcess@@CAJPEAXPEBGAEA_N@Z.c)
 *     GetPackageFamilyNameFromFilePath @ 0x180002A90 (GetPackageFamilyNameFromFilePath.c)
 *     ??$GetFinalPathNameByHandleW@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJPEAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@W4VolumePrefix@0@W4PathOptions@0@@Z @ 0x180002AB8 (--$GetFinalPathNameByHandleW@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEA.c)
 *     ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z @ 0x180002DE0 (--$AdaptFixedSizeToAllocatedResult@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AP.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180013F34 (--1-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@.c)
 *     LocalFree @ 0x180021F90 (LocalFree.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x180027FE4 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 *     CreateFileW @ 0x180029F60 (CreateFileW.c)
 *     PathCchFindExtension @ 0x18006FEF0 (PathCchFindExtension.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801326C0 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContext@@@Z @ 0x180161438 (-GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContex.c)
 */

__int64 __fastcall PackagedCreateProcess::GetPackagedDataForFile(
        const unsigned __int16 *a1,
        void *a2,
        char a3,
        struct ExtendedPackagedAppContext *a4)
{
  int v7; // eax
  unsigned int v8; // ebx
  WCHAR *v9; // rbx
  WCHAR *FileW; // rsi
  const char *v11; // r9
  int v12; // eax
  unsigned int LastError; // edi
  WCHAR *v14; // rdi
  HRESULT Extension; // r14d
  __int64 v16; // rdx
  DWORD dwCreationDisposition; // [rsp+20h] [rbp-E0h]
  DWORD dwCreationDispositiona; // [rsp+20h] [rbp-E0h]
  bool v20; // [rsp+40h] [rbp-C0h] BYREF
  LPCWSTR lpFileName; // [rsp+48h] [rbp-B8h] BYREF
  PCWSTR ppszExt; // [rsp+50h] [rbp-B0h] BYREF
  PCWSTR pszPath; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 v24; // [rsp+60h] [rbp-A0h] BYREF
  wchar_t String1; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v26[17]; // [rsp+78h] [rbp-88h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  if ( !a4 )
  {
    v8 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x114,
      (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
      (const char *)0x80070057LL,
      dwCreationDisposition);
    return v8;
  }
  *(_BYTE *)a4 = 0;
  if ( !a1 )
    return 0LL;
  ppszExt = a1;
  v26[0] = &wistd::__function::__func<_lambda_a5de0fe5c96d6e22001df80c413b53c3_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::`vftable';
  lpFileName = 0LL;
  v26[1] = &ppszExt;
  v26[13] = v26;
  v7 = wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
         &lpFileName,
         &String1);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x11B,
      (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
      (const char *)(unsigned int)v7,
      dwCreationDisposition);
    if ( lpFileName )
      LocalFree((HLOCAL)lpFileName);
    return v8;
  }
  v9 = (WCHAR *)lpFileName;
  pszPath = 0LL;
  FileW = (WCHAR *)CreateFileW(lpFileName, 0, 7u, 0LL, 3u, 0x80u, 0LL);
  lpFileName = FileW;
  if ( (((unsigned __int64)FileW + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
  {
    v12 = wil::GetFinalPathNameByHandleW<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
            FileW,
            &pszPath);
    LastError = v12;
    if ( v12 >= 0 )
    {
      v14 = (WCHAR *)pszPath;
      ppszExt = 0LL;
      v24 = 0LL;
      Extension = StringCchLengthW(pszPath, 0x7FFFFFFFuLL, &v24);
      if ( Extension < 0 )
      {
        v16 = 295LL;
        goto LABEL_31;
      }
      Extension = PathCchFindExtension(v14, v24 + 1, &ppszExt);
      if ( Extension < 0 )
      {
        v16 = 296LL;
        goto LABEL_31;
      }
      if ( ppszExt )
      {
        if ( !_wcsicmp(ppszExt, L".exe") )
        {
          memset_0(&String1, 0, 0x82uLL);
          if ( (int)GetPackageFamilyNameFromFilePath(v14, 65LL, &String1) >= 0 )
          {
            v20 = 0;
            Extension = PackagedCreateProcess::CheckIfValidCall(a2, &String1, &v20);
            if ( Extension < 0 )
            {
              v16 = 309LL;
LABEL_31:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)v16,
                (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
                (const char *)(unsigned int)Extension,
                dwCreationDispositiona);
              wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&lpFileName);
              if ( v14 )
                LocalFree(v14);
              if ( v9 )
                LocalFree(v9);
              return (unsigned int)Extension;
            }
            if ( v20 || !a3 )
            {
              Extension = PackagedCreateProcess::GetPackagedDataForFileInternal(v14, a2, &String1, a4);
              if ( Extension < 0 )
              {
                v16 = 312LL;
                goto LABEL_31;
              }
            }
          }
        }
      }
      if ( (unsigned __int64)FileW - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(FileW);
      if ( v14 )
        LocalFree(v14);
      if ( v9 )
        LocalFree(v9);
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x122,
      (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
      (const char *)(unsigned int)v12,
      dwCreationDispositiona);
    wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&lpFileName);
    if ( pszPath )
      LocalFree((HLOCAL)pszPath);
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x121,
                  (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
                  v11);
    wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&lpFileName);
  }
  if ( v9 )
    LocalFree(v9);
  return LastError;
}
