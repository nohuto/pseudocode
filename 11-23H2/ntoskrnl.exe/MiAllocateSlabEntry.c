/*
 * XREFs of MiAllocateSlabEntry
 * Callers:
 *     MiReplenishSlabAllocator
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     KeYieldProcessorEx
 *     KiQueryUnbiasedInterruptTime
 *     KiRemoveSystemWorkPriorityKick
 *     memset
 *     MiAbortCombineScan
 *     MiAcquireNonPagedResources
 *     MiAllocateLargeZeroPages
 *     MiAllocatePool
 *     MiInitializeLargePfnList
 *     MiLogSlabEntryAllocateFailure
 *     MiPopLargePfnList
 *     MiReturnCommit
 *     MiSetOriginalPtePfnFromFreeList
 *     MiSetPfnIdentity
 *     MiUpdateSlabPagePlaceholderState
 *     RtlInterlockedSetClearRunEx
 */

_QWORD *__fastcall MiAllocateSlabEntry(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // rcx
  char v7; // r12
  BOOL v8; // esi
  unsigned __int64 v9; // r15
  char *Pool; // rax
  __int64 v11; // r8
  __int64 v12; // r9
  char *v13; // rdx
  int v14; // eax
  unsigned int v15; // eax
  int v16; // ecx
  __int64 v17; // r15
  int v18; // eax
  int v19; // eax
  int v20; // ecx
  unsigned int v21; // r14d
  unsigned __int64 v22; // rax
  _QWORD *v23; // r14
  int v24; // r13d
  unsigned __int64 v25; // rbx
  unsigned __int64 v26; // rsi
  __int64 CurrentIrql; // r9
  _BYTE *v28; // rbx
  char v29; // al
  __int64 v30; // rax
  char v31; // al
  unsigned int v32; // eax
  _DWORD *SchedulerAssist; // r8
  int v35; // r14d
  volatile signed __int32 *v36; // rax
  struct _KPRCB *CurrentPrcb; // r8
  __int64 CachedResidentAvailable; // rdx
  bool v39; // zf
  signed __int32 v40; // eax
  unsigned __int8 v41; // cl
  struct _KPRCB *v42; // r10
  _DWORD *v43; // r8
  int v44; // eax
  unsigned __int64 UnbiasedInterruptTime; // rax
  signed __int32 v46[8]; // [rsp+0h] [rbp-100h] BYREF
  PVOID P; // [rsp+30h] [rbp-D0h]
  int v48; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v49; // [rsp+40h] [rbp-C0h]
  _QWORD v50[10]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v51[12]; // [rsp+A0h] [rbp-60h] BYREF

  memset(v51, 0, sizeof(v51));
  memset(v50, 0, sizeof(v50));
  v7 = 1;
  if ( *(_QWORD *)(a1 + 208) )
  {
    v35 = 10;
    goto LABEL_34;
  }
  v8 = 1;
  if ( *(_QWORD *)(a2 + 17216) < 0x420uLL )
  {
    v35 = 20;
LABEL_66:
    LOBYTE(v6) = 1;
    UnbiasedInterruptTime = KiQueryUnbiasedInterruptTime(v6);
    if ( !UnbiasedInterruptTime )
    {
      UnbiasedInterruptTime = 1LL;
    }
    *(_QWORD *)(a1 + 208) = UnbiasedInterruptTime;
LABEL_69:
    if ( !v7 )
    {
      v36 = (volatile signed __int32 *)(a1 + 104);
      goto LABEL_35;
    }
LABEL_34:
    v36 = (volatile signed __int32 *)(a1 + 100);
LABEL_35:
    _InterlockedIncrement(v36);
    MiLogSlabEntryAllocateFailure(a1, v35, a3, SHIDWORD(v50[6]), v7);
    return 0LL;
  }
  v9 = 512LL;
  if ( (int)MiAcquireNonPagedResources((void *)a2, 0x200uLL, 0LL, 2LL) < 0 )
  {
    v35 = 30;
    goto LABEL_66;
  }
  Pool = (char *)MiAllocatePool(64LL, 0x90uLL, 0x6553694Du);
  P = Pool;
  v13 = Pool;
  if ( !Pool )
  {
    v35 = 40;
LABEL_41:
    MiReturnCommit(a2, 0x200uLL, v11, v12);
    if ( (unsigned __int16 *)a2 == MiSystemPartition )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      CachedResidentAvailable = (int)CurrentPrcb->CachedResidentAvailable;
      if ( (_DWORD)CachedResidentAvailable != -1 )
      {
        if ( (unsigned __int64)(CachedResidentAvailable + 512) <= 0x100 )
        {
          while ( 1 )
          {
            v6 = (unsigned int)(CachedResidentAvailable + 512);
            v40 = _InterlockedCompareExchange(
                    (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
                    v6,
                    CachedResidentAvailable);
            v39 = (_DWORD)CachedResidentAvailable == v40;
            LODWORD(CachedResidentAvailable) = v40;
            if ( v39 )
            {
              break;
            }
            if ( v40 == -1 || (unsigned __int64)(v40 + 512LL) > 0x100 )
            {
              goto LABEL_47;
            }
          }
LABEL_52:
          if ( !v8 )
          {
            goto LABEL_69;
          }
          goto LABEL_66;
        }
LABEL_47:
        v6 = 192LL;
        if ( (int)CachedResidentAvailable > 192
          && (_DWORD)CachedResidentAvailable == _InterlockedCompareExchange(
                                                  (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
                                                  192,
                                                  CachedResidentAvailable) )
        {
          v6 = (int)CachedResidentAvailable - 192;
          v9 = v6 + 512;
        }
        if ( !v9 )
        {
          goto LABEL_52;
        }
      }
    }
    _InterlockedExchangeAdd64((volatile signed __int64 *)(a2 + 17280), v9);
    goto LABEL_52;
  }
  *((_QWORD *)Pool + 5) = a1;
  *((_DWORD *)Pool + 12) = 512;
  *((_QWORD *)Pool + 7) = Pool + 64;
  *((_DWORD *)Pool + 33) = 512;
  v14 = *(_DWORD *)(a2 + 16236);
  if ( _bittest(&v14, *(_DWORD *)(a1 + 80)) )
  {
    *((_DWORD *)v13 + 35) |= 2u;
  }
  v15 = *(_DWORD *)(a1 + 84);
  v16 = LODWORD(v50[0]) | 0x30;
  v50[2] = 512LL;
  v50[3] = 512LL;
  LODWORD(v17) = 4;
  v50[4] = v15 | 0x400000000LL;
  v18 = *(_DWORD *)(a1 + 88);
  v50[1] = a2;
  v50[5] = -1LL;
  LODWORD(v50[0]) |= 0x30u;
  HIDWORD(v50[6]) = a3;
  if ( (v18 & 4) == 0 )
  {
    LODWORD(v50[0]) = v16 | 8;
  }
  MiInitializeLargePfnList(v51, v13);
  v50[9] = v51;
  if ( KeGetCurrentThread() == *(struct _KTHREAD **)&KeSwapProcessOrStackThread )
  {
    v19 = a3 | 8;
    HIDWORD(v50[6]) = a3 | 8;
  }
  else
  {
    v19 = HIDWORD(v50[6]);
  }
  v20 = v19 & 0x40;
  if ( (v19 & 0x40) == 0 )
  {
    HIDWORD(v50[6]) = v19 | 0x40;
  }
  v7 = v20 != 0;
  v8 = v20 == 0;
  v21 = v20 != 0;
  while ( 1 )
  {
    MiAllocateLargeZeroPages((unsigned int *)v50);
    if ( v50[8] )
    {
      break;
    }
    HIDWORD(v50[6]) &= ~0x40u;
    ++v21;
    LODWORD(v50[0]) &= ~0x10u;
    if ( v21 >= 2 )
    {
      v35 = 50;
      ExFreePoolWithTag(P, 0);
      v9 = 512LL;
      goto LABEL_41;
    }
  }
  v22 = MiPopLargePfnList((__int64)v51, 1u);
  v23 = P;
  *((_QWORD *)P + 3) = v22;
  v23[4] = v22 + 511;
  RtlInterlockedSetClearRunEx((__int64)&unk_140C6F428, v22 >> 9, 1uLL);
  v24 = (LODWORD(v50[0]) >> 3) & 1;
  v25 = 48LL * v23[3] - 0x220000000000LL;
  v26 = 48LL * v23[4] - 0x220000000000LL;
  CurrentIrql = KeGetCurrentIrql();
  v49 = CurrentIrql;
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( (_BYTE)CurrentIrql != 2 )
    {
      v17 = (-1LL << ((unsigned __int8)CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v17;
  }
  if ( v25 <= v26 )
  {
    v28 = (_BYTE *)(v25 + 34);
    do
    {
      v48 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v28 - 10), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v48);
        }
        while ( *(__int64 *)(v28 - 10) < 0 );
      }
      *((_WORD *)v28 - 1) = 0;
      _InterlockedOr(v46, 0);
      v29 = v24 | *v28 & 0xF8;
      *(_QWORD *)(v28 - 10) ^= (*(_QWORD *)(v28 - 10) ^ ((unsigned __int64)(unsigned int)KiTbFlushTimeStamp << 59)) & 0x3800000000000000LL;
      *v28 = v29;
      v30 = -1LL;
      if ( *(_DWORD *)(a1 + 80) == 2 )
      {
        v30 = -2LL;
      }
      *(_QWORD *)(v28 - 26) = v30;
      *(_QWORD *)(v28 - 10) &= 0xFFFFFF0000000000uLL;
      *(_QWORD *)(v28 - 18) = ZeroPte;
      v31 = *v28 & 7;
      *(_QWORD *)(v28 - 34) = 0LL;
      if ( v31 == 1 )
      {
        MiSetOriginalPtePfnFromFreeList((unsigned __int64 *)(v28 - 18));
      }
      *v28 = *v28 & 0xF8 | 5;
      v32 = *(_DWORD *)(a1 + 80);
      if ( v32 <= 3 && v32 != 2 )
      {
        MiSetPfnIdentity((__int64)(v28 - 34), 3);
        MiAbortCombineScan((__int64)(v28 - 34));
      }
      _InterlockedAnd64((volatile signed __int64 *)(v28 - 10), 0x7FFFFFFFFFFFFFFFuLL);
      v28 += 48;
    }
    while ( (unsigned __int64)(v28 - 34) <= v26 );
    v23 = P;
    LOBYTE(CurrentIrql) = v49;
  }
  if ( (_DWORD)KiIrqlFlags )
  {
    v41 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v41 <= 0xFu && (unsigned __int8)CurrentIrql <= 0xFu && v41 >= 2u )
    {
      v42 = KeGetCurrentPrcb();
      v43 = v42->SchedulerAssist;
      v44 = ~(unsigned __int16)(-1LL << ((unsigned __int8)CurrentIrql + 1));
      v39 = (v44 & v43[5]) == 0;
      v43[5] &= v44;
      if ( v39 )
      {
        KiRemoveSystemWorkPriorityKick(v42);
        LOBYTE(CurrentIrql) = v49;
      }
    }
  }
  __writecr8((unsigned __int8)CurrentIrql);
  MiUpdateSlabPagePlaceholderState(a1, v23[3], 512LL, 1);
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 92));
  return v23;
}
