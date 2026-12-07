/*
 * XREFs of ?IsFeatureVelocityEnabled@@YA_NK@Z
 * Callers:
 *     ?GetResourceId@CDUIResourceManager@@AEAAIXZ
 * Callees:
 *     wil_RtlStagingConfig_QueryFeatureState
 */

bool __fastcall IsFeatureVelocityEnabled(unsigned int a1)
{
  __int128 v2; // [rsp+20h] [rbp-28h] BYREF
  __int64 v3; // [rsp+30h] [rbp-18h]

  v3 = 0LL;
  v2 = 0LL;
  return (unsigned int)wil_RtlStagingConfig_QueryFeatureState((__int64)&v2, a1, 0, 0LL, 0LL)
      && (_DWORD)v2
      && (_DWORD)v2 == 2;
}
