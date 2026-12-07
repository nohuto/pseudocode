/*
 * XREFs of NtfsEdpPolicyChangedWnfCallback
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsEdpPolicyChangedWnfCallback(__int64 a1, __int64 *a2)
{
  __int64 v2; // rax
  unsigned int v3; // ebx
  int WnfStateData; // eax
  unsigned int v6; // r8d
  int v7; // [rsp+30h] [rbp-18h] BYREF
  int v8; // [rsp+34h] [rbp-14h] BYREF
  _DWORD v9[4]; // [rsp+38h] [rbp-10h] BYREF

  v2 = *a2;
  v3 = 0;
  v9[0] = 0;
  v8 = 0;
  if ( v2 == WNF_EFS_SOFTWARE_HIVE_AVAILABLE )
  {
    ExSubscribeWnfStateChange(
      (__int64)&xmmword_1C00A82C8 + 8,
      (__int64)&WNF_ENTR_EDPENFORCEMENTLEVEL_CACHED_POLICY_VALUE_CHANGED,
      1LL,
      0LL,
      (__int64)NtfsEdpPolicyChangedWnfCallback,
      0LL);
    return v3;
  }
  if ( v2 != WNF_ENTR_EDPENFORCEMENTLEVEL_CACHED_POLICY_VALUE_CHANGED )
  {
    return v3;
  }
  v7 = 4;
  WnfStateData = ExQueryWnfStateData(a1, (__int64)v9, (__int64)&v8, (__int64)&v7);
  v3 = WnfStateData;
  if ( WnfStateData >= 0 )
  {
    if ( v7 == 4 && v8 < 4 && v9[0] )
    {
      byte_1C00A82C0 = v8 != 0;
      return v3;
    }
    v3 = -1073741811;
    if ( !NtfsStatusDebugFlags )
    {
      return v3;
    }
    v6 = 3998023;
LABEL_19:
    NtfsStatusTraceAndDebugInternal(0LL, v3, v6);
    return v3;
  }
  if ( NtfsStatusDebugFlags
    && (unsigned int)WnfStateData < 0xFFFFFFED
    && WnfStateData != -1073741802
    && WnfStateData != -1073741807
    && (unsigned int)(WnfStateData + 2147483643) > 1
    && WnfStateData != -1073741608 )
  {
    v6 = 3998016;
    goto LABEL_19;
  }
  return v3;
}
