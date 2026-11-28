/*
 * XREFs of ?PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x180040B2C
 * Callers:
 *     PathAllocCombine @ 0x18003F860 (PathAllocCombine.c)
 *     ?CheckIfSamePath@PackagedCreateProcess@@CAJPEBG00AEBU_FILE_ID_INFO@@AEA_N@Z @ 0x180131054 (-CheckIfSamePath@PackagedCreateProcess@@CAJPEBG00AEBU_FILE_ID_INFO@@AEA_N@Z.c)
 *     ?GetNewFilePathIfPresent@PackagedCreateProcess@@CAJPEBGAEAVManager_NoThrow@Cache@StateRepository@@AEBVPackage_NoThrow@Entity@34@_JW4PackagePathType@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x1801331C4 (-GetNewFilePathIfPresent@PackagedCreateProcess@@CAJPEBGAEAVManager_NoThrow@Cache@StateRepository.c)
 *     ?GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContext@@@Z @ 0x1801334BC (-GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContex.c)
 * Callees:
 *     ?AreOptionsValidAndOptInLongPathAwareProcess@@YA_NAEAW4PATHCCH_OPTIONS@@@Z @ 0x18003F86C (-AreOptionsValidAndOptInLongPathAwareProcess@@YA_NAEAW4PATHCCH_OPTIONS@@@Z.c)
 *     ?ExtraSpaceIfNeeded@@YA_KW4PATHCCH_OPTIONS@@_K@Z @ 0x18003F940 (-ExtraSpaceIfNeeded@@YA_KW4PATHCCH_OPTIONS@@_K@Z.c)
 *     LocalFree @ 0x18003FA20 (LocalFree.c)
 *     LocalAlloc @ 0x180040160 (LocalAlloc.c)
 *     PathCchCombineEx @ 0x180040E70 (PathCchCombineEx.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 */

__int64 __fastcall PathAllocCombine(PCWSTR pszPathIn, PCWSTR pszMore, ULONG a3, unsigned __int16 **a4)
{
  const WCHAR *v7; // rax
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  ULONG dwFlags; // ebp
  unsigned __int64 v11; // r14
  size_t v12; // r10
  size_t v13; // r14
  WCHAR *v14; // rax
  WCHAR *v15; // rsi
  HRESULT v16; // ebx
  ULONG v18; // [rsp+30h] [rbp-48h] BYREF

  v18 = a3;
  if ( !a4 )
    return 2147942487LL;
  *a4 = 0LL;
  if ( !AreOptionsValidAndOptInLongPathAwareProcess((enum PATHCCH_OPTIONS *)&v18) || !pszPathIn && !pszMore )
    return 2147942487LL;
  v7 = 0LL;
  v8 = 0LL;
  if ( pszPathIn )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( pszPathIn[v8] );
    if ( v8 >= 0x8000 )
      return 2147942606LL;
    if ( v8 )
      v7 = &pszPathIn[v8++ - 1];
  }
  v9 = 0LL;
  if ( pszMore )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( pszMore[v9] );
    if ( v9 < 0x8000 )
    {
      if ( v9 )
        v7 = &pszMore[v9++ - 1];
      goto LABEL_16;
    }
    return 2147942606LL;
  }
LABEL_16:
  dwFlags = v18;
  if ( (v18 & 0x20) != 0 && v7 && *v7 != 92 )
    ++v8;
  v11 = v9 + v8;
  if ( !(v9 + v8) )
    v11 = 2LL;
  v13 = ExtraSpaceIfNeeded((enum PATHCCH_OPTIONS)v18, v11) + v11;
  if ( v13 > v12 )
    v13 = v12;
  v14 = (WCHAR *)LocalAlloc(0x40u, 2 * v13);
  v15 = v14;
  if ( !v14 )
    return 2147942414LL;
  v16 = PathCchCombineEx(v14, v13, pszPathIn, pszMore, dwFlags);
  if ( v16 < 0 )
  {
    LocalFree(v15);
    return (unsigned int)v16;
  }
  else
  {
    *a4 = v15;
    return 0LL;
  }
}
