/*
 * XREFs of ?ConfigureDolbyAtmosHeadphonesEncoder@SpatialAudioEncoderProperties@@AEAAJAEBU_GUID@@@Z
 * Callers:
 *     ?RuntimeClassInitialize@SpatialAudioEncoderProperties@@QEAAJAEBU_GUID@@H@Z
 * Callees:
 *     ?GetMaxDynamicObjectCountPC@SpatialAudio@@YAGAEBU_GUID@@@Z
 *     IsGetDefaultSpatialRenderingModePresent
 */

__int64 __fastcall SpatialAudioEncoderProperties::ConfigureDolbyAtmosHeadphonesEncoder(
        SpatialAudioEncoderProperties *this,
        struct _GUID *a2,
        __int64 a3,
        int *a4)
{
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int16 v9; // ax
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int16 v16; // [rsp+30h] [rbp+8h] BYREF
  int v17; // [rsp+38h] [rbp+10h] BYREF

  *((_DWORD *)this + 29) = 262142;
  *((_WORD *)this + 62) = SpatialAudio::GetMaxDynamicObjectCountPC((SpatialAudio *)a2, a2, a3, a4);
  v6 = (__int128)*a2;
  *((_DWORD *)this + 30) = 1;
  *(_OWORD *)((char *)this + 100) = v6;
  *(_OWORD *)((char *)this + 126) = xmmword_1801A10E0;
  *(_OWORD *)((char *)this + 142) = xmmword_1801A10F0;
  *(_OWORD *)((char *)this + 158) = xmmword_1801A1100;
  *(_OWORD *)((char *)this + 174) = xmmword_1801A1110;
  *(_OWORD *)((char *)this + 190) = xmmword_1801A1120;
  *(_OWORD *)((char *)this + 206) = xmmword_1801A1130;
  *(_OWORD *)((char *)this + 222) = xmmword_1801A1140;
  *(_DWORD *)((char *)this + 238) = 0;
  if ( IsGetDefaultSpatialRenderingModePresent() )
  {
    v17 = 0;
    v16 = 0;
    if ( (int)TryGetPlatformSpecificProcessingLimitsForSpatialFormat(
                (__int64)&DOLBY_ATMOS_HEADPHONES_SPATIAL_ENCODER,
                (__int64)&v17,
                (__int64)&v16) >= 0 )
    {
      *((_DWORD *)this + 29) = v17;
      *((_WORD *)this + 62) = v16;
    }
  }
  v7 = *((_OWORD *)this + 7);
  *(_OWORD *)((char *)this + 242) = *((_OWORD *)this + 6);
  v8 = *((_OWORD *)this + 8);
  v9 = *((_WORD *)this + 120);
  *(_OWORD *)((char *)this + 258) = v7;
  v10 = *((_OWORD *)this + 9);
  *(_OWORD *)((char *)this + 274) = v8;
  v11 = *((_OWORD *)this + 10);
  *(_OWORD *)((char *)this + 290) = v10;
  v12 = *((_OWORD *)this + 11);
  *(_OWORD *)((char *)this + 306) = v11;
  v13 = *((_OWORD *)this + 12);
  *(_OWORD *)((char *)this + 322) = v12;
  v14 = *((_OWORD *)this + 14);
  *(_OWORD *)((char *)this + 338) = v13;
  *(_OWORD *)((char *)this + 354) = *((_OWORD *)this + 13);
  *(_OWORD *)((char *)this + 370) = v14;
  *((_WORD *)this + 193) = v9;
  *((_OWORD *)this + 17) = xmmword_1801A11E0;
  *((_OWORD *)this + 18) = xmmword_1801A11F0;
  *((_OWORD *)this + 19) = xmmword_1801A1200;
  *((_OWORD *)this + 20) = xmmword_1801A1210;
  *((_OWORD *)this + 21) = xmmword_1801A1220;
  *((_OWORD *)this + 22) = xmmword_1801A1230;
  *((_OWORD *)this + 23) = xmmword_1801A1240;
  *((_DWORD *)this + 96) = 1;
  return 0LL;
}
