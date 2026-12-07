/*
 * XREFs of PspChangeJobMemoryUsageByProcess
 * Callers:
 *     MiChargeFullProcessCommitment
 *     MiReturnFullProcessCharges
 *     MmAssignProcessToJob
 *     MmDeleteProcessAddressSpace
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 *     PspGetJobMemoryUsageNotificationViolations
 *     PspScheduleEnforcementWorker
 *     PspSendJobNotification
 *     PspUnlockJobMemoryLimitsExclusive
 */

char __fastcall PspChangeJobMemoryUsageByProcess(char a1, unsigned __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r12
  char v6; // bp
  struct _KTHREAD *CurrentThread; // r13
  __int64 v8; // r15
  __int64 v9; // rax
  __int64 v10; // rdi
  unsigned __int64 v11; // r14
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rsi
  BOOL v14; // ecx
  int v15; // eax
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rcx
  _QWORD *v18; // rsi
  $BE8551F3C114A96E87D3A3CCB9AD3082 *v20; // rcx
  __int16 v22; // r9
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rcx
  _QWORD *i; // rdi
  int v27; // [rsp+24h] [rbp-64h]
  _QWORD *v28; // [rsp+28h] [rbp-60h]
  __int64 v29; // [rsp+30h] [rbp-58h]
  _QWORD *v30; // [rsp+30h] [rbp-58h]
  unsigned __int64 v31; // [rsp+38h] [rbp-50h]
  __int64 v33; // [rsp+A0h] [rbp+18h]
  __int64 v34; // [rsp+A8h] [rbp+20h]

  v34 = a4;
  v33 = a3;
  v4 = a2;
  if ( (a1 & 2) == 0 || !*(_QWORD *)(a3 + 1296) )
  {
    return 1;
  }
  v6 = 1;
  CurrentThread = KeGetCurrentThread();
  v28 = 0LL;
  v29 = *(_QWORD *)(*(_QWORD *)(a3 + 1256) + 1296LL);
  v27 = 0;
  if ( CurrentThread )
  {
    --CurrentThread->SpecialApcDisable;
  }
  if ( v29 )
  {
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(v29 + 1248), 0);
    a3 = v33;
    a4 = v34;
  }
  v8 = v29;
  if ( (a1 & 4) != 0 )
  {
    v9 = a4;
    a4 = 0LL;
    v34 = 0LL;
  }
  else
  {
    v9 = *(_QWORD *)(a3 + 1256);
  }
  v30 = (_QWORD *)v9;
  v10 = v9;
  if ( v9 != a4 )
  {
    while ( 1 )
    {
      v11 = 0LL;
      if ( v10 != v8 )
      {
        ExAcquirePushLockExclusiveEx((PULONG_PTR)(v10 + 1248), 0);
      }
      v12 = *(_QWORD *)(v10 + 1192);
      v13 = v12 + v4;
      if ( v4 <= 0 )
      {
        if ( v13 > v12 )
        {
          PspUnlockJobMemoryLimitsExclusive(v10, v8, 0LL);
          v24 = v10;
          if ( !v6 )
          {
            v24 = (__int64)v28;
          }
          v6 = 0;
          v18 = (_QWORD *)v24;
          v28 = (_QWORD *)v24;
          goto LABEL_30;
        }
      }
      else if ( v13 < v12 )
      {
        PspUnlockJobMemoryLimitsExclusive(v10, v8, 0LL);
        v23 = v10;
        if ( !v6 )
        {
          v23 = (__int64)v28;
        }
        v6 = 0;
        v18 = (_QWORD *)v23;
        v28 = (_QWORD *)v23;
        goto LABEL_30;
      }
      v14 = 0;
      v15 = *(_DWORD *)(v10 + 256);
      a2 = v13 + *(_QWORD *)(v10 + 1552);
      v31 = a2;
      if ( (v15 & 0x200000) != 0 && a2 > *(_QWORD *)(v10 + 688) )
      {
        v14 = v4 > 0;
      }
      if ( (v15 & 0x200) != 0 && v13 > *(_QWORD *)(v10 + 680) && v4 > 0 || v14 )
      {
        break;
      }
      if ( v6 )
      {
        *(_QWORD *)(v10 + 1192) = v13;
LABEL_19:
        if ( *(_QWORD *)(v10 + 1200) )
        {
          v22 = 512;
          if ( v4 <= 0 )
          {
            v22 = 0x8000;
          }
          v27 |= PspGetJobMemoryUsageNotificationViolations(v10, v13, a2, v22);
        }
      }
LABEL_20:
      if ( v4 > 0 )
      {
        if ( v13 > *(_QWORD *)(v10 + 704) )
        {
          *(_QWORD *)(v10 + 704) = v13;
        }
        v11 = *(_QWORD *)(v33 + 1608);
      }
      if ( v10 != v8 )
      {
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v10 + 1248), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)(v10 + 1248));
        }
        KeAbPostRelease(v10 + 1248);
      }
      if ( v11 )
      {
        if ( v11 > *(_QWORD *)(v10 + 696) )
        {
          _m_prefetchw((const void *)(v10 + 696));
          v16 = *(_QWORD *)(v10 + 696);
          if ( v11 > v16 )
          {
            do
            {
              v17 = v16;
              v16 = _InterlockedCompareExchange64((volatile signed __int64 *)(v10 + 696), v11, v16);
            }
            while ( v16 != v17 && v11 > v16 );
          }
        }
      }
      v18 = v28;
LABEL_30:
      v10 = *(_QWORD *)(v10 + 1288);
      if ( v10 == v34 )
      {
        if ( v6 )
        {
          if ( v27 )
          {
            PspScheduleEnforcementWorker(v8);
          }
        }
        else
        {
          for ( i = v30; i != v18; i = (_QWORD *)i[161] )
          {
            if ( i != (_QWORD *)v8 )
            {
              ExAcquirePushLockExclusiveEx(i + 156, 0);
            }
            i[149] -= v4;
            PspUnlockJobMemoryLimitsExclusive((__int64)i, v8, 0LL);
          }
        }
        goto LABEL_34;
      }
    }
    if ( (a1 & 1) != 0 )
    {
      *(_QWORD *)(v10 + 1192) = v13;
    }
    else if ( v6 )
    {
      v25 = v10;
      v6 = 0;
      goto LABEL_68;
    }
    v25 = (__int64)v28;
LABEL_68:
    v28 = (_QWORD *)v25;
    if ( *(_QWORD *)(v10 + 552) && (*(_DWORD *)(v10 + 1088) & 0x200) != 0 && (*(_DWORD *)(v33 + 1120) & 0x24) == 4 )
    {
      _InterlockedOr((volatile signed __int32 *)(v33 + 1120), 0x20u);
      PspSendJobNotification(v10, 10LL, *(_QWORD *)(v33 + 1088), 1);
      a2 = v31;
    }
    if ( !v6 )
    {
      goto LABEL_20;
    }
    goto LABEL_19;
  }
LABEL_34:
  if ( v8 )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v8 + 1248), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(v8 + 1248));
    }
    KeAbPostRelease(v8 + 1248);
  }
  if ( CurrentThread )
  {
    if ( CurrentThread->SpecialApcDisable++ == -1 )
    {
      v20 = &CurrentThread->152;
      if ( ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v20->ApcState.ApcListHead[0].Flink != v20 )
      {
        KiCheckForKernelApcDelivery(v20, a2);
      }
    }
  }
  return v6;
}
