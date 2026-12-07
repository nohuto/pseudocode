/*
 * XREFs of DwmAsyncUpdateSprite
 * Callers:
 *     ?CheckAndProcessWindowResizeComplete@@YAXPEAVDWMSPRITE@@HPEAH@Z
 *     ?GreUpdateSpriteInternal@@YAHPEAUHDEV__@@PEAUHWND__@@PEAXPEAUHDC__@@PEAUtagPOINT@@PEAUtagSIZE@@34KPEAU_BLENDFUNCTION@@KPEAUtagRECT@@PEAUtagMINIWINDOWINFO@@HHK@Z
 *     ?vSpDwmMigrateSpriteLSurfReference@@YAXPEAUHDEV__@@PEAVSFMLOGICALSURFACE@@PEAVSURFACE@@1@Z
 *     GreHintSpriteShape
 *     GreProtectSpriteContent
 *     GreTransferSpriteStateToDwmState
 *     GreWindowResizeStarted
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall DwmAsyncUpdateSprite(
        PVOID Object,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        __int128 *a6,
        int a7,
        int a8,
        int a9,
        int a10,
        __int64 a11)
{
  unsigned int v15; // r15d
  int v16; // eax
  __int128 v17; // xmm0
  __int64 v18; // rax
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int64 v26; // rax
  __int64 v28; // r8
  __int64 v29; // rax
  _OWORD *v30; // rdx
  unsigned int v31; // eax
  int v32; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v33; // [rsp+34h] [rbp-CCh]
  __int128 v34; // [rsp+58h] [rbp-A8h]
  _BYTE v35[160]; // [rsp+68h] [rbp-98h]
  _BYTE v36[20]; // [rsp+108h] [rbp+8h]

  v15 = -1073741823;
  _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(SGDGetSessionState() + 32) + 13248LL));
  if ( Object )
  {
    memset_0(&v32, 0, 0xECuLL);
    v32 = 15466692;
    LODWORD(v34) = 1073741830;
    v33 = 0x8000;
    *(_QWORD *)((char *)&v34 + 4) = a2;
    *(_QWORD *)&v35[152] = a3;
    HIDWORD(v34) = a4 & 0xFFFFFEFF;
    if ( a5 )
    {
      v16 = *(_DWORD *)(a5 + 8);
      *(_QWORD *)&v35[140] = *(_QWORD *)a5;
      *(_DWORD *)&v35[148] = v16;
    }
    if ( a6 )
    {
      v17 = *a6;
      v18 = *((_QWORD *)a6 + 16);
      v19 = a6[1];
      *(_DWORD *)v35 = 1;
      *(_OWORD *)&v35[4] = v17;
      v20 = a6[2];
      *(_OWORD *)&v35[20] = v19;
      v21 = a6[3];
      *(_OWORD *)&v35[36] = v20;
      v22 = a6[4];
      *(_OWORD *)&v35[52] = v21;
      v23 = a6[5];
      *(_OWORD *)&v35[68] = v22;
      v24 = a6[6];
      *(_OWORD *)&v35[84] = v23;
      v25 = a6[7];
      *(_OWORD *)&v35[100] = v24;
      *(_OWORD *)&v35[116] = v25;
      *(_QWORD *)&v35[132] = v18;
    }
    *(_DWORD *)v36 = a7;
    *(_DWORD *)&v36[4] = a8;
    *(_DWORD *)&v36[8] = a9;
    *(_QWORD *)&v36[12] = a11;
    v26 = SGDGetSessionState();
    if ( a10 && (v28 = *(_QWORD *)(v26 + 32), v29 = *(unsigned int *)(v28 + 9316), (unsigned int)v29 < 0x14) )
    {
      v30 = (_OWORD *)(196 * v29 + v28 + 9320);
      *v30 = v34;
      v30[1] = *(_OWORD *)v35;
      v30[2] = *(_OWORD *)&v35[16];
      v30[3] = *(_OWORD *)&v35[32];
      v30[4] = *(_OWORD *)&v35[48];
      v30[5] = *(_OWORD *)&v35[64];
      v30[6] = *(_OWORD *)&v35[80];
      v30 += 8;
      *(v30 - 1) = *(_OWORD *)&v35[96];
      *v30 = *(_OWORD *)&v35[112];
      v30[1] = *(_OWORD *)&v35[128];
      v30[2] = *(_OWORD *)&v35[144];
      v30[3] = *(_OWORD *)v36;
      *((_DWORD *)v30 + 16) = *(_DWORD *)&v36[16];
      v31 = *(_DWORD *)(v28 + 9316) + 1;
      *(_DWORD *)(v28 + 9316) = v31;
      if ( v31 > *(_DWORD *)(v28 + 13240) )
      {
        *(_DWORD *)(v28 + 13240) = v31;
      }
    }
    else
    {
      EtwUpdateEvent(a2, 1073741830LL);
      v15 = LpcRequestPort((__int64)Object, (__int64)&v32);
    }
    ObfDereferenceObject(Object);
  }
  return v15;
}
