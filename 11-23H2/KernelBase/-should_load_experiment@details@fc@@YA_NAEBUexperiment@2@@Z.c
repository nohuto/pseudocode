/*
 * XREFs of ?should_load_experiment@details@fc@@YA_NAEBUexperiment@2@@Z @ 0x1800E9520
 * Callers:
 *     <none>
 * Callees:
 *     wil_RtlStagingConfig_QueryFeatureState @ 0x1800F4314 (wil_RtlStagingConfig_QueryFeatureState.c)
 */

bool __fastcall fc::details::should_load_experiment(fc::details *this, const struct fc::experiment *a2)
{
  __int64 v2; // rdx
  bool v4; // zf
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+30h] [rbp-18h]

  v2 = *(unsigned int *)this;
  v7 = 0LL;
  v6 = 0LL;
  v4 = (unsigned int)wil_RtlStagingConfig_QueryFeatureState(&v6, v2, 0LL, 0LL) == 0;
  if ( (_DWORD)v6 != 1 )
  {
    if ( (_DWORD)v6 == 2 )
      return 1;
    if ( !(_DWORD)v6 || v4 )
      return *((_BYTE *)this + 4) != 0;
  }
  return 0;
}
