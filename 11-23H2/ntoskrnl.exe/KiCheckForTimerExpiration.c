/*
 * XREFs of KiCheckForTimerExpiration
 * Callers:
 *     KeAccumulateTicks
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 *     HalpInterruptSendIpi
 *     KiRemoveSystemWorkPriorityKick
 *     KiResetClockIntervalOneShot
 *     KiSetClockIntervalOneShot
 *     RtlBackoff
 */

void __fastcall KiCheckForTimerExpiration(__int64 a1, unsigned int a2)
{
  _BYTE *v3; // rbx
  char v4; // r12
  unsigned int v5; // r13d
  __int64 v6; // rax
  __int64 v7; // rsi
  bool v8; // r11
  bool v9; // r15
  int *v10; // r14
  __int64 v11; // r10
  unsigned int v12; // r13d
  unsigned int v13; // r9d
  __int64 v14; // rbx
  int v15; // edx
  unsigned int v16; // edx
  unsigned __int64 v17; // r8
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // rdx
  __int64 v20; // rax
  unsigned __int8 CurrentIrql; // r14
  signed __int16 i; // dx
  _DWORD *SchedulerAssist; // r11
  __int64 v24; // r9
  unsigned __int8 v25; // cl
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v27; // r8
  int v28; // eax
  bool v29; // zf
  __int16 v30; // cx
  unsigned int v32; // [rsp+34h] [rbp-74h] BYREF
  _DWORD v33[6]; // [rsp+38h] [rbp-70h] BYREF
  __int128 v34; // [rsp+50h] [rbp-58h] BYREF
  _QWORD v35[2]; // [rsp+60h] [rbp-48h] BYREF

  v3 = (_BYTE *)(a1 + 33);
  v4 = 0;
  v34 = 0LL;
  v5 = a2;
  if ( (*(_BYTE *)(a1 + 13244) & 8) == 0 )
  {
    if ( KiSerializeTimerExpiration )
    {
      if ( !*v3 )
      {
        goto LABEL_22;
      }
      v6 = KiProcessorBlock[0];
    }
    else
    {
      v6 = a1;
    }
    v7 = v6 + 15360;
    if ( v6 != -15360 )
    {
      v8 = *(_QWORD *)(v6 + 32264) != KiLastNonHrTimerExpiration;
      v9 = *(_QWORD *)(v6 + 32256) != KiLastPseudoHrTimerExpiration;
      if ( KiGlobalTimerResolutionRequests )
      {
        v8 = *(_QWORD *)(v6 + 32256) != KiLastPseudoHrTimerExpiration;
      }
      if ( v8 || *(_QWORD *)(v6 + 32256) != KiLastPseudoHrTimerExpiration )
      {
        v10 = (int *)(v6 + 32272);
        v11 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart >> 18;
        v12 = -1;
        v13 = 0;
        v14 = 0LL;
        while ( 1 )
        {
          v15 = *v10;
          if ( (unsigned int)(v11 - *v10) >= 0x100 )
          {
            LODWORD(v11) = v15 + 255;
          }
          v16 = v15 - 1;
          while ( 1 )
          {
            v17 = *(_QWORD *)(32 * (v14 + (unsigned __int8)++v16) + v7 + 536);
            if ( v13 != 1 || v8 )
            {
              break;
            }
            if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart >= v17 )
            {
              if ( v12 >= v16 )
              {
                v12 = v16;
              }
              if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart
                 + (unsigned __int64)(unsigned int)KePseudoHrTimeIncrement > (unsigned int)KeNonHrTimeIncrement + v17 )
              {
                v4 = 1;
                KiLastNonHrTimerExpiration = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
                v8 = 1;
                v16 = v12;
                goto LABEL_18;
              }
            }
LABEL_15:
            if ( v16 == (_DWORD)v11 )
            {
              goto LABEL_16;
            }
          }
          if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart < v17 )
          {
            goto LABEL_15;
          }
          v4 = 1;
LABEL_16:
          if ( !v13 || v8 )
          {
LABEL_18:
            *(_DWORD *)(v7 + 4LL * v13 + 16912) = v16;
          }
          ++v13;
          ++v10;
          v14 += 256LL;
          if ( v13 >= 2 )
          {
            v5 = a2;
            break;
          }
        }
      }
      v3 = (_BYTE *)(a1 + 33);
      if ( *(_BYTE *)(a1 + 33) )
      {
        if ( v8
          || !v9
          || *(_QWORD *)&SharedUserData.InterruptTime.LowPart < (unsigned __int64)qword_140C423D8
          || *(_QWORD *)&SharedUserData.InterruptTime.LowPart + (unsigned __int64)(unsigned int)KePseudoHrTimeIncrement <= (unsigned __int64)(unsigned int)KeNonHrTimeIncrement + qword_140C423D8 )
        {
          v3 = (_BYTE *)(a1 + 33);
          if ( v4 )
          {
            goto LABEL_22;
          }
          if ( v8 )
          {
            if ( (unsigned __int64)KiNextTimer2DueTime > *(_QWORD *)&SharedUserData.InterruptTime.LowPart )
            {
LABEL_39:
              v3 = (_BYTE *)(a1 + 33);
              goto LABEL_22;
            }
          }
          else if ( !v9 || (unsigned __int64)qword_140C423C0 > *(_QWORD *)&SharedUserData.InterruptTime.LowPart )
          {
            v3 = (_BYTE *)(a1 + 33);
            if ( (unsigned __int64)qword_140C423A8 > *(_QWORD *)&SharedUserData.InterruptTime.LowPart )
            {
              goto LABEL_22;
            }
          }
        }
        else
        {
          KiLastNonHrTimerExpiration = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        }
        v4 = 1;
        goto LABEL_39;
      }
    }
  }
LABEL_22:
  if ( !*v3 )
  {
    goto LABEL_23;
  }
  v18 = qword_140C423A8;
  v19 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart + KeMaximumIncrement;
  if ( (unsigned __int64)qword_140C423A8 > *(_QWORD *)&SharedUserData.InterruptTime.LowPart )
  {
    v20 = KiClockOwnerOneShotRequest;
    if ( !KiClockOwnerOneShotRequest )
    {
      v20 = -1LL;
    }
    if ( v20 != qword_140C423A8 )
    {
      CurrentIrql = KeGetCurrentIrql();
      __writecr8(0xFuLL);
      if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
      {
        SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
        if ( CurrentIrql == 15 )
        {
          LODWORD(v24) = 0x8000;
        }
        else
        {
          v24 = (-1LL << (CurrentIrql + 1)) & 0xFFFC;
        }
        SchedulerAssist[5] |= v24;
      }
      if ( v19 > v18 )
      {
        KiSetClockIntervalOneShot(v18, *(__int64 *)&SharedUserData.InterruptTime.LowPart);
      }
      else
      {
        KiResetClockIntervalOneShot();
      }
      if ( (_DWORD)KiIrqlFlags )
      {
        v25 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v25 <= 0xFu && CurrentIrql <= 0xFu && v25 >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          v27 = CurrentPrcb->SchedulerAssist;
          v28 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
          v29 = (v28 & v27[5]) == 0;
          v27[5] &= v28;
          if ( v29 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      __writecr8(CurrentIrql);
    }
LABEL_23:
    if ( !v4 )
    {
      goto LABEL_24;
    }
  }
  v32 = 0;
  _m_prefetchw((const void *)(a1 + 13244));
  for ( i = *(_WORD *)(a1 + 13244);
        i != _InterlockedCompareExchange16((volatile signed __int16 *)(a1 + 13244), i | 8, i);
        i = *(_WORD *)(a1 + 13244) )
  {
    RtlBackoff(&v32);
    _m_prefetchw((const void *)(a1 + 13244));
  }
  if ( (i & 0xA9) == 0 )
  {
    if ( *(_BYTE *)(a1 + 32) )
    {
      *(_BYTE *)(a1 + 6) = 1;
    }
    else
    {
      v33[0] = 5;
      *(_OWORD *)&v33[1] = 0LL;
      HalpInterruptSendIpi(v33, 0x2Fu);
    }
  }
LABEL_24:
  if ( (DWORD2(PerfGlobalGroupMask[0]) & 0x40000) != 0 && KeGetCurrentIrql() == 13 )
  {
    v29 = *v3 == 0;
    v30 = 0;
    WORD4(v34) = 0;
    *(_QWORD *)&v34 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    if ( !v29 )
    {
      v30 = 1;
      WORD4(v34) = 1;
    }
    if ( (*(_BYTE *)(a1 + 13244) & 8) != 0 )
    {
      v30 |= 8u;
      WORD4(v34) = v30;
    }
    if ( v5 <= 1 )
    {
      WORD4(v34) = v30 | 0x10;
    }
    v35[1] = 16LL;
    v35[0] = &v34;
    EtwTraceKernelEvent((__int64)v35, 1u, 0x40040000u, 3919, 4196866);
  }
}
