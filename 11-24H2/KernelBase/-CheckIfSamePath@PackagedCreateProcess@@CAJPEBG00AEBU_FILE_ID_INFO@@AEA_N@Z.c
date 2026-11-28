/*
 * XREFs of ?CheckIfSamePath@PackagedCreateProcess@@CAJPEBG00AEBU_FILE_ID_INFO@@AEA_N@Z @ 0x1800A42DC
 * Callers:
 *     ?GetMatchingPackageLocation@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@000_N00PEAVExtendedPackagedAppContext@@AEA_N@Z @ 0x180158CAC (-GetMatchingPackageLocation@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@000_N00PEAVExtended.c)
 * Callees:
 *     ?PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x180008550 (-PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z.c)
 *     LocalFree @ 0x18000A0B0 (LocalFree.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800747A8 (--1-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_const.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetLocationInfo@PackagedCreateProcess@@CAJPEBGPEAU_FILE_ID_INFO@@AEA_N@Z @ 0x1800A4430 (-GetLocationInfo@PackagedCreateProcess@@CAJPEBGPEAU_FILE_ID_INFO@@AEA_N@Z.c)
 *     PathFindFileNameW @ 0x1800A4520 (PathFindFileNameW.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall PackagedCreateProcess::CheckIfSamePath(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const struct _FILE_ID_INFO *a4,
        bool *a5)
{
  int v7; // eax
  unsigned int v8; // ebx
  WCHAR *v9; // rbx
  int LocationInfo; // eax
  unsigned int v11; // edi
  const wchar_t *FileNameW; // rdi
  const wchar_t *v13; // rax
  __int64 v14; // rcx
  bool v16; // [rsp+20h] [rbp-30h] BYREF
  LPCWSTR pszPath; // [rsp+28h] [rbp-28h] BYREF
  struct _FILE_ID_INFO v18; // [rsp+30h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  pszPath = 0LL;
  *a5 = 0;
  v7 = PathAllocCombine((unsigned __int64)a1, a2, 1u, (unsigned __int16 **)&pszPath);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x28D,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
      (const char *)(unsigned int)v7);
    if ( pszPath )
      LocalFree((HLOCAL)pszPath);
    return v8;
  }
  else
  {
    v9 = (WCHAR *)pszPath;
    v16 = 0;
    memset(&v18, 0, sizeof(v18));
    LocationInfo = PackagedCreateProcess::GetLocationInfo(pszPath, &v18, &v16);
    v11 = LocationInfo;
    if ( LocationInfo < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x290,
        (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
        (const char *)(unsigned int)LocationInfo);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&pszPath);
      return v11;
    }
    else
    {
      if ( v16 )
      {
        FileNameW = PathFindFileNameW(a3);
        v13 = PathFindFileNameW(v9);
        if ( v18.VolumeSerialNumber == a4->VolumeSerialNumber )
        {
          v14 = *(_QWORD *)v18.FileId.Identifier - *(_QWORD *)a4->FileId.Identifier;
          if ( *(_QWORD *)v18.FileId.Identifier == *(_QWORD *)a4->FileId.Identifier )
            v14 = *(_QWORD *)&v18.FileId.Identifier[8] - *(_QWORD *)&a4->FileId.Identifier[8];
          if ( !v14 && !_wcsicmp(FileNameW, v13) )
            *a5 = 1;
        }
      }
      if ( v9 )
        LocalFree(v9);
      return 0LL;
    }
  }
}
