/*
 * XREFs of ?PathGetVolumeRoot@@YAJPEBG0PEAHPEAG_K@Z @ 0x18008B1F8
 * Callers:
 *     ?GetRecreatableRecycleBinLocation@@YAJPEBGH0PEAHPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z @ 0x180088A0C (-GetRecreatableRecycleBinLocation@@YAJPEBGH0PEAHPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18004F4F4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@details@wil@@QEAAX_.c)
 *     ?IsNonCloudFilePlaceholderReparsePoint@@YA_NPEBG@Z @ 0x18008B3C0 (-IsNonCloudFilePlaceholderReparsePoint@@YA_NPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ResultFromKnownLastError @ 0x18009CA34 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?PathResolveReparsePoints@@YAJPEBGPEAG_K@Z @ 0x18039B308 (-PathResolveReparsePoints@@YAJPEBGPEAG_K@Z.c)
 */

__int64 __fastcall PathGetVolumeRoot(const unsigned __int16 *a1, LPCWCH lpString2, int *a3, unsigned __int16 *a4)
{
  int Error; // ebx
  DWORD FileAttributesW; // ebp
  __int64 v9; // rcx
  unsigned __int64 v10; // r8
  bool v11; // r14
  WCHAR pszPath[264]; // [rsp+30h] [rbp-258h] BYREF

  *a4 = 0;
  if ( a3 )
    *a3 = 0;
  Error = StringCchCopyW(pszPath, 0x104uLL, a1);
  if ( Error < 0 )
    return (unsigned int)Error;
  if ( !PathRemoveFileSpecW(pszPath) || PathIsRootW(pszPath) )
    goto LABEL_19;
  do
  {
    if ( lpString2 && a3 && CompareStringOrdinal(pszPath, -1, lpString2, -1, 1) == 2 )
    {
      *a3 = 1;
      return 0LL;
    }
    FileAttributesW = GetFileAttributesW(pszPath);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudFileRecycleBin>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_CloudFileRecycleBin>::GetImpl'::`2'::impl,
      1u,
      3u);
    v11 = IsNonCloudFilePlaceholderReparsePoint(pszPath);
    if ( FileAttributesW == -1 )
    {
      Error = ResultFromKnownLastError(v9);
      if ( Error < 0 )
        return (unsigned int)Error;
    }
    else
    {
      Error = 0;
    }
    if ( (FileAttributesW & 0x10) == 0 )
      continue;
    if ( v11 )
    {
      Error = PathResolveReparsePoints(pszPath, pszPath, v10);
      if ( Error == 1 )
        break;
    }
    if ( Error < 0 )
      return (unsigned int)Error;
  }
  while ( PathRemoveFileSpecW(pszPath) && !PathIsRootW(pszPath) );
  if ( Error < 0 )
    return (unsigned int)Error;
LABEL_19:
  Error = StringCchCopyW(a4, 0x104uLL, pszPath);
  if ( Error >= 0 )
    return (unsigned int)PathCchAddBackslash(a4, 0x104uLL);
  return (unsigned int)Error;
}
