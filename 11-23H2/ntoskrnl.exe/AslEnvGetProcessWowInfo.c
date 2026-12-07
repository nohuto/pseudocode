/*
 * XREFs of AslEnvGetProcessWowInfo
 * Callers:
 *     AslEnvVerifyGuestProcessorSupport
 *     SdbGuestHostArchsToRuntimePlatformFlag
 *     SdbGuestTargetPlatformFlagsToRuntimePlatformFlags
 *     SdbpGetProcessHostGuestArchitectures
 *     SdbpResolveMatchingFile
 * Callees:
 *     __security_check_cookie
 *     AslLogCallPrintf
 *     ZwQuerySystemInformation
 */

__int64 __fastcall AslEnvGetProcessWowInfo(_WORD *a1, _WORD *a2)
{
  NTSTATUS v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // r8
  __int64 v8; // [rsp+30h] [rbp-38h] BYREF
  int v9; // [rsp+38h] [rbp-30h]
  __int64 SystemInformation; // [rsp+40h] [rbp-28h] BYREF
  int v11; // [rsp+48h] [rbp-20h]

  v8 = 0LL;
  SystemInformation = 0LL;
  v9 = 0;
  v11 = 0;
  if ( !a1 )
  {
LABEL_6:
    if ( a2 )
    {
      v4 = ZwQuerySystemInformation(SystemProcessorInformation, &SystemInformation, 0xCu, 0LL);
      v5 = v4;
      if ( v4 < 0 )
      {
        v6 = 1887LL;
        goto LABEL_4;
      }
      *a2 = SystemInformation;
    }
    return 0;
  }
  v4 = ZwQuerySystemInformation(SystemProcessorInformation, &v8, 0xCu, 0LL);
  v5 = v4;
  if ( v4 >= 0 )
  {
    *a1 = v8;
    goto LABEL_6;
  }
  v6 = 1844LL;
LABEL_4:
  AslLogCallPrintf(1LL, (__int64)"AslEnvGetProcessWowInfo", v6, (__int64)"ZwQuerySystemInformation failed [%x]", v4);
  return v5;
}
