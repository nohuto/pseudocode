/*
 * XREFs of SdbpGetBinaryRuntimePlatform
 * Callers:
 *     SdbInitDatabaseEx
 * Callees:
 *     AslEnvGetProcessWowInfo
 *     AslImageFileToArchitecture
 *     AslLogCallPrintf
 *     SdbGuestHostArchsToRuntimePlatformFlag
 */

__int64 __fastcall SdbpGetBinaryRuntimePlatform(__int16 a1)
{
  __int16 *v1; // rbx
  __int16 v2; // ax
  int ProcessWowInfo; // eax
  __int16 v5; // [rsp+40h] [rbp+8h] BYREF
  __int16 v6; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0LL;
  v6 = 0;
  if ( a1 == 0x7FFF )
  {
    v5 = -1;
  }
  else
  {
    v2 = AslImageFileToArchitecture(a1);
    v5 = v2;
    if ( v2 != -1 )
    {
      return SdbGuestHostArchsToRuntimePlatformFlag(v2, v1);
    }
  }
  ProcessWowInfo = AslEnvGetProcessWowInfo(&v6, &v5);
  if ( ProcessWowInfo < 0 )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbpGetBinaryRuntimePlatform",
      214LL,
      (__int64)"AslEnvGetProcessWowInfo failed to determine processor info [%x]",
      ProcessWowInfo);
    return 0LL;
  }
  v2 = v5;
  v1 = &v6;
  return SdbGuestHostArchsToRuntimePlatformFlag(v2, v1);
}
