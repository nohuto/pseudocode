/*
 * XREFs of ?IsFeatureVelocityEnabled@@YA_NK@Z @ 0x180163F8C
 * Callers:
 *     ?GetResourceId@CDUIResourceManager@@AEAAIXZ @ 0x180163F58 (-GetResourceId@CDUIResourceManager@@AEAAIXZ.c)
 * Callees:
 *     wil_RtlStagingConfig_QueryFeatureState @ 0x1800FBDA8 (wil_RtlStagingConfig_QueryFeatureState.c)
 */

bool __fastcall IsFeatureVelocityEnabled(unsigned int a1)
{
  __int128 v2; // [rsp+20h] [rbp-28h] BYREF
  __int64 v3; // [rsp+30h] [rbp-18h]

  v3 = 0LL;
  v2 = 0LL;
  return (unsigned int)wil_RtlStagingConfig_QueryFeatureState((__int64)&v2, a1, 0, 0LL) && (_DWORD)v2 && (_DWORD)v2 == 2;
}
