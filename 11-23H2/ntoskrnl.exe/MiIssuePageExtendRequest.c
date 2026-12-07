/*
 * XREFs of MiIssuePageExtendRequest
 * Callers:
 *     MiChargeCommit
 *     MiCreatePagingFile
 *     MiExtendWorkingSetSwapPagefile
 *     MiPageFileNoFreeSpace
 *     MmResourcesAvailable
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeWaitForSingleObject
 *     KiRemoveSystemWorkPriorityKick
 *     memset
 *     MiQueuePageFileExtension
 */

__int64 __fastcall MiIssuePageExtendRequest(__int64 a1, unsigned __int64 a2, char a3, unsigned int a4)
{
  struct _KTHREAD *CurrentThread; // rax
  int v9; // r10d
  int v10; // r13d
  volatile signed __int32 *v11; // rbx
  char v12; // al
  char v13; // al
  unsigned int v14; // r9d
  LARGE_INTEGER *Timeout; // r14
  unsigned int v16; // edx
  char v17; // cl
  char v18; // cl
  unsigned int v19; // ecx
  __int64 v20; // r8
  char v21; // dl
  char v22; // dl
  unsigned __int64 v23; // rsi
  __int64 v24; // rax
  __int64 v25; // r8
  volatile signed __int32 **v26; // rdx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v30; // eax
  bool v31; // zf
  _QWORD v33[12]; // [rsp+38h] [rbp-29h] BYREF

  memset(v33, 0, 0x58uLL);
  CurrentThread = KeGetCurrentThread();
  v9 = a3 & 8;
  if ( (a3 & 8) != 0 && !*(_BYTE *)(a1 + 1745) )
  {
    return 0LL;
  }
  v10 = a3 & 2;
  if ( (a3 & 2) != 0 )
  {
    v11 = (volatile signed __int32 *)(a1 + (v9 != 0 ? 1496LL : 480LL));
    if ( _InterlockedCompareExchange(v11 + 18, 1, 0) )
    {
      return 0LL;
    }
    v12 = *((_BYTE *)v11 + 79);
    a2 = (a2 + 4095) & 0xFFFFFFFFFFFFF000uLL;
    if ( (a3 & 4) != 0 )
    {
      v13 = v12 | 1;
    }
    else
    {
      v13 = v12 & 0xFE;
    }
    *((_BYTE *)v11 + 79) = v13;
    v14 = 0;
    Timeout = 0LL;
  }
  else
  {
    if ( (__int64 (__fastcall *)())CurrentThread[1].ApcState.ApcListHead[0].Blink == MiDereferenceSegmentThread
      || KeGetCurrentIrql() >= 2u
      || (KeGetPcr()->Prcb.DpcRequestSummary & 0x10001) != 0 )
    {
      return 0LL;
    }
    if ( (a3 & 8) != 0 )
    {
      a2 = (a2 + 0xFFFF) & 0xFFFFFFFFFFFF0000uLL;
    }
    v16 = *(_DWORD *)(a1 + 17048);
    v11 = (volatile signed __int32 *)v33;
    LODWORD(v33[9]) = 1;
    v17 = HIBYTE(v33[9]) & 0xEA;
    v33[0] = 0LL;
    BYTE4(v33[9]) = a4;
    HIBYTE(v33[9]) &= 0xEAu;
    if ( (a3 & 1) != 0 )
    {
      v18 = v17 | 2;
    }
    else
    {
      v18 = v17 & 0xFD;
    }
    HIBYTE(v33[9]) = v18;
    v33[8] = &v33[7];
    v33[7] = &v33[7];
    LOWORD(v33[6]) = 0;
    BYTE2(v33[6]) = 6;
    HIDWORD(v33[6]) = 0;
    if ( (a3 & 8) != 0 )
    {
      Timeout = (LARGE_INTEGER *)&MiOneSecond;
    }
    else if ( a4 >= v16 )
    {
      Timeout = (LARGE_INTEGER *)&MiOneSecond;
      v19 = 0;
      if ( v16 )
      {
        v20 = a1 + 17056;
        do
        {
          if ( (*(_WORD *)(*(_QWORD *)v20 + 204LL) & 0x50) == 0 && **(_QWORD **)v20 < *(_QWORD *)(*(_QWORD *)v20 + 8LL) )
          {
            break;
          }
          ++v19;
          v20 += 8LL;
        }
        while ( v19 < v16 );
      }
      if ( v19 == v16 )
      {
        return 0LL;
      }
    }
    else
    {
      Timeout = 0LL;
    }
    v14 = 1;
  }
  v21 = *((_BYTE *)v11 + 79);
  if ( v9 )
  {
    v22 = v21 | 8;
  }
  else
  {
    v22 = v21 & 0xF7;
  }
  *((_QWORD *)v11 + 5) = 0LL;
  *((_QWORD *)v11 + 10) = 0LL;
  *((_QWORD *)v11 + 4) = a2;
  *((_QWORD *)v11 + 3) = a1;
  *((_BYTE *)v11 + 79) = v22 & 0xDF | (&MiOneSecond != (__int64 *)Timeout ? 0x20 : 0);
  MiQueuePageFileExtension((__int64)v11, v14, 0x11u);
  if ( !v10 )
  {
    if ( KeWaitForSingleObject((PVOID)(v11 + 12), Executive, 0, 0, Timeout) == STATUS_TIMEOUT )
    {
      v23 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 1408));
      if ( !*((_DWORD *)v11 + 13) )
      {
        v24 = *((_QWORD *)v11 + 10);
        if ( v24 )
        {
          *(_QWORD *)(v24 + 80) = 0LL;
        }
        else
        {
          v25 = *((_QWORD *)v11 + 1);
          v26 = (volatile signed __int32 **)*((_QWORD *)v11 + 2);
          if ( *(volatile signed __int32 **)(v25 + 8) != v11 + 2 || *v26 != v11 + 2 )
          {
            __fastfail(3u);
          }
          *v26 = (volatile signed __int32 *)v25;
          *(_QWORD *)(v25 + 8) = v26;
        }
        *((_QWORD *)v11 + 5) = 0LL;
      }
      ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(a1 + 1408));
      if ( (_DWORD)KiIrqlFlags )
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
          && CurrentIrql <= 0xFu
          && (unsigned __int8)v23 <= 0xFu
          && CurrentIrql >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = CurrentPrcb->SchedulerAssist;
          v30 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v23 + 1));
          v31 = (v30 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v30;
          if ( v31 )
          {
            KiRemoveSystemWorkPriorityKick(CurrentPrcb);
          }
        }
      }
      __writecr8(v23);
    }
    if ( *((_QWORD *)v11 + 5) )
    {
      return 1LL;
    }
  }
  return 0LL;
}
