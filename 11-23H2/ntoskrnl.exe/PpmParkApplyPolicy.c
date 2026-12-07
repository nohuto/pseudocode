/*
 * XREFs of PpmParkApplyPolicy
 * Callers:
 *     PpmParkApplyForcedMask
 *     PpmParkClearForcedMask
 *     PpmParkRegisterParking
 *     PpmParkSetLpiCap
 *     PpmReapplyPerfPolicy
 *     PpmRegisterPerfStates
 * Callees:
 *     KeEnumerateNextProcessor
 *     KeGetPrcb
 *     KeUpdateSoftParkRankList
 *     memset
 *     PpmConvertTime
 *     PpmEventParkNodeCapChange
 *     PpmEventParkNodeParkHintChanged
 *     PpmEventSoftParkRankListChanged
 *     PpmParkEvalualteSmtUnparkPolicy
 */

void PpmParkApplyPolicy()
{
  unsigned int v0; // r15d
  __int64 *v1; // r12
  __int64 v2; // rax
  __int64 *v3; // r14
  __int64 v4; // r13
  char v5; // r11
  char v6; // cl
  unsigned int v7; // r8d
  int v8; // edi
  int v9; // ebp
  unsigned int v10; // r9d
  unsigned __int16 v11; // cx
  unsigned int v12; // r10d
  unsigned __int8 v13; // dl
  __int64 v14; // rbx
  int v15; // r8d
  unsigned __int8 v16; // dl
  __int64 v17; // rsi
  __int64 v18; // rdx
  __int64 v19; // rbp
  __int64 *v20; // rdi
  unsigned __int8 *v21; // r14
  char *v22; // rax
  int v23; // r8d
  unsigned __int8 v24; // r10
  int v25; // eax
  unsigned __int8 v26; // r11
  unsigned __int8 v27; // r12
  unsigned __int8 v28; // cl
  char v29; // cl
  unsigned __int8 v30; // cl
  __int16 v31; // ax
  __int64 Prcb; // rax
  __int64 v33; // rcx
  __int64 v34; // rdx
  char v35; // cl
  char v36; // al
  __int64 v37; // rdx
  char v38; // cl
  char v39; // al
  unsigned int i; // edx
  __int64 v41; // rax
  unsigned int v42; // edx
  __int64 v43; // rax
  char v44; // al
  __int64 v45; // rdx
  char v46; // cl
  char v47; // al
  unsigned __int16 j; // dx
  __int64 v49; // rcx
  unsigned __int8 v50; // r9
  unsigned __int8 v51; // al
  unsigned __int16 v52; // dx
  __int64 v53; // rcx
  unsigned __int8 v54; // r9
  unsigned __int8 v55; // al
  unsigned __int16 v56; // si
  __int64 v57; // rbx
  char *v58; // rdi
  int v59; // r8d
  char v60; // al
  void *v61; // rbx
  struct _KPRCB *CurrentPrcb; // rax
  unsigned __int64 v63; // r8
  unsigned int v64; // [rsp+20h] [rbp-A8h] BYREF
  int v65; // [rsp+24h] [rbp-A4h]
  int v66; // [rsp+28h] [rbp-A0h]
  int v67; // [rsp+2Ch] [rbp-9Ch]
  unsigned int v68; // [rsp+30h] [rbp-98h]
  unsigned int v69; // [rsp+34h] [rbp-94h]
  __int64 v70; // [rsp+38h] [rbp-90h]
  __int64 v71; // [rsp+40h] [rbp-88h]
  __int64 v72; // [rsp+48h] [rbp-80h]
  __int64 v73; // [rsp+50h] [rbp-78h]
  __int64 *v74; // [rsp+58h] [rbp-70h]
  __int128 v75; // [rsp+60h] [rbp-68h] BYREF
  __int64 v76; // [rsp+70h] [rbp-58h]
  __int64 *v77; // [rsp+78h] [rbp-50h]
  char v78; // [rsp+D0h] [rbp+8h]
  char v79; // [rsp+D8h] [rbp+10h]
  unsigned __int8 v80; // [rsp+E0h] [rbp+18h]
  __int16 v81; // [rsp+E8h] [rbp+20h]

  v0 = 0;
  v75 = 0LL;
  v76 = 0LL;
  v64 = 0;
  if ( !PpmParkNodes )
  {
    KeSoftParkedQueueThreshold = 0;
    return;
  }
  v1 = PpmCurrentProfile;
  v2 = 55LL * dword_140C3D8AC;
  v77 = PpmCurrentProfile;
  v3 = &PpmCurrentProfile[v2 + 5];
  v72 = v2 * 8;
  v74 = v3;
  PpmParkEvalualteSmtUnparkPolicy(BYTE6(PpmCurrentProfile[v2 + 59]));
  v78 = 0;
  LODWORD(v4) = 64;
  if ( *(_QWORD *)(KeGetPrcb(0) + 33968) )
  {
    v5 = 0;
  }
  else
  {
    v5 = 1;
    v6 = PpmParkInitialClass1UnParkCount;
    v78 = 1;
    if ( (unsigned int)PpmParkInitialClass1UnParkCount > 0x40 )
    {
      v6 = 64;
    }
    LOBYTE(v4) = v6;
  }
  v7 = PpmParkNumNodes;
  v8 = PpmParkLpiCap;
  v9 = PpmParkThermalCap;
  v65 = v4;
  v10 = PpmParkLpiCap / (unsigned int)PpmParkNumNodes
      - PpmParkLpiCap / (unsigned int)PpmParkNumNodes % (unsigned __int8)PpmParkGranularity;
  v69 = v10;
  v11 = 0;
  v12 = PpmParkThermalCap / (unsigned int)PpmParkNumNodes
      - PpmParkThermalCap / (unsigned int)PpmParkNumNodes % (unsigned __int8)PpmParkGranularity;
  v81 = 0;
  v68 = v12;
  if ( PpmParkNumNodes )
  {
    while ( 1 )
    {
      v13 = v10;
      v14 = PpmParkNodes + 192LL * v11;
      v15 = *(unsigned __int8 *)(v14 + 10);
      if ( (unsigned __int8)v10 > v15 - (unsigned __int8)PpmParkGranularity )
      {
        v13 = v15 - PpmParkGranularity;
      }
      *(_BYTE *)(v14 + 112) = v13;
      v8 -= v13;
      v16 = v12;
      v66 = v8;
      if ( (unsigned __int8)v12 > v15 - (unsigned __int8)PpmParkGranularity )
      {
        v16 = v15 - PpmParkGranularity;
      }
      v17 = v14 + 184;
      v9 -= v16;
      *(_BYTE *)(v14 + 114) = v16;
      v67 = v9;
      v18 = 0LL;
      v79 = 0;
      v73 = 0LL;
      v71 = 0LL;
      if ( *(_BYTE *)(v14 + 11) )
      {
        v19 = v72;
        v20 = v74;
        do
        {
          v21 = (unsigned __int8 *)(*(_QWORD *)v17 + 104LL * v0);
          if ( v0 )
          {
            v22 = (char *)v1 + v19 + 41;
          }
          else
          {
            v22 = (char *)v20;
          }
          v23 = (unsigned __int8)v22[142];
          v24 = *((_BYTE *)v20 + (v0 != 0) + 140);
          if ( v5 && v0 )
          {
            v24 = 0;
          }
          v25 = *v21;
          if ( (_BYTE)v25 )
          {
            v26 = (v25 - (unsigned __int8)((v25 * v23 + 50) / 0x64u)) % (unsigned __int8)PpmParkGranularity
                + (v25 * v23 + 50) / 0x64u;
            v27 = (v25 - (unsigned __int8)((v25 * (unsigned int)v24 + 50) / 0x64)) % (unsigned __int8)PpmParkGranularity
                + (v25 * (unsigned int)v24 + 50) / 0x64;
            if ( v0 )
            {
              v28 = (v25 - (unsigned __int8)((v25 * v23 + 50) / 0x64u)) % (unsigned __int8)PpmParkGranularity
                  + (v25 * v23 + 50) / 0x64u;
              if ( v26 >= (unsigned __int8)v4 )
              {
                v28 = v4;
              }
              v26 = v28;
            }
            if ( v27 )
            {
              v29 = (v25 - (unsigned __int8)((v25 * (unsigned int)v24 + 50) / 0x64))
                  % (unsigned __int8)PpmParkGranularity
                  + (v25 * (unsigned int)v24 + 50) / 0x64;
              if ( (unsigned __int8)PpmParkGranularity > v27 )
              {
                v29 = PpmParkGranularity;
              }
              v27 = v29;
            }
            v30 = v27;
            if ( v26 >= v27 )
            {
              v30 = v26;
            }
            v31 = *(_WORD *)(v14 + 4);
            v70 = 0LL;
            *(_QWORD *)&v75 = 0LL;
            v80 = v30;
            *((_QWORD *)&v75 + 1) = *((_QWORD *)v21 + 2);
            LOWORD(v76) = v31;
            if ( !(unsigned int)KeEnumerateNextProcessor(&v64, (unsigned __int16 **)&v75) )
            {
              v4 = v70;
              do
              {
                Prcb = KeGetPrcb(v64);
                if ( *(_BYTE *)(Prcb + 34124) )
                {
                  v4 |= *(_QWORD *)(Prcb + 200);
                }
              }
              while ( !(unsigned int)KeEnumerateNextProcessor(&v64, (unsigned __int16 **)&v75) );
              v19 = v72;
              v70 = v4;
              LOBYTE(v4) = v65;
            }
            v18 = *((_QWORD *)v21 + 3) | v73;
            v5 = v78;
            v33 = v70 | v71;
            v79 += v27;
            *((_QWORD *)v21 + 3) = v70;
            v21[1] = v27;
            v1 = v77;
            v21[2] = v80;
            v73 = v18;
            v71 = v33;
          }
          else
          {
            v33 = v71;
          }
          ++v0;
        }
        while ( v0 < *(unsigned __int8 *)(v14 + 11) );
        v8 = v66;
        v9 = v67;
        if ( v18 != v33 )
        {
          PpmEventParkNodeParkHintChanged(*(_WORD *)(v14 + 4), *(_QWORD *)(v14 + 16), v33);
        }
        v0 = 0;
        if ( v79 )
        {
          goto LABEL_49;
        }
      }
      else
      {
        v0 = 0;
      }
      v34 = *(_QWORD *)v17;
      *(_BYTE *)(v34 + 1) = PpmParkGranularity;
      v35 = PpmParkGranularity;
      if ( (unsigned __int8)PpmParkGranularity <= *(_BYTE *)(v34 + 2) )
      {
        v35 = *(_BYTE *)(v34 + 2);
      }
      *(_BYTE *)(v34 + 2) = v35;
LABEL_49:
      if ( PpmHeteroPolicy == 2 )
      {
        *(_BYTE *)(v14 + 120) |= 4u;
        v36 = 1;
        v37 = *(_QWORD *)v17;
        if ( *(_BYTE *)(*(_QWORD *)v17 + 1LL) > 1u )
        {
          v36 = *(_BYTE *)(*(_QWORD *)v17 + 1LL);
        }
        v38 = *(_BYTE *)(v37 + 2);
        *(_BYTE *)(v37 + 1) = v36;
        v39 = 1;
        if ( (unsigned __int8)v38 > 1u )
        {
          v39 = v38;
        }
        *(_BYTE *)(v37 + 2) = v39;
        for ( i = 1; i < *(unsigned __int8 *)(v14 + 11); *(_DWORD *)(*(_QWORD *)v17 + 104 * v41 + 1) = 0 )
        {
          v41 = i++;
        }
      }
      else if ( PpmHeteroPolicy == 3 && *(_BYTE *)(v14 + 121) )
      {
        *(_BYTE *)(v14 + 120) |= 2u;
        v42 = 0;
        if ( *(_BYTE *)(v14 + 11) > 1u )
        {
          do
          {
            v43 = v42++;
            *(_DWORD *)(*(_QWORD *)v17 + 104 * v43 + 1) = 0;
          }
          while ( v42 + 1 < *(unsigned __int8 *)(v14 + 11) );
        }
        v44 = 1;
        v45 = *(_QWORD *)v17 + 104LL * v42;
        if ( *(_BYTE *)(v45 + 1) > 1u )
        {
          v44 = *(_BYTE *)(v45 + 1);
        }
        v46 = *(_BYTE *)(v45 + 2);
        *(_BYTE *)(v45 + 1) = v44;
        v47 = 1;
        if ( (unsigned __int8)v46 > 1u )
        {
          v47 = v46;
        }
        *(_BYTE *)(v45 + 2) = v47;
      }
      v7 = PpmParkNumNodes;
      v11 = v81 + 1;
      LOBYTE(v12) = v68;
      LOBYTE(v10) = v69;
      v5 = v78;
      if ( (unsigned __int16)++v81 >= (unsigned int)PpmParkNumNodes )
      {
        v3 = v74;
        break;
      }
    }
  }
  while ( v8 )
  {
    for ( j = 0; j < v7; ++j )
    {
      if ( !v8 )
      {
        goto LABEL_82;
      }
      v49 = PpmParkNodes + 192LL * j;
      v50 = *(_BYTE *)(v49 + 10);
      if ( v50 )
      {
        v51 = *(_BYTE *)(v49 + 112) + PpmParkGranularity;
        if ( v51 < v50 )
        {
          *(_BYTE *)(v49 + 112) = v51;
          v8 -= (unsigned __int8)PpmParkGranularity;
        }
      }
    }
  }
LABEL_82:
  while ( v9 )
  {
    v52 = 0;
    if ( v7 )
    {
      while ( v9 )
      {
        v53 = PpmParkNodes + 192LL * v52;
        v54 = *(_BYTE *)(v53 + 10);
        if ( v54 )
        {
          v55 = PpmParkGranularity + *(_BYTE *)(v53 + 114);
          if ( v55 < v54 )
          {
            *(_BYTE *)(v53 + 114) = v55;
            v9 -= (unsigned __int8)PpmParkGranularity;
          }
        }
        if ( ++v52 >= v7 )
        {
          goto LABEL_82;
        }
      }
      break;
    }
  }
  v56 = 0;
  if ( v7 )
  {
    do
    {
      v57 = PpmParkNodes + 192LL * v56;
      v58 = (char *)(v57 + 114);
      v59 = *(unsigned __int8 *)(v57 + 112);
      if ( *(unsigned __int8 *)(v57 + 113) != *(unsigned __int8 *)(v57 + 10) - v59
        || *(unsigned __int8 *)(v57 + 115) != *(unsigned __int8 *)(v57 + 10) - (unsigned __int8)*v58 )
      {
        PpmEventParkNodeCapChange(*(_WORD *)(v57 + 4), *(_QWORD *)(v57 + 16), v59, *v58);
        v60 = *(_BYTE *)(v57 + 10) - *(_BYTE *)(v57 + 112);
        *(_BYTE *)(v57 + 115) = *(_BYTE *)(v57 + 10) - *v58;
        *(_BYTE *)(v57 + 113) = v60;
      }
      ++v56;
    }
    while ( v56 < (unsigned int)PpmParkNumNodes );
  }
  if ( *((_DWORD *)v3 + 36) )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    v63 = *((unsigned int *)v3 + 36);
    PpmParkSoftParkingEnabled = 1;
    KeSoftParkedQueueThreshold = PpmConvertTime(1000000LL * CurrentPrcb->MHz, 0xF4240uLL, v63);
  }
  else
  {
    PpmParkSoftParkingEnabled = 0;
    KeSoftParkedQueueThreshold = 0;
    if ( PpmParkNewSoftParkRankList )
    {
      v61 = PpmParkOldSoftParkRankList;
      if ( PpmParkOldSoftParkRankList )
      {
        memset(PpmParkNewSoftParkRankList, 255, 4LL * (unsigned int)KeMaximumProcessors);
        memset(v61, 255, 4LL * (unsigned int)KeMaximumProcessors);
        KeUpdateSoftParkRankList();
        PpmEventSoftParkRankListChanged();
      }
    }
  }
}
