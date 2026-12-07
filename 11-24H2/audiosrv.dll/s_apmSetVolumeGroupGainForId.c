/*
 * XREFs of s_apmSetVolumeGroupGainForId
 * Callers:
 *     <none>
 * Callees:
 *     ?ConvertDbToEngineVolume@@YAMM@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     s_apmSetVolumeGroupGainScalarForId
 */

__int64 __fastcall s_apmSetVolumeGroupGainForId(__int64 a1, __int64 a2, double a3)
{
  __int64 v5; // r9
  int v6; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  ConvertDbToEngineVolume(a3);
  v6 = s_apmSetVolumeGroupGainScalarForId(a1, 0LL, a2, v5);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      795LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\playbackmanagerrpc.cpp",
      (const char *)(unsigned int)v6);
  }
  return v7;
}
