/*
 * XREFs of ?GetMaxDynamicObjectCountPC@SpatialAudio@@YAGAEBU_GUID@@@Z
 * Callers:
 *     ?ConfigureDolbyAtmosHeadphonesEncoder@SpatialAudioEncoderProperties@@AEAAJAEBU_GUID@@@Z
 *     ?ConfigureDolbyAtmosMATEncoder@SpatialAudioEncoderProperties@@AEAAJAEBU_GUID@@@Z
 *     ?ConfigureDolbyAtmosTwoSpeaker@SpatialAudioEncoderProperties@@AEAAJAEBU_GUID@@@Z
 *     ?ConfigureDtsxHdmi@SpatialAudioEncoderProperties@@AEAAJAEBU_GUID@@@Z
 *     ?ConfigureDtsxHeadphones@SpatialAudioEncoderProperties@@AEAAJAEBU_GUID@@@Z
 *     ?ConfigureDtsxTwoSpeaker@SpatialAudioEncoderProperties@@AEAAJAEBU_GUID@@@Z
 *     ?ConfigureMultiChannel@SpatialAudioEncoderProperties@@AEAAJAEBU_GUID@@@Z
 *     ?ConfigureSpatialAudioHrtfEncoder@SpatialAudioEncoderProperties@@AEAAJAEBU_GUID@@@Z
 *     ?ReloadProperties@SpatialAudioDevicePropertyReader@@UEAAJXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_IncreaseSpatialAudioDynamicObjectCountV1@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     memcmp_0
 */

__int64 __fastcall SpatialAudio::GetMaxDynamicObjectCountPC(
        SpatialAudio *this,
        const struct _GUID *a2,
        __int64 a3,
        int *a4)
{
  bool v5; // zf
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax

  v5 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_IncreaseSpatialAudioDynamicObjectCountV1>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_IncreaseSpatialAudioDynamicObjectCountV1>::GetImpl'::`2'::impl,
         (__int64)a2,
         a3,
         a4) == 0;
  v6 = *(_QWORD *)this;
  if ( !v5 )
  {
    v15 = v6 - MICROSOFT_HRTF_SPATIAL_ENCODER;
    if ( !v15 )
    {
      v15 = *((_QWORD *)this + 1) - *((_QWORD *)&MICROSOFT_HRTF_SPATIAL_ENCODER + 1);
    }
    if ( v15 )
    {
      v16 = *(_QWORD *)this - DOLBY_ATMOS_MAT_SPATIAL_ENCODER;
      if ( *(_QWORD *)this == (_QWORD)DOLBY_ATMOS_MAT_SPATIAL_ENCODER )
      {
        v16 = *((_QWORD *)this + 1) - *((_QWORD *)&DOLBY_ATMOS_MAT_SPATIAL_ENCODER + 1);
      }
      if ( !v16 )
      {
        return 20LL;
      }
      v17 = *(_QWORD *)this - DOLBY_ATMOS_HEADPHONES_SPATIAL_ENCODER;
      if ( *(_QWORD *)this == (_QWORD)DOLBY_ATMOS_HEADPHONES_SPATIAL_ENCODER )
      {
        v17 = *((_QWORD *)this + 1) - *((_QWORD *)&DOLBY_ATMOS_HEADPHONES_SPATIAL_ENCODER + 1);
      }
      if ( v17 )
      {
        v18 = *(_QWORD *)this - DOLBY_ATMOS_TWOSPEAKER_SPATIAL_ENCODER;
        if ( *(_QWORD *)this == (_QWORD)DOLBY_ATMOS_TWOSPEAKER_SPATIAL_ENCODER )
        {
          v18 = *((_QWORD *)this + 1) - *((_QWORD *)&DOLBY_ATMOS_TWOSPEAKER_SPATIAL_ENCODER + 1);
        }
        if ( v18 )
        {
          v19 = *(_QWORD *)this - DTSX_HEADPHONES_SPATIAL_ENCODER;
          if ( *(_QWORD *)this == (_QWORD)DTSX_HEADPHONES_SPATIAL_ENCODER )
          {
            v19 = *((_QWORD *)this + 1) - *((_QWORD *)&DTSX_HEADPHONES_SPATIAL_ENCODER + 1);
          }
          if ( v19 )
          {
            v20 = *(_QWORD *)this - DTSX_TWOSPEAKER_SPATIAL_ENCODER;
            if ( *(_QWORD *)this == (_QWORD)DTSX_TWOSPEAKER_SPATIAL_ENCODER )
            {
              v20 = *((_QWORD *)this + 1) - *((_QWORD *)&DTSX_TWOSPEAKER_SPATIAL_ENCODER + 1);
            }
            if ( v20 )
            {
              goto LABEL_20;
            }
          }
        }
      }
    }
    return 128LL;
  }
  v7 = v6 - MICROSOFT_HRTF_SPATIAL_ENCODER;
  if ( !v7 )
  {
    v7 = *((_QWORD *)this + 1) - *((_QWORD *)&MICROSOFT_HRTF_SPATIAL_ENCODER + 1);
  }
  if ( !v7 )
  {
    return 111LL;
  }
  v8 = *(_QWORD *)this - DOLBY_ATMOS_MAT_SPATIAL_ENCODER;
  if ( *(_QWORD *)this == (_QWORD)DOLBY_ATMOS_MAT_SPATIAL_ENCODER )
  {
    v8 = *((_QWORD *)this + 1) - *((_QWORD *)&DOLBY_ATMOS_MAT_SPATIAL_ENCODER + 1);
  }
  if ( !v8 )
  {
    return 20LL;
  }
  v9 = *(_QWORD *)this - DOLBY_ATMOS_HEADPHONES_SPATIAL_ENCODER;
  if ( *(_QWORD *)this == (_QWORD)DOLBY_ATMOS_HEADPHONES_SPATIAL_ENCODER )
  {
    v9 = *((_QWORD *)this + 1) - *((_QWORD *)&DOLBY_ATMOS_HEADPHONES_SPATIAL_ENCODER + 1);
  }
  if ( v9 )
  {
    v10 = *(_QWORD *)this - DOLBY_ATMOS_TWOSPEAKER_SPATIAL_ENCODER;
    if ( *(_QWORD *)this == (_QWORD)DOLBY_ATMOS_TWOSPEAKER_SPATIAL_ENCODER )
    {
      v10 = *((_QWORD *)this + 1) - *((_QWORD *)&DOLBY_ATMOS_TWOSPEAKER_SPATIAL_ENCODER + 1);
    }
    if ( v10 )
    {
      v11 = *(_QWORD *)this - DTSX_HEADPHONES_SPATIAL_ENCODER;
      if ( *(_QWORD *)this == (_QWORD)DTSX_HEADPHONES_SPATIAL_ENCODER )
      {
        v11 = *((_QWORD *)this + 1) - *((_QWORD *)&DTSX_HEADPHONES_SPATIAL_ENCODER + 1);
      }
      if ( !v11 )
      {
        return 32LL;
      }
      v12 = *(_QWORD *)this - DTSX_TWOSPEAKER_SPATIAL_ENCODER;
      if ( *(_QWORD *)this == (_QWORD)DTSX_TWOSPEAKER_SPATIAL_ENCODER )
      {
        v12 = *((_QWORD *)this + 1) - *((_QWORD *)&DTSX_TWOSPEAKER_SPATIAL_ENCODER + 1);
      }
      if ( !v12 )
      {
        return 32LL;
      }
LABEL_20:
      v13 = *(_QWORD *)this - DTSX_HDMI_SPATIAL_ENCODER;
      if ( *(_QWORD *)this == (_QWORD)DTSX_HDMI_SPATIAL_ENCODER )
      {
        v13 = *((_QWORD *)this + 1) - *((_QWORD *)&DTSX_HDMI_SPATIAL_ENCODER + 1);
      }
      if ( v13 )
      {
        memcmp_0(this, &MULTICHANNEL_SPATIAL_ENCODER, 0x10uLL);
        return 0LL;
      }
      return 32LL;
    }
  }
  return 16LL;
}
