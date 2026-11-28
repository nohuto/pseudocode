/*
 * XREFs of ?CheckIfSamePath@PackagedCreateProcess@@CAJPEBG00AEBU_FILE_ID_INFO@@AEA_N@Z @ 0x18015F864
 * Callers:
 *     ?GetMatchingPackageLocation@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@000_N00PEAVExtendedPackagedAppContext@@AEA_N@Z @ 0x180160E94 (-GetMatchingPackageLocation@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@000_N00PEAVExtended.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     LocalFree @ 0x180021F90 (LocalFree.c)
 *     ?PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x1800247A8 (-PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180024FB8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     PathFindFileNameW @ 0x1800592D0 (PathFindFileNameW.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     ?GetLocationInfo@PackagedCreateProcess@@CAJPEBGPEAU_FILE_ID_INFO@@AEA_N@Z @ 0x180160298 (-GetLocationInfo@PackagedCreateProcess@@CAJPEBGPEAU_FILE_ID_INFO@@AEA_N@Z.c)
 */

__int64 __fastcall PackagedCreateProcess::CheckIfSamePath(
        PCWSTR pszPathIn,
        PCWSTR pszMore,
        LPCWSTR pszPath,
        const struct _FILE_ID_INFO *a4,
        bool *a5)
{
  int v9; // eax
  unsigned int v10; // ebx
  WCHAR *v12; // rbx
  int LocationInfo; // eax
  unsigned int v14; // edi
  const wchar_t *FileNameW; // rdi
  const wchar_t *v16; // rax
  __int64 v17; // rcx
  bool v18; // [rsp+20h] [rbp-30h] BYREF
  HLOCAL hMem; // [rsp+28h] [rbp-28h] BYREF
  _FILE_ID_INFO FileInformation; // [rsp+30h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  hMem = 0LL;
  *a5 = 0;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &hMem,
    0LL);
  v9 = PathAllocCombine(pszPathIn, pszMore, 1u, (unsigned __int16 **)&hMem);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v12 = (WCHAR *)hMem;
    v18 = 0;
    memset(&FileInformation, 0, sizeof(FileInformation));
    LocationInfo = PackagedCreateProcess::GetLocationInfo((LPCWSTR)hMem, &FileInformation, &v18);
    v14 = LocationInfo;
    if ( LocationInfo >= 0 )
    {
      if ( v18 )
      {
        FileNameW = PathFindFileNameW(pszPath);
        v16 = PathFindFileNameW(v12);
        if ( FileInformation.VolumeSerialNumber == a4->VolumeSerialNumber )
        {
          v17 = *(_QWORD *)FileInformation.FileId.Identifier - *(_QWORD *)a4->FileId.Identifier;
          if ( *(_QWORD *)FileInformation.FileId.Identifier == *(_QWORD *)a4->FileId.Identifier )
            v17 = *(_QWORD *)&FileInformation.FileId.Identifier[8] - *(_QWORD *)&a4->FileId.Identifier[8];
          if ( !v17 && !_wcsicmp(FileNameW, v16) )
            *a5 = 1;
        }
      }
      if ( v12 )
        LocalFree(v12);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x265,
        (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
        (const char *)(unsigned int)LocationInfo);
      if ( v12 )
        LocalFree(v12);
      return v14;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x262,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
      (const char *)(unsigned int)v9);
    if ( hMem )
      LocalFree(hMem);
    return v10;
  }
}
