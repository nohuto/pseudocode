/*
 * XREFs of ?GetAppType@PackagedCreateProcess@@CA?AW4_PackagedAppType@@AEBVActivation_NoThrow@Entity@Cache@StateRepository@@@Z @ 0x180160100
 * Callers:
 *     ?GetMatchingAppExtensionIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVApplication_NoThrow@Entity@Cache@StateRepository@@0AEAVManager_NoThrow@56@PEAVExtendedPackagedAppContext@@2@Z @ 0x1801605A0 (-GetMatchingAppExtensionIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVApp.c)
 * Callees:
 *     <none>
 */

char __fastcall PackagedCreateProcess::GetAppType(__int64 a1)
{
  int v1; // edx

  v1 = *(_DWORD *)(a1 + 16);
  if ( (v1 & 0x40) != 0 && (v1 & 0x100) != 0 )
    return 3;
  if ( (v1 & 8) != 0 && (v1 & 0x100) != 0 )
    return 2;
  if ( (v1 & 0x10) != 0 )
    return 4;
  if ( (v1 & 0x20) != 0 )
    return 5;
  return (v1 & 0x100) != 0;
}
