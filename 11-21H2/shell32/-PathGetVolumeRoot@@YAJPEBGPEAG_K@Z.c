/*
 * XREFs of ?PathGetVolumeRoot@@YAJPEBGPEAG_K@Z @ 0x1800A10FC
 * Callers:
 *     ?GetRecreatableRecycleBinLocation@@YAJPEBGHPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z @ 0x180073A3C (-GetRecreatableRecycleBinLocation@@YAJPEBGHPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18002FBC8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@details@wil@@QEAAX_.c)
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?FindClose@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x1800BCBAC (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-FindClose@@YAH0@Z@details@wil.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?PathResolveReparsePoints@@YAJPEBGPEAG_K@Z @ 0x180324EBC (-PathResolveReparsePoints@@YAJPEBGPEAG_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall PathGetVolumeRoot(const unsigned __int16 *a1, unsigned __int16 *a2)
{
  signed int Error; // ebx
  DWORD FileAttributesW; // esi
  HANDLE FirstFileW; // rax
  unsigned __int64 v6; // r8
  char v7; // di
  __int64 v9; // rdi
  HANDLE v10[2]; // [rsp+20h] [rbp-E0h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR pszPath[264]; // [rsp+280h] [rbp+180h] BYREF

  *a2 = 0;
  Error = StringCchCopyW(pszPath, 0x104uLL, a1);
  if ( Error >= 0 )
  {
    if ( PathRemoveFileSpecW(pszPath) && !PathIsRootW(pszPath) )
    {
      while ( 1 )
      {
        FileAttributesW = GetFileAttributesW(pszPath);
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudFileRecycleBin>::ReportUsage(
          `wil::Feature<__WilFeatureTraits_Feature_CloudFileRecycleBin>::GetImpl'::`2'::impl,
          1u,
          3u);
        FirstFileW = FindFirstFileW(pszPath, &FindFileData);
        v10[0] = FirstFileW;
        if ( FirstFileW == (HANDLE)-1LL || !FirstFileW )
          goto LABEL_8;
        if ( (FindFileData.dwFileAttributes & 0x400) == 0 )
          break;
        v9 = CfGetPlaceholderStateFromFindData(&FindFileData) & 1;
        wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>(v10);
        v7 = v9 ^ 1;
LABEL_9:
        if ( FileAttributesW == -1 )
        {
          Error = ResultFromKnownLastError();
          if ( Error < 0 )
            return (unsigned int)Error;
        }
        else
        {
          Error = 0;
        }
        if ( (FileAttributesW & 0x10) != 0 )
        {
          if ( v7 )
          {
            Error = PathResolveReparsePoints(pszPath, pszPath, v6);
            if ( Error == 1 )
              goto LABEL_16;
          }
          if ( Error < 0 )
            return (unsigned int)Error;
        }
        if ( !PathRemoveFileSpecW(pszPath) || PathIsRootW(pszPath) )
          goto LABEL_16;
      }
      FindClose(FirstFileW);
LABEL_8:
      v7 = 0;
      goto LABEL_9;
    }
LABEL_16:
    Error = StringCchCopyW(a2, 0x104uLL, pszPath);
    if ( Error >= 0 )
      return (unsigned int)PathCchAddBackslash(a2, 0x104uLL);
  }
  return (unsigned int)Error;
}
