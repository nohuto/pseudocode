/*
 * XREFs of ?GetAppType@PackagedCreateProcess@@CA?AW4_PackagedAppType@@AEBVApplication_NoThrow@Entity@Cache@StateRepository@@@Z @ 0x180131C7C
 * Callers:
 *     ?GetMatchingAppIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVPackage_NoThrow@Entity@Cache@StateRepository@@AEAVManager_NoThrow@56@PEAVExtendedPackagedAppContext@@@Z @ 0x180132A70 (-GetMatchingAppIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVPackage_NoTh.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PackagedCreateProcess::GetAppType(__int64 a1)
{
  int v1; // edx
  int v2; // eax
  unsigned int v4; // ecx

  v1 = *(_DWORD *)(a1 + 20);
  if ( (v1 & 0x10000) != 0 )
  {
    v2 = v1 & 0x100;
    if ( (v1 & 0x100) != 0 )
      return 3LL;
  }
  else
  {
    v2 = v1 & 0x100;
  }
  v4 = 0;
  if ( (v1 & 8) != 0 && v2 )
    return 2LL;
  if ( (v1 & 0x10) != 0 )
    return 4LL;
  if ( (v1 & 0x20) != 0 )
    return 5LL;
  LOBYTE(v4) = v2 != 0;
  return v4;
}
