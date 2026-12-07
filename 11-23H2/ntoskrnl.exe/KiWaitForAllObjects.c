/*
 * XREFs of KiWaitForAllObjects
 * Callers:
 *     KeWaitForMultipleObjects
 * Callees:
 *     __security_check_cookie
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 *     KeAbPreWait
 *     KeYieldProcessorEx
 *     KiAcquireKobjectLockSafe
 *     KiBeginThreadWait
 *     KiCheckDueTimeExpired
 *     KiCheckWaitNext
 *     KiCommitThreadWait
 *     KiFastExitThreadWait
 *     KiUnlockKobjectArray
 *     KiWaitSatisfyMutant
 *     KiWaitSatisfyOther
 *     memset
 *     RtlRaiseStatus
 */

__int64 __fastcall KiWaitForAllObjects(unsigned int a1, __int64 *a2, int a3, char a4, char a5, __int64 a6, __int64 a7)
{
  char v7; // di
  __int64 *v8; // r12
  unsigned int v9; // esi
  char v10; // r15
  volatile signed __int32 *v11; // rax
  unsigned int v12; // r9d
  unsigned __int64 *v13; // r11
  volatile signed __int32 **v14; // rbx
  unsigned __int64 v15; // r10
  unsigned int v16; // r8d
  struct _KTHREAD *CurrentThread; // rbx
  char v18; // r14
  volatile __int64 WaitStatus; // rdi
  struct _KPRCB *CurrentPrcb; // r13
  unsigned __int64 v21; // r15
  volatile signed __int32 *v22; // rdi
  volatile signed __int32 **v23; // r14
  __int64 v24; // r15
  char v25; // r8
  __int64 *v26; // rdx
  __int64 v27; // r10
  __int64 v28; // rcx
  _BYTE *v29; // rax
  int v30; // edx
  __int64 v31; // rcx
  __int64 *v32; // r11
  unsigned int v33; // edx
  __int64 *v34; // rcx
  __int64 v35; // rax
  __int64 **v36; // r8
  unsigned int v37; // edi
  unsigned __int64 v38; // r14
  unsigned int v39; // eax
  int v40; // r12d
  unsigned __int8 CurrentIrql; // r8
  __int64 v42; // rcx
  __int64 v43; // r14
  __int64 v44; // rdi
  char v45; // r10
  _DWORD *SchedulerAssist; // r10
  __int64 v49; // rdx
  volatile unsigned __int8 DpcRoutineActive; // al
  struct _KTHREAD *v51; // r8
  __int64 *v52; // r13
  unsigned __int64 v53; // rax
  char v54; // r12
  __int64 *v55; // rax
  __int64 *v56; // r15
  char v57; // cl
  __int64 v58; // rax
  __int64 *v59; // rbx
  unsigned __int64 v60; // rax
  __int64 v61; // r13
  _KPROCESS **v62; // r15
  __int64 v63; // rax
  char v64; // [rsp+30h] [rbp-D0h]
  char v65; // [rsp+30h] [rbp-D0h]
  int v67; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v68; // [rsp+38h] [rbp-C8h]
  _DWORD v69[3]; // [rsp+3Ch] [rbp-C4h] BYREF
  unsigned __int64 v70; // [rsp+48h] [rbp-B8h]
  unsigned __int64 v71; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v72; // [rsp+58h] [rbp-A8h]
  __int64 *v73; // [rsp+60h] [rbp-A0h]
  struct _KTHREAD *v74; // [rsp+68h] [rbp-98h]
  volatile signed __int32 *v75; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v76[512]; // [rsp+78h] [rbp-88h] BYREF

  v7 = a3;
  v69[0] = a3;
  v8 = a2;
  v73 = a2;
  v9 = a1;
  v68 = a1;
  v72 = a7;
  v71 = 0LL;
  v10 = a4;
  memset(v76, 0, 0x1F8uLL);
  v11 = (volatile signed __int32 *)*v8;
  v12 = 1;
  v67 = 0;
  v75 = v11;
  if ( v9 > 1 )
  {
    v13 = (unsigned __int64 *)(v8 + 1);
    v14 = &v75;
    do
    {
      v15 = *v13;
      v16 = v12;
      if ( (unsigned __int64)*v14 > *v13 )
      {
        do
        {
          v42 = v16--;
          *(_QWORD *)&v76[8 * v42 - 8] = *(_QWORD *)&v76[8 * v16 - 8];
        }
        while ( v16 && (unsigned __int64)*(&v75 + v16 - 1) > v15 );
      }
      ++v12;
      ++v14;
      ++v13;
      *(_QWORD *)&v76[8 * v16 - 8] = v15;
    }
    while ( v12 < v9 );
  }
  CurrentThread = KeGetCurrentThread();
  v74 = CurrentThread;
  v18 = KiCheckWaitNext((__int64)CurrentThread, a6, 0, &v71, &v67);
  v64 = v18;
LABEL_6:
  LODWORD(WaitStatus) = KiBeginThreadWait((__int64)CurrentThread, v10, v7, a5);
  if ( !(_DWORD)WaitStatus )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    v21 = 0LL;
    v22 = v75;
    v70 = 0LL;
    KiAcquireKobjectLockSafe(v75);
    if ( v9 <= 1 )
    {
      if ( !v9 )
      {
LABEL_18:
        CurrentThread->WaitStatus = 0LL;
        v30 = 0;
        CurrentThread->AbWaitObject = 0LL;
        while ( 1 )
        {
          v31 = v8[v30];
          if ( (*(_BYTE *)v31 & 0x7F) == 2 )
          {
            DpcRoutineActive = CurrentPrcb->DpcRoutineActive;
            v51 = *(struct _KTHREAD **)(v31 + 40);
            if ( CurrentThread == v51 && *(_BYTE *)(v31 + 2) == DpcRoutineActive && *(_DWORD *)(v31 + 4) == 0x80000000 )
            {
              KiUnlockKobjectArray(&v75, v9);
              KiFastExitThreadWait(CurrentPrcb, (__int64)CurrentThread, v18);
              RtlRaiseStatus(STATUS_MUTANT_LIMIT_EXCEEDED);
            }
            if ( *(int *)(v31 + 4) <= 0 && (CurrentThread != v51 || *(_BYTE *)(v31 + 2) != DpcRoutineActive) )
            {
LABEL_22:
              if ( v30 == v9 )
              {
                if ( v9 )
                {
                  v43 = v9;
                  do
                  {
                    v44 = *v8;
                    if ( !KiWaitSatisfyOther(*v8) && (*(_BYTE *)v44 & 0x7F) == v45 && (*(_DWORD *)(v44 + 4))-- == 1 )
                    {
                      v69[0] = 0;
                      while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
                      {
                        do
                        {
                          KeYieldProcessorEx(v69);
                        }
                        while ( CurrentThread->ThreadLock );
                      }
                      KiWaitSatisfyMutant(v44, (__int64)CurrentThread, (__int64)CurrentPrcb);
                      CurrentThread->ThreadLock = 0LL;
                      if ( (*(_BYTE *)(v44 + 48) & 2) != 0 )
                      {
                        v63 = KeAbPreAcquire(v44, 0LL, 1LL);
                        if ( v63 )
                        {
                          *(_BYTE *)(v63 + 18) = 1;
                        }
                      }
                    }
                    ++v8;
                    --v43;
                  }
                  while ( v43 );
                  v9 = v68;
                }
                KiUnlockKobjectArray(&v75, v9);
                WaitStatus = CurrentThread->WaitStatus;
                CurrentThread->AbWaitObject = 0LL;
                KiFastExitThreadWait(CurrentPrcb, (__int64)CurrentThread, v64);
              }
              else if ( (unsigned int)KiCheckDueTimeExpired((__int64)CurrentThread, v67, v71) )
              {
                KiUnlockKobjectArray(&v75, v9);
                KiFastExitThreadWait(CurrentPrcb, (__int64)CurrentThread, v18);
                LODWORD(WaitStatus) = 258;
              }
              else
              {
                v33 = 0;
                if ( v9 )
                {
                  v34 = v32;
                  do
                  {
                    v35 = v34[4] + 8;
                    v36 = *(__int64 ***)(v34[4] + 16);
                    if ( *v36 != (__int64 *)v35 )
                    {
                      __fastfail(3u);
                    }
                    *v34 = v35;
                    ++v33;
                    v34[1] = (__int64)v36;
                    *v36 = v34;
                    *(_QWORD *)(v35 + 8) = v34;
                    v34 += 6;
                  }
                  while ( v33 < v9 );
                }
                KiUnlockKobjectArray(&v75, v9);
                CurrentThread->WaitBlockCount = v9;
                v37 = 0;
                v38 = 0LL;
                if ( v21 )
                {
                  v52 = v73;
                  do
                  {
                    _BitScanForward64(&v53, v21);
                    v54 = v53;
                    _bittestandreset64((__int64 *)&v21, (unsigned int)v53);
                    v69[1] = v53;
                    v70 = v21;
                    v55 = (__int64 *)KeAbPreAcquire(v52[v53], 0LL, 0LL);
                    v56 = v55;
                    if ( !v55 )
                    {
                      break;
                    }
                    v38 |= 1LL << v54;
                    KeAbPreWait(v55);
                    v57 = *((_BYTE *)v56 + 16);
                    v21 = v70;
                    v58 = v37++;
                    v76[v58 + 504] = (2 * v57) | 1;
                  }
                  while ( v21 );
                  v9 = v68;
                }
                v39 = KiCommitThreadWait((_DWORD)CurrentThread, v72, v67, v71, 0LL);
                LODWORD(WaitStatus) = v39;
                if ( v39 <= 0x3F || (v65 = 0, v39 - 128 <= 0x3F) )
                {
                  v65 = 1;
                }
                CurrentThread->AbWaitObject = 0LL;
                v40 = 0;
                if ( v38 )
                {
                  v59 = v73;
                  do
                  {
                    _BitScanForward64(&v60, v38);
                    v61 = (unsigned int)v60;
                    v69[2] = v60;
                    v38 &= ~(1LL << v60);
                    v62 = &KeGetCurrentThread()[1].Process + 12 * (v76[v40 + 504] >> 1);
                    KeAbPreAcquire(v59[(unsigned int)v60], v62, 0LL);
                    if ( v65 )
                    {
                      *((_BYTE *)v62 + 18) = 1;
                    }
                    else
                    {
                      KeAbPostReleaseEx(v59[v61], (ULONG_PTR)v62);
                    }
                    ++v40;
                  }
                  while ( v38 );
                  CurrentThread = v74;
                  v9 = v68;
                }
                if ( (_DWORD)WaitStatus == 256 )
                {
                  v18 = 0;
                  v64 = 0;
                  CurrentIrql = KeGetCurrentIrql();
                  __writecr8(2uLL);
                  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
                  {
                    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
                    if ( CurrentIrql == 2 )
                    {
                      LODWORD(v49) = 4;
                    }
                    else
                    {
                      v49 = (-1LL << (CurrentIrql + 1)) & 4;
                    }
                    SchedulerAssist[5] |= v49;
                  }
                  v8 = v73;
                  v7 = v69[0];
                  v10 = a4;
                  CurrentThread->WaitIrql = CurrentIrql;
                  goto LABEL_6;
                }
              }
              return (unsigned int)WaitStatus;
            }
          }
          else if ( *(int *)(v31 + 4) <= 0 )
          {
            goto LABEL_22;
          }
          if ( ++v30 >= v9 )
          {
            goto LABEL_22;
          }
        }
      }
    }
    else
    {
      v23 = (volatile signed __int32 **)v76;
      v24 = v9 - 1;
      do
      {
        if ( *v23 != v22 )
        {
          v22 = *v23;
          KiAcquireKobjectLockSafe(*v23);
        }
        ++v23;
        --v24;
      }
      while ( v24 );
      v21 = v70;
      v18 = v64;
    }
    v25 = 0;
    v26 = v8;
    v27 = v9;
    v28 = v72 + 17;
    do
    {
      v29 = (_BYTE *)*v26;
      *(_BYTE *)(v28 - 1) = 0;
      *(_BYTE *)v28 = 4;
      *(_WORD *)(v28 + 1) = 0;
      if ( CurrentThread )
      {
        *(_QWORD *)(v28 + 7) = CurrentThread;
      }
      *(_QWORD *)(v28 + 15) = v29;
      v28 += 48LL;
      if ( (*(_BYTE *)*v26 & 0x7F) == 2 && (*(_BYTE *)(*v26 + 48) & 2) != 0 )
      {
        v21 |= 1LL << v25;
      }
      ++v25;
      ++v26;
      --v27;
    }
    while ( v27 );
    goto LABEL_18;
  }
  return (unsigned int)WaitStatus;
}
