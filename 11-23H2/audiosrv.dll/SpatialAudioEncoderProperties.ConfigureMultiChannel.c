/*
 * XREFs of ?ConfigureMultiChannel@SpatialAudioEncoderProperties@@AEAAJAEBU_GUID@@@Z
 * Callers:
 *     ?RuntimeClassInitialize@SpatialAudioEncoderProperties@@QEAAJAEBU_GUID@@H@Z
 * Callees:
 *     ?GetMaxDynamicObjectCountPC@SpatialAudio@@YAGAEBU_GUID@@@Z
 */

__int64 __fastcall SpatialAudioEncoderProperties::ConfigureMultiChannel(
        SpatialAudioEncoderProperties *this,
        struct _GUID *a2,
        __int64 a3,
        int *a4)
{
  __int16 v6; // ax
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1

  *((_DWORD *)this + 29) = 262142;
  *((_WORD *)this + 62) = SpatialAudio::GetMaxDynamicObjectCountPC((SpatialAudio *)a2, a2, a3, a4);
  *(struct _GUID *)((char *)this + 100) = *a2;
  *((_DWORD *)this + 30) = 1;
  *(_OWORD *)((char *)this + 126) = xmmword_1801A1160;
  *(_OWORD *)((char *)this + 142) = xmmword_1801A1170;
  *(_OWORD *)((char *)this + 158) = xmmword_1801A1180;
  *(_OWORD *)((char *)this + 174) = xmmword_1801A1190;
  *(_OWORD *)((char *)this + 190) = xmmword_1801A11A0;
  *(_OWORD *)((char *)this + 206) = xmmword_1801A11B0;
  *(_OWORD *)((char *)this + 222) = xmmword_1801A11C0;
  *(_DWORD *)((char *)this + 238) = 0;
  v6 = *((_WORD *)this + 120);
  v7 = *((_OWORD *)this + 7);
  *(_OWORD *)((char *)this + 242) = *((_OWORD *)this + 6);
  v8 = *((_OWORD *)this + 8);
  *(_OWORD *)((char *)this + 258) = v7;
  v9 = *((_OWORD *)this + 9);
  *(_OWORD *)((char *)this + 274) = v8;
  v10 = *((_OWORD *)this + 10);
  *(_OWORD *)((char *)this + 290) = v9;
  v11 = *((_OWORD *)this + 11);
  *(_OWORD *)((char *)this + 306) = v10;
  v12 = *((_OWORD *)this + 12);
  *(_OWORD *)((char *)this + 322) = v11;
  v13 = *((_OWORD *)this + 14);
  *(_OWORD *)((char *)this + 338) = v12;
  *(_OWORD *)((char *)this + 354) = *((_OWORD *)this + 13);
  *(_OWORD *)((char *)this + 370) = v13;
  *((_WORD *)this + 193) = v6;
  return 0LL;
}
