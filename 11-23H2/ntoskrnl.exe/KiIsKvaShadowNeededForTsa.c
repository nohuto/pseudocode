/*
 * XREFs of KiIsKvaShadowNeededForTsa
 * Callers:
 *     KiDetectKvaLeakage
 * Callees:
 *     KiDetectHardwareSpecControlFeatures
 *     KiIsTsaMitigationDesired
 *     KiIsTsaMitigationSupported
 */

__int64 __fastcall KiIsKvaShadowNeededForTsa(__int64 a1)
{
  unsigned int v2; // ebx
  __int128 v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+30h] [rbp-18h]

  v5 = 0LL;
  v4 = 0LL;
  KiDetectHardwareSpecControlFeatures((struct _KPRCB *)a1, 0, (__int64)&v4, 0LL, 0LL);
  if ( (v4 & 0x2000000) == 0 )
  {
    return 0LL;
  }
  v2 = 0;
  if ( !(unsigned int)KiIsTsaMitigationDesired() )
  {
    return 0LL;
  }
  LOBYTE(v2) = KiIsTsaMitigationSupported((struct _KPRCB *)a1);
  return v2;
}
