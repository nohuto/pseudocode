/*
 * XREFs of PspEnforceLimitsJobPostCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset
 *     ObfDereferenceObject
 *     PspAddAccountingValues
 *     PspGetEffectiveNoWakeCharge
 *     PspGetJobMemoryUsageNotificationViolations
 *     PspLockJobExclusive
 *     PspLockJobMemoryLimitsShared
 *     PspLockJobShared
 *     PspRateControlLimitFlag
 *     PspRemoveProcessFromJobChain
 *     PspSendJobNotification
 *     PspSendNoWakeChargeLimitNotification
 *     PspSendReliableJobNotification
 *     PspTerminateAllProcessesInJobHierarchy
 *     PspUnlockJob
 *     PspUnlockJobMemoryLimitsShared
 */

__int64 __fastcall PspEnforceLimitsJobPostCallback(char *Object, __int64 a2)
{
  struct _KTHREAD *CurrentThread; // rsi
  int v4; // edi
  __int64 v6; // rax
  __int128 v7; // xmm0
  __int64 v8; // r15
  __int128 v9; // xmm1
  __int64 v10; // rax
  __int128 v11; // xmm0
  __int64 v12; // rax
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int64 v15; // rcx
  __int64 v16; // r12
  __int64 v17; // r15
  int v18; // ecx
  char *v19; // r9
  char *v20; // r10
  unsigned int *v21; // rdx
  unsigned int v22; // r8d
  __int64 v23; // rcx
  unsigned __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  __int64 v31; // rax
  _QWORD *v32; // rax
  int i; // ecx
  _DWORD *v34; // rdx
  int v35; // ecx
  __int64 v36; // r8
  __int64 v37; // r9
  __int64 v38; // rcx
  int v39; // [rsp+20h] [rbp-E0h]
  unsigned __int64 v40; // [rsp+28h] [rbp-D8h]
  __int64 v41; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v42; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v43; // [rsp+40h] [rbp-C0h]
  __int64 v44; // [rsp+48h] [rbp-B8h]
  __int64 v45; // [rsp+50h] [rbp-B0h]
  _QWORD v46[3]; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v47; // [rsp+70h] [rbp-90h]
  __int128 v48; // [rsp+80h] [rbp-80h]
  __int128 v49; // [rsp+90h] [rbp-70h]
  __int128 v50; // [rsp+A0h] [rbp-60h]
  __int128 v51; // [rsp+B0h] [rbp-50h]
  __int128 v52; // [rsp+C0h] [rbp-40h]
  __int64 v53; // [rsp+D0h] [rbp-30h]
  _OWORD v54[4]; // [rsp+E0h] [rbp-20h] BYREF

  CurrentThread = KeGetCurrentThread();
  v4 = 0;
  v42 = 0LL;
  v41 = 0LL;
  PspLockJobShared((__int64)Object, (__int64)CurrentThread);
  v6 = *((_QWORD *)Object + 150);
  if ( v6 )
  {
    v28 = *(_OWORD *)(v6 + 24);
    v54[0] = *(_OWORD *)(v6 + 8);
    v29 = *(_OWORD *)(v6 + 40);
    v54[1] = v28;
    v30 = *(_OWORD *)(v6 + 56);
    v54[2] = v29;
    v54[3] = v30;
  }
  else
  {
    memset(v54, 0, sizeof(v54));
  }
  v7 = *(_OWORD *)(Object + 1336);
  v8 = *((_QWORD *)Object + 76);
  v9 = *(_OWORD *)(Object + 1352);
  v43 = *((_QWORD *)Object + 77);
  v10 = *((_QWORD *)Object + 20);
  v47 = v7;
  v11 = *(_OWORD *)(Object + 1368);
  v44 = v10;
  v12 = *((_QWORD *)Object + 23);
  v48 = v9;
  v13 = *(_OWORD *)(Object + 1384);
  v45 = v12;
  LODWORD(v12) = *((_DWORD *)Object + 137);
  v49 = v11;
  v14 = *(_OWORD *)(Object + 1400);
  v39 = v12;
  LODWORD(v12) = *((_DWORD *)Object + 64);
  v50 = v13;
  v51 = v14;
  v53 = *((_QWORD *)Object + 179);
  v52 = *(_OWORD *)(Object + 1416);
  if ( (v12 & 4) != 0 )
  {
    v40 = *((_QWORD *)Object + 29);
  }
  else
  {
    v40 = 0LL;
  }
  PspGetEffectiveNoWakeCharge((__int64)Object, &v42, &v41);
  PspUnlockJob(v15, (__int64)CurrentThread);
  if ( *(_QWORD *)&v54[0] && (unsigned __int64)(v8 + v51) > *(_QWORD *)&v54[0] )
  {
    v4 = 0x10000;
  }
  v16 = *((_QWORD *)&v54[0] + 1);
  if ( *((_QWORD *)&v54[0] + 1) && (unsigned __int64)(*((_QWORD *)&v51 + 1) + v43) > *((_QWORD *)&v54[0] + 1) )
  {
    v4 |= 0x20000u;
  }
  v17 = *(_QWORD *)&v54[1];
  if ( *(_QWORD *)&v54[1] && (unsigned __int64)(*((_QWORD *)&v47 + 1) + v44) > *(_QWORD *)&v54[1] )
  {
    v4 |= 4u;
  }
  if ( *(_OWORD *)((char *)&v54[1] + 8) != 0LL )
  {
    PspLockJobMemoryLimitsShared((__int64)Object, (__int64)CurrentThread);
    v4 |= PspGetJobMemoryUsageNotificationViolations(
            (__int64)Object,
            *((_QWORD *)Object + 149),
            *((_QWORD *)Object + 149) + *((_QWORD *)Object + 194),
            33280);
    PspUnlockJobMemoryLimitsShared((__int64)Object, (__int64)CurrentThread);
    v17 = *(_QWORD *)&v54[1];
    v16 = *((_QWORD *)&v54[0] + 1);
  }
  v18 = 0;
  v19 = (char *)&v54[2] - a2 + 8;
  v20 = (char *)v54 - a2 + 8;
  v21 = (unsigned int *)(a2 + 44);
  do
  {
    v22 = *(unsigned int *)((char *)v21 + (_QWORD)v19 - 44);
    if ( v22 && *(v21 - 3) == *(unsigned int *)((char *)v21 + (_QWORD)v20) && *v21 >= v22 )
    {
      v4 |= PspRateControlLimitFlag(v18);
    }
    ++v18;
    ++v21;
  }
  while ( v18 < 3 );
  if ( v4 )
  {
    PspLockJobExclusive((__int64)Object, (__int64)CurrentThread);
    v31 = *((_QWORD *)Object + 150);
    if ( v31 )
    {
      *(_DWORD *)(v31 + 4) |= v4;
      v32 = (_QWORD *)(*((_QWORD *)Object + 150) + 72LL);
      if ( (v4 & 0x10000) != 0 )
      {
        *v32 = *(_QWORD *)&v54[0];
      }
      if ( (v4 & 0x20000) != 0 )
      {
        v32[1] = v16;
      }
      if ( (v4 & 4) != 0 )
      {
        v32[2] = v17;
      }
      if ( (v4 & 0x200) != 0 )
      {
        v32[4] = *(_QWORD *)&v54[2];
      }
      if ( (v4 & 0x8000) != 0 )
      {
        v32[3] = *((_QWORD *)&v54[1] + 1);
      }
      for ( i = 0; i < 3; i = v35 + 1 )
      {
        if ( ((unsigned int)PspRateControlLimitFlag(i) & v4) != 0 )
        {
          *(v34 - 3) = *(_DWORD *)((char *)v34 + v36 - 52);
          *v34 = *(_DWORD *)((char *)v34 + v37);
        }
      }
    }
    if ( *((_QWORD *)Object + 69) && (*((_DWORD *)Object + 272) & 0x800) != 0 && (*((_DWORD *)Object + 384) & 4) == 0 )
    {
      PspSendReliableJobNotification((__int64)Object, 0xBuLL);
    }
    PspUnlockJob((__int64)Object, (__int64)CurrentThread);
  }
  v23 = *(_QWORD *)(a2 + 16);
  if ( v23 )
  {
    if ( (*(_DWORD *)(v23 + 1120) & 1) == 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)(v23 + 1120), 0xFFFFFFDF);
      v38 = *(_QWORD *)(a2 + 16);
      v46[0] = *(_QWORD *)(a2 + 8);
      v46[1] = 2LL;
      v46[2] = *(_QWORD *)(v38 + 1088);
      PspRemoveProcessFromJobChain(v38, v46, 14, 0xC0000044);
    }
    ObfDereferenceObject(*(PVOID *)(a2 + 16));
  }
  if ( v40 && *((_QWORD *)&v47 + 1) + v45 > v40 )
  {
    if ( v39 )
    {
      if ( v39 != 1 )
      {
        goto LABEL_16;
      }
      PspLockJobShared((__int64)Object, (__int64)CurrentThread);
      if ( !*((_QWORD *)Object + 69) || (*((_DWORD *)Object + 272) & 2) == 0 )
      {
        PspUnlockJob((__int64)Object, (__int64)CurrentThread);
        PspTerminateAllProcessesInJobHierarchy((PRKEVENT)Object, 0xC0000044, 1);
        goto LABEL_16;
      }
      if ( (int)PspSendJobNotification((__int64)Object, 1LL, 0LL, 0) >= 0 )
      {
        *((_DWORD *)Object + 64) &= ~4u;
        *((_QWORD *)Object + 29) = 0LL;
      }
    }
    else
    {
      if ( !PspTerminateAllProcessesInJobHierarchy((PRKEVENT)Object, 0xC0000044, 1) )
      {
        goto LABEL_16;
      }
      PspLockJobExclusive((__int64)Object, (__int64)CurrentThread);
      if ( !*((_DWORD *)Object + 54) && *((_QWORD *)Object + 69) && (*((_DWORD *)Object + 272) & 2) != 0 )
      {
        PspSendJobNotification((__int64)Object, 1LL, 0LL, 0);
      }
    }
    PspUnlockJob((__int64)Object, (__int64)CurrentThread);
  }
LABEL_16:
  v24 = *(_QWORD *)(a2 + 24) + v41;
  *(_QWORD *)(a2 + 24) = v24;
  if ( !*(_BYTE *)(a2 + 56) )
  {
    if ( v24 >= (unsigned int)PspSystemNoWakeChargeLimit )
    {
      PspSendNoWakeChargeLimitNotification(0LL);
      *(_BYTE *)(a2 + 56) = 1;
    }
    else if ( v42 >= (unsigned int)PspJobNoWakeChargeLimit )
    {
      PspSendNoWakeChargeLimitNotification(Object);
    }
  }
  v25 = *((_QWORD *)Object + 161);
  if ( v25 )
  {
    PspLockJobExclusive(v25, (__int64)CurrentThread);
    PspLockJobExclusive((__int64)Object, (__int64)CurrentThread);
    PspAddAccountingValues((_QWORD *)(*((_QWORD *)Object + 161) + 1336LL), Object + 1336);
    memset(Object + 1336, 0, 0x68uLL);
    PspUnlockJob((__int64)Object, (__int64)CurrentThread);
    v26 = *((_QWORD *)Object + 161);
  }
  else
  {
    PspLockJobExclusive((__int64)Object, (__int64)CurrentThread);
    memset(Object + 1336, 0, 0x68uLL);
    v26 = (__int64)Object;
  }
  PspUnlockJob(v26, (__int64)CurrentThread);
  return 0LL;
}
