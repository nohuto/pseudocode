/*
 * XREFs of PoEnergyContextUpdateComponentPower
 * Callers:
 *     NtSetThreadExecutionState
 *     PopPowerRequestCallbackDisplayRequired
 *     PsUpdateComponentPower
 * Callees:
 *     __security_check_cookie
 *     KeQueryTimelineBitmapTime
 *     memset
 *     PopAcquireRwLockExclusive
 *     PopEtEnergyContextProcessStateUpdate
 *     PopEtEnergyContextSetState
 *     PopReleaseRwLock
 *     RtlStateDurationUpdate
 *     RtlTimelineBitmapUpdate
 *     RtlTimelineBitmapUpdateRange
 */

void __fastcall PoEnergyContextUpdateComponentPower(_QWORD *a1, int a2, __int64 a3)
{
  __int64 v3; // rdi
  int v4; // esi
  _QWORD *v7; // r14
  __int64 v8; // rcx
  int v9; // ebx
  int v10; // ebx
  int v11; // ebx
  unsigned int v12; // eax
  int v13; // r9d
  unsigned int v14; // edx
  unsigned int v15; // r8d
  int v16; // eax
  unsigned int v17; // r8d
  unsigned int *v18; // rcx
  unsigned int v19; // r8d
  int v20; // eax
  int v21; // ebx
  int v22; // r9d
  int v23; // r9d
  unsigned int TimelineBitmapTime; // eax
  unsigned int v25; // eax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  unsigned int v29; // eax
  unsigned int v30; // r9d
  __int16 v31; // r8
  unsigned int *v32; // rcx
  unsigned int v33; // edx
  unsigned int v34; // eax
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  unsigned int v38; // eax
  __int16 v39; // dx
  unsigned int v40; // r8d
  unsigned int v41; // edx
  __int64 *v42; // r10
  unsigned int v43; // ebx
  unsigned int v44; // eax
  unsigned int v45; // eax
  unsigned int v46; // ecx
  unsigned __int8 v47; // si
  unsigned int *v48; // rbx
  unsigned __int64 *v49; // rdi
  unsigned int v50; // eax
  unsigned int v51; // ecx
  unsigned int v52; // edx
  __int64 *v53; // rcx
  int v54; // r9d
  int v55; // r9d
  __int64 v56; // [rsp+20h] [rbp-D8h]
  __int64 v57; // [rsp+20h] [rbp-D8h]
  __int64 v58; // [rsp+20h] [rbp-D8h]
  __int64 v59; // [rsp+20h] [rbp-D8h]
  _DWORD v61[36]; // [rsp+30h] [rbp-C8h] BYREF

  v3 = a1[285];
  v4 = a3;
  memset(v61, 0, sizeof(v61));
  if ( v3 )
  {
    v7 = (_QWORD *)(v3 + 432);
    PopAcquireRwLockExclusive((unsigned __int64 *)(v3 + 432));
    if ( a2 > 10 )
    {
      if ( a2 != 11 )
      {
        if ( a2 != 12 )
        {
          if ( a2 != 13 )
          {
            if ( a2 == 14 )
            {
              ++*(_DWORD *)(v3 + 428);
            }
            goto LABEL_17;
          }
          ++*(_DWORD *)(v3 + 424);
          TimelineBitmapTime = KeQueryTimelineBitmapTime(0LL);
          v18 = (unsigned int *)(v3 + 376);
LABEL_29:
          v14 = TimelineBitmapTime;
LABEL_16:
          RtlTimelineBitmapUpdate(v18, v14);
          goto LABEL_17;
        }
        v42 = (__int64 *)(v3 + 408);
        if ( v4 == 3 )
        {
          if ( *(int *)(v3 + 412) < 0 )
          {
            goto LABEL_17;
          }
          v58 = *v42;
          v54 = 4096;
          if ( (unsigned int)((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24)
             - (unsigned int)*v42 <= 0x1000 )
          {
            v54 = ((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24) - *v42;
          }
          if ( ~v54 < (HIDWORD(v58) & 0x7FFFFFFFu) )
          {
            v55 = -1;
          }
          else
          {
            v55 = (HIDWORD(v58) & 0x7FFFFFFF) + v54;
          }
          HIDWORD(v59) = (HIDWORD(v58) ^ v55) & 0x7FFFFFFF ^ HIDWORD(v58);
          LODWORD(v59) = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
          *v42 = v59;
          v14 = KeQueryTimelineBitmapTime(0x7FFFFFFFLL);
        }
        else
        {
          if ( (unsigned int)(v4 - 1) > 1 )
          {
            goto LABEL_17;
          }
          v43 = *(_DWORD *)(v3 + 472);
          if ( v4 == 1 )
          {
            *(_DWORD *)(v3 + 472) = ++v43;
            if ( v43 > 1 )
            {
              goto LABEL_17;
            }
          }
          else if ( v43 )
          {
            *(_DWORD *)(v3 + 472) = --v43;
            if ( v43 )
            {
              goto LABEL_17;
            }
          }
          v44 = RtlStateDurationUpdate(
                  (unsigned __int64 *)(v3 + 408),
                  v43 != 0,
                  (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
          v45 = KeQueryTimelineBitmapTime(v44);
          v14 = v45;
          if ( !v43 )
          {
            v52 = v45 - (v46 >> 12);
            v53 = (__int64 *)(v3 + 368);
            goto LABEL_55;
          }
        }
        v18 = (unsigned int *)(v3 + 368);
        goto LABEL_16;
      }
    }
    else if ( a2 != 10 )
    {
      v9 = a2 - 4;
      if ( v9 )
      {
        v10 = v9 - 1;
        if ( v10 )
        {
          v11 = v10 - 2;
          if ( !v11 )
          {
            v12 = KeQueryTimelineBitmapTime(v8);
            v13 = -1;
            v14 = v12;
            if ( (_WORD)v4 )
            {
              v15 = *(_DWORD *)(v3 + 128);
              if ( ~(unsigned __int16)v4 < v15 )
              {
                v16 = -1;
              }
              else
              {
                v16 = v15 + (unsigned __int16)v4;
              }
              *(_DWORD *)(v3 + 128) = v16;
              RtlTimelineBitmapUpdate((unsigned int *)(v3 + 320), v14);
            }
            if ( WORD1(a3) )
            {
              v19 = *(_DWORD *)(v3 + 132);
              v20 = v19 + WORD1(a3);
              if ( ~WORD1(a3) < v19 )
              {
                v20 = v13;
              }
              *(_DWORD *)(v3 + 132) = v20;
              RtlTimelineBitmapUpdate((unsigned int *)(v3 + 328), v14);
            }
            if ( !WORD2(a3) )
            {
              goto LABEL_17;
            }
            v17 = *(_DWORD *)(v3 + 136);
            if ( ~WORD2(a3) >= v17 )
            {
              v13 = v17 + WORD2(a3);
            }
            *(_DWORD *)(v3 + 136) = v13;
            v18 = (unsigned int *)(v3 + 336);
            goto LABEL_16;
          }
          v21 = v11 - 1;
          if ( !v21 )
          {
            v61[1] = HIDWORD(a3);
            v61[0] = v4;
            PopEtEnergyContextSetState(a1, v61);
            goto LABEL_17;
          }
          if ( v21 != 1 )
          {
LABEL_17:
            PopReleaseRwLock(v7);
            return;
          }
          v56 = *(_QWORD *)(v3 + 384);
          v22 = 1000;
          if ( (unsigned int)((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24)
             - (unsigned int)v56 <= 0x3E8 )
          {
            v22 = ((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24) - v56;
          }
          if ( ~v22 < (HIDWORD(v56) & 0x7FFFFFFFu) )
          {
            v23 = -1;
          }
          else
          {
            v23 = (HIDWORD(v56) & 0x7FFFFFFF) + v22;
          }
          HIDWORD(v57) = (HIDWORD(v56) ^ v23) & 0x7FFFFFFF ^ HIDWORD(v56);
          LODWORD(v57) = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
          *(_QWORD *)(v3 + 384) = v57;
          TimelineBitmapTime = KeQueryTimelineBitmapTime(0x7FFFFFFFLL);
          v18 = (unsigned int *)(v3 + 344);
          goto LABEL_29;
        }
        v34 = RtlStateDurationUpdate(
                (unsigned __int64 *)(v3 + 112),
                v4 != 0,
                (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
        v38 = KeQueryTimelineBitmapTime(v36, v35, v37, v34);
        v39 = *(_WORD *)(v3 + 464);
        v40 = v38;
        v32 = (unsigned int *)(v3 + 312);
        if ( v4 )
        {
          *(_WORD *)(v3 + 464) = v39 | 2;
          v33 = v38;
          goto LABEL_33;
        }
        *(_WORD *)(v3 + 464) = v39 & 0xFFFD;
        v41 = v38;
      }
      else
      {
        v25 = RtlStateDurationUpdate(
                (unsigned __int64 *)(v3 + 104),
                v4 != 0,
                (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
        v29 = KeQueryTimelineBitmapTime(v27, v26, v28, v25);
        v31 = *(_WORD *)(v3 + 464);
        v32 = (unsigned int *)(v3 + 304);
        if ( v4 )
        {
          v33 = v29;
          *(_WORD *)(v3 + 464) = v31 | 1;
LABEL_33:
          RtlTimelineBitmapUpdate(v32, v33);
LABEL_34:
          PopEtEnergyContextProcessStateUpdate(a1);
          goto LABEL_17;
        }
        v41 = v29;
        *(_WORD *)(v3 + 464) = v31 & 0xFFFE;
        v40 = v29;
      }
      RtlTimelineBitmapUpdateRange((__int64 *)v32, v41 - (v30 >> 12), v40);
      goto LABEL_34;
    }
    v47 = v4 != 0;
    if ( a2 == 11 )
    {
      v48 = (unsigned int *)(v3 + 360);
      v49 = (unsigned __int64 *)(v3 + 400);
    }
    else
    {
      v48 = (unsigned int *)(v3 + 352);
      v49 = (unsigned __int64 *)(v3 + 392);
    }
    v50 = RtlStateDurationUpdate(v49, v47, (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
    v45 = KeQueryTimelineBitmapTime(v50);
    v14 = v45;
    if ( v47 )
    {
      v18 = v48;
      goto LABEL_16;
    }
    v52 = v45 - (v51 >> 12);
    v53 = (__int64 *)v48;
LABEL_55:
    RtlTimelineBitmapUpdateRange(v53, v52, v45);
    goto LABEL_17;
  }
}
