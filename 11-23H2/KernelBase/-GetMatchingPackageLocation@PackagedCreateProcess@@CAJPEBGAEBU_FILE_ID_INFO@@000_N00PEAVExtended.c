/*
 * XREFs of ?GetMatchingPackageLocation@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@000_N00PEAVExtendedPackagedAppContext@@AEA_N@Z @ 0x180160E94
 * Callers:
 *     ?GetMatchingAppExtensionIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVApplication_NoThrow@Entity@Cache@StateRepository@@0AEAVManager_NoThrow@56@PEAVExtendedPackagedAppContext@@2@Z @ 0x1801605A0 (-GetMatchingAppExtensionIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVApp.c)
 *     ?GetMatchingAppIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVPackage_NoThrow@Entity@Cache@StateRepository@@AEAVManager_NoThrow@56@PEAVExtendedPackagedAppContext@@@Z @ 0x180160958 (-GetMatchingAppIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVPackage_NoTh.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     PathFileExistsW @ 0x18003D530 (PathFileExistsW.c)
 *     ?CheckIfSamePath@PackagedCreateProcess@@CAJPEBG00AEBU_FILE_ID_INFO@@AEA_N@Z @ 0x18015F864 (-CheckIfSamePath@PackagedCreateProcess@@CAJPEBG00AEBU_FILE_ID_INFO@@AEA_N@Z.c)
 *     ?SetAppLocation@ExtendedPackagedAppContext@@QEAAJW4PackagePathType@@PEBG@Z @ 0x180163860 (-SetAppLocation@ExtendedPackagedAppContext@@QEAAJW4PackagePathType@@PEBG@Z.c)
 */

__int64 __fastcall PackagedCreateProcess::GetMatchingPackageLocation(
        LPCWSTR pszPath,
        const struct _FILE_ID_INFO *a2,
        PCWSTR pszMore,
        PCWSTR pszPathIn,
        LPCWSTR pszPatha,
        bool a6,
        PCWSTR pszPathIna,
        PCWSTR a8,
        struct ExtendedPackagedAppContext *a9,
        bool *a10)
{
  const WCHAR *v11; // rbx
  int v15; // edi
  __int64 v16; // rdx
  int v18; // ebx
  __int64 v19; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]

  v11 = pszPatha;
  *a10 = 0;
  if ( !v11 )
    goto LABEL_19;
  LOBYTE(pszPatha) = 0;
  v15 = PackagedCreateProcess::CheckIfSamePath(v11, pszMore, pszPath, a2, (bool *)&pszPatha);
  if ( v15 < 0 )
  {
    v16 = 549LL;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
      (const char *)(unsigned int)v15);
    return (unsigned int)v15;
  }
  if ( (_BYTE)pszPatha )
  {
    v18 = ExtendedPackagedAppContext::SetAppLocation(a9, 1LL, v11);
    if ( v18 < 0 )
    {
      v19 = 552LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v19,
        (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
        (const char *)(unsigned int)v18);
      return (unsigned int)v18;
    }
  }
  else
  {
LABEL_19:
    if ( !a6 )
      goto LABEL_25;
    if ( pszPathIna )
    {
      LOBYTE(pszPatha) = 0;
      v15 = PackagedCreateProcess::CheckIfSamePath(pszPathIna, pszMore, pszPath, a2, (bool *)&pszPatha);
      if ( v15 < 0 )
      {
        v16 = 561LL;
        goto LABEL_4;
      }
      if ( (_BYTE)pszPatha )
      {
        v18 = ExtendedPackagedAppContext::SetAppLocation(a9, 4LL, pszPathIna);
        if ( v18 < 0 )
        {
          v19 = 564LL;
          goto LABEL_8;
        }
        goto LABEL_32;
      }
    }
    if ( !a8 )
      goto LABEL_25;
    LOBYTE(pszPatha) = 0;
    v15 = PackagedCreateProcess::CheckIfSamePath(a8, pszMore, pszPath, a2, (bool *)&pszPatha);
    if ( v15 < 0 )
    {
      v16 = 573LL;
      goto LABEL_4;
    }
    if ( (_BYTE)pszPatha )
    {
      v18 = ExtendedPackagedAppContext::SetAppLocation(a9, 3LL, a8);
      if ( v18 < 0 )
      {
        v19 = 576LL;
        goto LABEL_8;
      }
    }
    else
    {
LABEL_25:
      if ( !pszPathIn )
        return 0LL;
      LOBYTE(pszPatha) = 0;
      v15 = PackagedCreateProcess::CheckIfSamePath(pszPathIn, pszMore, pszPath, a2, (bool *)&pszPatha);
      if ( v15 < 0 )
      {
        v16 = 585LL;
        goto LABEL_4;
      }
      if ( !(_BYTE)pszPatha )
        return 0LL;
      if ( v11 && PathFileExistsW(v11) )
      {
        v18 = ExtendedPackagedAppContext::SetAppLocation(a9, 0LL, v11);
        if ( v18 < 0 )
        {
          v19 = 593LL;
          goto LABEL_8;
        }
      }
      else
      {
        v18 = ExtendedPackagedAppContext::SetAppLocation(a9, 0LL, pszPathIn);
        if ( v18 < 0 )
        {
          v19 = 597LL;
          goto LABEL_8;
        }
      }
    }
  }
LABEL_32:
  *a10 = 1;
  return 0LL;
}
