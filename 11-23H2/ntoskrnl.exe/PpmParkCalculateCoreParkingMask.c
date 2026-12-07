/*
 * XREFs of PpmParkCalculateCoreParkingMask
 * Callers:
 *     <none>
 * Callees:
 *     KeCpuSetQueryUnparkRecommendation
 *     KeEnumerateNextProcessor
 *     KeGetPrcb
 *     memset
 *     PpmEventLPICoreParking
 *     PpmEventTraceSoftCoreParkingSelection
 *     PpmParkComputeDiff
 *     PpmParkComputeUnparkMask
 */

char PpmParkCalculateCoreParkingMask()
{
  unsigned int v0; // r15d
  unsigned int v1; // ebx
  __int64 v2; // rdi
  unsigned int v3; // esi
  __int64 v4; // r14
  unsigned int v5; // eax
  __int64 Prcb; // rax
  unsigned __int64 v7; // rax
  unsigned int v8; // r14d
  unsigned __int8 *v9; // r15
  __int64 v10; // r13
  int v11; // ebx
  __int64 v12; // r14
  unsigned __int64 v13; // r14
  unsigned int v14; // r12d
  unsigned __int64 v15; // rsi
  __int64 v16; // rax
  __int16 v17; // dx
  __int64 v18; // rax
  unsigned __int64 v19; // rdi
  __int64 v20; // rax
  __int64 v21; // rcx
  unsigned __int8 UnparkRecommendation; // al
  unsigned __int64 v23; // r13
  int v24; // r11d
  __int16 v25; // ax
  __int16 v26; // ax
  __int64 v27; // rax
  __int64 v28; // rcx
  unsigned int v29; // ecx
  unsigned int v30; // eax
  unsigned int v31; // r14d
  int v32; // r10d
  unsigned int v33; // r8d
  unsigned int v34; // r9d
  unsigned int v35; // eax
  unsigned int v36; // r12d
  bool v37; // zf
  unsigned int v38; // r15d
  unsigned __int8 v39; // al
  char v40; // cl
  unsigned __int64 v41; // rbx
  char v42; // r9
  int v43; // r14d
  unsigned __int64 v44; // rcx
  unsigned int v45; // edx
  unsigned int v46; // eax
  __int64 v47; // rcx
  int v48; // edx
  int v49; // eax
  __int128 v51; // [rsp+80h] [rbp-80h] BYREF
  __int64 v52; // [rsp+90h] [rbp-70h]
  unsigned __int64 v53; // [rsp+98h] [rbp-68h]
  unsigned __int64 v54; // [rsp+A0h] [rbp-60h]
  unsigned int i; // [rsp+A8h] [rbp-58h]
  unsigned __int64 v56; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int v57; // [rsp+B8h] [rbp-48h]
  __int64 v58; // [rsp+C0h] [rbp-40h]
  __int64 v59; // [rsp+C8h] [rbp-38h] BYREF
  unsigned __int64 v60; // [rsp+D0h] [rbp-30h]
  __int64 v61; // [rsp+D8h] [rbp-28h]
  unsigned __int64 v62; // [rsp+E0h] [rbp-20h] BYREF
  unsigned __int16 *v63[2]; // [rsp+E8h] [rbp-18h] BYREF
  __int16 v64; // [rsp+F8h] [rbp-8h]
  int v65; // [rsp+FAh] [rbp-6h]
  __int16 v66; // [rsp+FEh] [rbp-2h]
  __int64 v67; // [rsp+100h] [rbp+0h]
  __int64 *v68; // [rsp+108h] [rbp+8h]
  unsigned int v69; // [rsp+160h] [rbp+60h] BYREF
  int v70; // [rsp+168h] [rbp+68h] BYREF
  unsigned int v71; // [rsp+170h] [rbp+70h]
  unsigned int v72; // [rsp+178h] [rbp+78h]

  v51 = 0LL;
  v52 = 0LL;
  v69 = 0;
  v56 = 0LL;
  v62 = 0LL;
  v59 = 0LL;
  if ( PpmIsParkingEnabled )
  {
    PpmParkSoftParkCurrentRank = 0;
    PpmParkSoftParkRankListChanged = 0;
    v68 = &PpmCurrentProfile[55 * dword_140C3D8AC];
    v0 = 100 * *((unsigned __int8 *)v68 + 164);
    v57 = v0;
    if ( PpmParkNewSoftParkRankList )
    {
      memset(PpmParkNewSoftParkRankList, 255, 4LL * (unsigned int)KeMaximumProcessors);
    }
    v1 = 0;
    for ( i = 0; v1 < PpmParkNumNodes; i = v1 )
    {
      v2 = PpmParkNodes + 192LL * v1;
      v67 = v2;
      if ( (*(_BYTE *)(v2 + 120) & 1) == 0 )
      {
        v3 = *(unsigned __int8 *)(v2 + 113);
        *(_QWORD *)(v2 + 32) = *(_QWORD *)(v2 + 24);
        v4 = 0LL;
        v5 = *(unsigned __int8 *)(v2 + 115);
        v65 = 0;
        v66 = 0;
        if ( (unsigned __int8)v3 >= (unsigned __int8)v5 )
        {
          v3 = v5;
        }
        v70 = 0;
        v64 = *(_WORD *)(v2 + 4);
        v63[1] = *(unsigned __int16 **)(v2 + 16);
        v72 = v3;
        v61 = 0LL;
        v63[0] = 0LL;
        if ( !(unsigned int)KeEnumerateNextProcessor(&v70, v63) )
        {
          do
          {
            Prcb = KeGetPrcb(v70);
            if ( *(_DWORD *)(Prcb + 34012) >= v0 )
            {
              v4 |= *(_QWORD *)(Prcb + 200);
            }
          }
          while ( !(unsigned int)KeEnumerateNextProcessor(&v70, v63) );
          v61 = v4;
        }
        *(_BYTE *)(v2 + 152) = 0;
        if ( PpmHeteroFavoredCoreRotationTimeoutMs )
        {
          v7 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart
             / (unsigned __int64)(unsigned int)(10000 * PpmHeteroFavoredCoreRotationTimeoutMs);
          *(_QWORD *)(v2 + 136) = v7;
          if ( v7 != *(_QWORD *)(v2 + 144) )
          {
            *(_BYTE *)(v2 + 152) = 1;
            *(_QWORD *)(v2 + 144) = v7;
          }
        }
        v8 = 0;
        v71 = 0;
        if ( *(_BYTE *)(v2 + 11) )
        {
          do
          {
            v9 = (unsigned __int8 *)(*(_QWORD *)(v2 + 184) + 104LL * v8);
            v54 = (unsigned __int64)v9;
            v10 = *((_QWORD *)v9 + 2);
            v58 = v10;
            if ( !v10 )
            {
              break;
            }
            v11 = 0x100000;
            if ( (unsigned __int8)PpmParkGranularity <= 1u )
            {
              v12 = *((_QWORD *)v9 + 3);
            }
            else
            {
              v12 = 0LL;
              LOWORD(v52) = *(_WORD *)(v2 + 4);
              *((_QWORD *)&v51 + 1) = *((_QWORD *)v9 + 3);
              *(_QWORD *)&v51 = 0LL;
              while ( !(unsigned int)KeEnumerateNextProcessor(&v69, (unsigned __int16 **)&v51) )
              {
                v12 |= *(_QWORD *)(KeGetPrcb(v69) + 34912);
              }
            }
            v13 = v10 & v12;
            v60 = v13;
            if ( v13 )
            {
              v11 = 1114112;
            }
            v70 = v11;
            v14 = v3;
            if ( *v9
               - ((unsigned int)((0x101010101010101LL
                                * ((((v13 - ((v13 >> 1) & 0x5555555555555555LL)) & 0x3333333333333333LL)
                                  + (((v13 - ((v13 >> 1) & 0x5555555555555555LL)) >> 2) & 0x3333333333333333LL)
                                  + ((((v13 - ((v13 >> 1) & 0x5555555555555555LL)) & 0x3333333333333333LL)
                                    + (((v13 - ((v13 >> 1) & 0x5555555555555555LL)) >> 2) & 0x3333333333333333LL)) >> 4)) & 0xF0F0F0F0F0F0F0FLL)) >> 32) >> 24) <= v3 )
            {
              v14 = *v9
                  - ((unsigned int)((0x101010101010101LL
                                   * ((((v13 - ((v13 >> 1) & 0x5555555555555555LL)) & 0x3333333333333333LL)
                                     + (((v13 - ((v13 >> 1) & 0x5555555555555555LL)) >> 2) & 0x3333333333333333LL)
                                     + ((((v13 - ((v13 >> 1) & 0x5555555555555555LL)) & 0x3333333333333333LL)
                                       + (((v13 - ((v13 >> 1) & 0x5555555555555555LL)) >> 2) & 0x3333333333333333LL)) >> 4)) & 0xF0F0F0F0F0F0F0FLL)) >> 32) >> 24);
            }
            LODWORD(v15) = 0;
            v53 = 0LL;
            if ( !KiClockTimerPerCpu )
            {
              v69 = KiClockTimerOwner;
              v16 = KeGetPrcb(KiClockTimerOwner);
              v17 = *(_WORD *)(v2 + 4);
              if ( *(unsigned __int8 *)(v16 + 208) == v17 )
              {
                v18 = *(_QWORD *)(v16 + 200);
                if ( (v18 & v10) != 0 )
                {
                  *(_QWORD *)&v51 = 0LL;
                  LOWORD(v52) = v17;
                  *((_QWORD *)&v51 + 1) = v18;
                  if ( !(unsigned int)KeEnumerateNextProcessor(&v69, (unsigned __int16 **)&v51) )
                  {
                    v19 = v53;
                    do
                    {
                      if ( (unsigned int)v15 >= v14 )
                      {
                        break;
                      }
                      v20 = KeGetPrcb(v69);
                      v21 = *(_QWORD *)(v20 + 200);
                      if ( (v21 & v13) == 0 )
                      {
                        if ( (unsigned __int8)PpmParkGranularity > 1u )
                        {
                          v21 = *(_QWORD *)(v20 + 34912);
                        }
                        v11 |= 0x100u;
                        v70 = v11;
                        v19 |= v21;
                        v15 = (0x101010101010101LL
                             * ((((v19 - ((v19 >> 1) & 0x5555555555555555LL)) & 0x3333333333333333LL)
                               + (((v19 - ((v19 >> 1) & 0x5555555555555555LL)) >> 2) & 0x3333333333333333LL)
                               + ((((v19 - ((v19 >> 1) & 0x5555555555555555LL)) & 0x3333333333333333LL)
                                 + (((v19 - ((v19 >> 1) & 0x5555555555555555LL)) >> 2) & 0x3333333333333333LL)) >> 4)) & 0xF0F0F0F0F0F0F0FLL)) >> 56;
                      }
                    }
                    while ( !(unsigned int)KeEnumerateNextProcessor(&v69, (unsigned __int16 **)&v51) );
                    v9 = (unsigned __int8 *)v54;
                    v10 = v58;
                    v53 = v19;
                    v2 = v67;
                  }
                }
              }
            }
            UnparkRecommendation = KeCpuSetQueryUnparkRecommendation(*(unsigned __int16 *)(v2 + 4), v10, (__int64)&v56);
            v23 = v56;
            v24 = UnparkRecommendation;
            v54 = UnparkRecommendation;
            if ( UnparkRecommendation )
            {
              if ( (unsigned __int8)PpmParkGranularity > 1u )
              {
                v25 = *(_WORD *)(v2 + 4);
                *(_QWORD *)&v51 = 0LL;
                LOWORD(v52) = v25;
                *((_QWORD *)&v51 + 1) = v56;
                if ( !(unsigned int)KeEnumerateNextProcessor(&v69, (unsigned __int16 **)&v51) )
                {
                  do
                  {
                    v23 |= *(_QWORD *)(KeGetPrcb(v69) + 34912);
                  }
                  while ( !(unsigned int)KeEnumerateNextProcessor(&v69, (unsigned __int16 **)&v51) );
                  v56 = v23;
                }
                v54 = (0x101010101010101LL
                     * ((((v23 - ((v23 >> 1) & 0x5555555555555555LL)) & 0x3333333333333333LL)
                       + (((v23 - ((v23 >> 1) & 0x5555555555555555LL)) >> 2) & 0x3333333333333333LL)
                       + ((((v23 - ((v23 >> 1) & 0x5555555555555555LL)) & 0x3333333333333333LL)
                         + (((v23 - ((v23 >> 1) & 0x5555555555555555LL)) >> 2) & 0x3333333333333333LL)) >> 4)) & 0xF0F0F0F0F0F0F0FLL)) >> 56;
                v13 = v60;
              }
              v26 = *(_WORD *)(v2 + 4);
              *(_QWORD *)&v51 = 0LL;
              LOWORD(v52) = v26;
              *((_QWORD *)&v51 + 1) = v23;
              while ( !(unsigned int)KeEnumerateNextProcessor(&v69, (unsigned __int16 **)&v51)
                   && (unsigned int)v15 < v14 )
              {
                v27 = KeGetPrcb(v69);
                v28 = *(_QWORD *)(v27 + 200);
                if ( (v28 & v13) == 0 )
                {
                  if ( (unsigned __int8)PpmParkGranularity > 1u )
                  {
                    v28 = *(_QWORD *)(v27 + 34912);
                  }
                  v11 |= 0x10u;
                  v53 |= v28;
                  v70 = v11;
                  v15 = (0x101010101010101LL
                       * ((((v53 - ((v53 >> 1) & 0x5555555555555555LL)) & 0x3333333333333333LL)
                         + (((v53 - ((v53 >> 1) & 0x5555555555555555LL)) >> 2) & 0x3333333333333333LL)
                         + ((((v53 - ((v53 >> 1) & 0x5555555555555555LL)) & 0x3333333333333333LL)
                           + (((v53 - ((v53 >> 1) & 0x5555555555555555LL)) >> 2) & 0x3333333333333333LL)) >> 4)) & 0xF0F0F0F0F0F0F0FLL)) >> 56;
                }
              }
              v24 = v54;
            }
            v29 = v9[1];
            if ( (unsigned int)v15 < v29 && (unsigned int)v15 < v14 )
            {
              LODWORD(v15) = v14;
              if ( v29 < v14 )
              {
                LODWORD(v15) = v9[1];
              }
              v11 |= 4u;
              v70 = v11;
            }
            v30 = v9[2];
            v31 = v14;
            if ( v14 > v30 && (unsigned int)v15 < v14 )
            {
              v11 |= 8u;
              v31 = v9[2];
              v70 = v11;
              if ( v30 <= (unsigned int)v15 )
              {
                v31 = v15;
              }
            }
            v32 = *v9;
            if ( PpmPerfMaxOverrideEnabled )
            {
              v11 |= 0x40000u;
              v33 = *v9;
              v70 = v11;
            }
            else
            {
              v34 = v9[3];
              if ( (unsigned __int8)v34 >= (unsigned __int8)v32 )
              {
                v34 = *v9;
              }
              v33 = v34;
              if ( PpmCheckLatencyBoostActive
                && (v32 * (unsigned int)*((unsigned __int8 *)v68 + (v71 != 0) + 121) + 50) / 0x64 > v34 )
              {
                v11 |= 0x40u;
                v33 = (v32 * (unsigned int)*((unsigned __int8 *)v68 + (v71 != 0) + 121) + 50) / 0x64;
                v70 = v11;
              }
              if ( (unsigned __int8)PpmParkGranularity > 1u )
              {
                v33 = (unsigned __int8)PpmParkGranularity
                    - 1
                    + v33
                    - ((unsigned __int8)PpmParkGranularity - 1 + v33) % (unsigned __int8)PpmParkGranularity;
              }
            }
            v35 = v24 + v33;
            v9[4] = v33;
            v36 = v15;
            if ( v24 + v33 >= v31 )
            {
              v35 = v31;
            }
            if ( v35 > (unsigned int)v15 )
            {
              v36 = v35;
            }
            v72 -= v31;
            v37 = PpmParkSoftParkingEnabled == 0;
            v9[5] = v36;
            if ( v37 )
            {
              v31 = v36;
              v70 = v11 | 0x200000;
            }
            v38 = 0;
            v39 = 0;
            v40 = 0;
            if ( PpmHeteroHgsParkingEnabled )
            {
              v38 = *(unsigned __int8 *)(v2 + 160);
              v39 = *(_BYTE *)(v2 + 164);
              v40 = *(_BYTE *)(v2 + 163);
            }
            v41 = v58 & v61;
            PpmParkComputeUnparkMask(
              *(_WORD *)(v2 + 4),
              v58,
              v58 & *(_QWORD *)(v2 + 32),
              v58 & v61,
              v36,
              v31,
              v60,
              v53,
              &v62,
              &v59,
              &v70,
              v2 + 136,
              v38,
              v40,
              v39,
              v71);
            v42 = v31;
            v43 = v71;
            v44 = ~v58;
            v45 = v71;
            *(_QWORD *)(v2 + 24) = v62 | v59 | ~v58 & *(_QWORD *)(v2 + 24);
            *(_QWORD *)(v2 + 40) = v59 | v44 & *(_QWORD *)(v2 + 40);
            PpmEventTraceSoftCoreParkingSelection((_QWORD *)v2, v45, v36, v42, v15, v60, v53, v41, v23, v70, v38);
            v46 = *(unsigned __int8 *)(v2 + 11);
            v8 = v43 + 1;
            v3 = v72;
            v71 = v8;
          }
          while ( v8 < v46 );
          v1 = i;
          v0 = v57;
        }
      }
      ++v1;
    }
    PpmParkComputeDiff();
    v48 = PpmParkLpiCap != 0;
    if ( PpmParkLpiEngaged != v48 || (v49 = 0, PpmParkLpiCapChanged) )
    {
      v49 = 1;
    }
    PpmParkLpiEngaged = PpmParkLpiCap != 0;
    PpmParkLpiCapChanged = 0;
    if ( v49 )
    {
      PpmEventLPICoreParking(v47, v48);
    }
  }
  return 1;
}
