/*
 * XREFs of ?CheckIfSamePath@PackagedCreateProcess@@CAJPEBG00AEBU_FILE_ID_INFO@@AEA_N@Z @ 0x180131054
 * Callers:
 *     ?GetMatchingPackageLocation@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@000_N00PEAVExtendedPackagedAppContext@@AEA_N@Z @ 0x180132F7C (-GetMatchingPackageLocation@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@000_N00PEAVExtended.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800108B4 (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     LocalFree @ 0x18003FA20 (LocalFree.c)
 *     ?PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x180040B2C (-PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z.c)
 *     PathFindFileNameW @ 0x18005EE00 (PathFindFileNameW.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     ?GetLocationInfo@PackagedCreateProcess@@CAJPEBGPEAU_FILE_ID_INFO@@AEA_N@Z @ 0x180132404 (-GetLocationInfo@PackagedCreateProcess@@CAJPEBGPEAU_FILE_ID_INFO@@AEA_N@Z.c)
 */

__int64 __fastcall PackagedCreateProcess::CheckIfSamePath(
        PCWSTR pszPathIn,
        PCWSTR pszMore,
        LPCWSTR pszPath,
        const struct _FILE_ID_INFO *a4,
        bool *a5)
{
  int LocationInfo; // eax
  WCHAR *v10; // rbx
  unsigned int v11; // edi
  __int64 v12; // rdx
  const wchar_t *FileNameW; // rdi
  const wchar_t *v14; // rdx
  __int64 v15; // rax
  bool v17; // [rsp+20h] [rbp-30h] BYREF
  LPCWSTR pszPatha; // [rsp+28h] [rbp-28h] BYREF
  _FILE_ID_INFO FileInformation; // [rsp+30h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  pszPatha = 0LL;
  *a5 = 0;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&pszPatha,
    0LL);
  LocationInfo = PathAllocCombine(pszPathIn, pszMore, 1u, (unsigned __int16 **)&pszPatha);
  v10 = (WCHAR *)pszPatha;
  v11 = LocationInfo;
  if ( LocationInfo < 0 )
  {
    v12 = 610LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
      (const char *)(unsigned int)LocationInfo);
    goto LABEL_14;
  }
  v17 = 0;
  memset(&FileInformation, 0, sizeof(FileInformation));
  LocationInfo = PackagedCreateProcess::GetLocationInfo(pszPatha, &FileInformation, &v17);
  v11 = LocationInfo;
  if ( LocationInfo < 0 )
  {
    v12 = 613LL;
    goto LABEL_5;
  }
  if ( v17 )
  {
    FileNameW = PathFindFileNameW(pszPath);
    v14 = PathFindFileNameW(v10);
    if ( FileInformation.VolumeSerialNumber == a4->VolumeSerialNumber )
    {
      v15 = *(_QWORD *)FileInformation.FileId.Identifier - *(_QWORD *)a4->FileId.Identifier;
      if ( *(_QWORD *)FileInformation.FileId.Identifier == *(_QWORD *)a4->FileId.Identifier )
        v15 = *(_QWORD *)&FileInformation.FileId.Identifier[8] - *(_QWORD *)&a4->FileId.Identifier[8];
      if ( !v15 && !_wcsicmp(FileNameW, v14) )
        *a5 = 1;
    }
  }
  v11 = 0;
LABEL_14:
  if ( v10 )
    LocalFree(v10);
  return v11;
}
