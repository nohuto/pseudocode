/*
 * XREFs of ?ConfigureDolbyAtmosMATEncoder@SpatialAudioEncoderProperties@@AEAAJAEBU_GUID@@@Z
 * Callers:
 *     ?RuntimeClassInitialize@SpatialAudioEncoderProperties@@QEAAJAEBU_GUID@@H@Z
 * Callees:
 *     ?GetMaxDynamicObjectCountPC@SpatialAudio@@YAGAEBU_GUID@@@Z
 *     ?GetStaticMaskPC@SpatialAudio@@YA?AW4AudioObjectType@@AEBU_GUID@@@Z
 *     IsGetDefaultSpatialRenderingModePresent
 */

__int64 __fastcall SpatialAudioEncoderProperties::ConfigureDolbyAtmosMATEncoder(
        SpatialAudioEncoderProperties *this,
        struct _GUID *a2)
{
  const struct _GUID *v4; // rdx
  SpatialAudio *v5; // rcx
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int16 v14; // ax
  __int16 v16; // [rsp+30h] [rbp+8h] BYREF
  int v17; // [rsp+38h] [rbp+10h] BYREF

  *((_DWORD *)this + 179) = SpatialAudio::GetStaticMaskPC((SpatialAudio *)a2, a2);
  *((_WORD *)this + 362) = SpatialAudio::GetMaxDynamicObjectCountPC(v5, v4);
  v6 = (__int128)*a2;
  *((_DWORD *)this + 180) = 1;
  *(_OWORD *)((char *)this + 700) = v6;
  *(_OWORD *)((char *)this + 726) = xmmword_180194F10;
  *(_OWORD *)((char *)this + 742) = xmmword_180194F20;
  *(_OWORD *)((char *)this + 758) = xmmword_180194F30;
  *(_OWORD *)((char *)this + 774) = xmmword_180194F40;
  *(_OWORD *)((char *)this + 790) = xmmword_180194F50;
  *(_OWORD *)((char *)this + 806) = xmmword_180194F60;
  *(_OWORD *)((char *)this + 822) = xmmword_180194F70;
  *(_DWORD *)((char *)this + 838) = 0;
  if ( IsGetDefaultSpatialRenderingModePresent() )
  {
    v17 = 0;
    v16 = 0;
    if ( (int)TryGetPlatformSpecificProcessingLimitsForSpatialFormat(
                (__int64)&DOLBY_ATMOS_MAT_SPATIAL_ENCODER,
                (__int64)&v17,
                (__int64)&v16) >= 0 )
    {
      *((_DWORD *)this + 179) = v17;
      *((_WORD *)this + 362) = v16;
    }
  }
  v7 = *(_OWORD *)((char *)this + 712);
  *(_OWORD *)((char *)this + 842) = *(_OWORD *)((char *)this + 696);
  v8 = *(_OWORD *)((char *)this + 728);
  *(_OWORD *)((char *)this + 858) = v7;
  v9 = *(_OWORD *)((char *)this + 744);
  *(_OWORD *)((char *)this + 874) = v8;
  v10 = *(_OWORD *)((char *)this + 760);
  *(_OWORD *)((char *)this + 890) = v9;
  v11 = *(_OWORD *)((char *)this + 776);
  *(_OWORD *)((char *)this + 906) = v10;
  v12 = *(_OWORD *)((char *)this + 792);
  *(_OWORD *)((char *)this + 922) = v11;
  v13 = *(_OWORD *)((char *)this + 824);
  *(_OWORD *)((char *)this + 938) = v12;
  v14 = *((_WORD *)this + 420);
  *(_OWORD *)((char *)this + 954) = *(_OWORD *)((char *)this + 808);
  *(_OWORD *)((char *)this + 970) = v13;
  *((_WORD *)this + 493) = v14;
  *(_OWORD *)((char *)this + 872) = xmmword_180194D90;
  *(_OWORD *)((char *)this + 888) = xmmword_180194DA0;
  *(_OWORD *)((char *)this + 904) = xmmword_180194DB0;
  *(_OWORD *)((char *)this + 920) = xmmword_180194DC0;
  *(_OWORD *)((char *)this + 936) = xmmword_180194DD0;
  *(_OWORD *)((char *)this + 952) = xmmword_180194DE0;
  *(_OWORD *)((char *)this + 968) = xmmword_180194DF0;
  *((_DWORD *)this + 246) = 1;
  return 0LL;
}
