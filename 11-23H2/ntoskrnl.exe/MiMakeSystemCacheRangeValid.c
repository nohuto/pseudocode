/*
 * XREFs of MiMakeSystemCacheRangeValid
 * Callers:
 *     MmCheckCachedPageStates
 * Callees:
 *     __security_check_cookie
 *     ExpAcquireSpinLockSharedAtDpcLevelInstrumented
 *     ExpWaitForSpinLockSharedAndAcquire
 *     KeYieldProcessorEx
 *     KiRemoveSystemWorkPriorityKick
 *     memset
 *     MiAddWorkingSetEntries
 *     MiAllocateWsle
 *     MiDecrementShareCount
 *     MiEmptyDeferredWorkingSetEntries
 *     MiLockPageInline
 *     MiLockPageTableInternal
 *     MiReferenceControlAreaFileWithTag
 *     MiStartingOffset
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     ObFastDereferenceObjectDeferDelete
 *     PfSnLogPageFault
 */

void __fastcall MiMakeSystemCacheRangeValid(unsigned __int64 a1, unsigned __int64 *a2, unsigned int a3, ULONG_PTR a4)
{
  __int64 v4; // r12
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // r14
  char v8; // al
  volatile __int32 *v9; // rdi
  __int64 CurrentIrql; // r15
  __int64 v11; // rdx
  unsigned __int64 v12; // rdx
  unsigned __int16 v13; // r13
  unsigned __int64 v14; // rcx
  char v15; // di
  __int64 v16; // r10
  __int64 v17; // rbx
  __int64 v18; // r14
  unsigned __int64 *v19; // r12
  unsigned __int64 v20; // rbx
  _QWORD *v21; // r15
  unsigned int v22; // eax
  bool v23; // sf
  int v24; // eax
  int v25; // r9d
  unsigned __int64 v26; // rdx
  unsigned __int64 *v27; // r15
  __int64 v28; // rbx
  unsigned __int64 v29; // r14
  __int64 v30; // r13
  __int64 v31; // r13
  __int64 v32; // rsi
  _QWORD *v33; // rdi
  unsigned __int64 v34; // rax
  __int64 v35; // rdi
  unsigned __int64 v36; // rsi
  ULONG_PTR v37; // rdi
  _DWORD *SchedulerAssist; // r9
  __int64 v39; // rdx
  _DWORD *v40; // r9
  __int64 v41; // rdx
  unsigned __int8 v42; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *v44; // r9
  int v45; // eax
  bool v46; // zf
  signed __int32 v47; // [rsp+40h] [rbp-C0h]
  __int64 v48; // [rsp+40h] [rbp-C0h]
  signed __int32 v49; // [rsp+48h] [rbp-B8h]
  __int64 v50; // [rsp+48h] [rbp-B8h]
  signed __int32 v51; // [rsp+48h] [rbp-B8h]
  __int128 v52; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v53; // [rsp+60h] [rbp-A0h]
  unsigned int v54; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int64 *v55; // [rsp+70h] [rbp-90h]
  __int64 v56; // [rsp+78h] [rbp-88h]
  __int64 v57; // [rsp+80h] [rbp-80h]
  __int64 v58; // [rsp+88h] [rbp-78h]
  ULONG_PTR v59; // [rsp+90h] [rbp-70h]
  _QWORD v60[16]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v61[16]; // [rsp+120h] [rbp+20h]

  v4 = a3;
  v55 = a2;
  v54 = a3;
  v59 = a4;
  v53 = 0LL;
  v52 = 0LL;
  memset(v60, 0, sizeof(v60));
  v61[0] = 0LL;
  v58 = 0LL;
  v6 = (__int64)(a1 << 25) >> 16;
  v7 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v8 = byte_140C6F978 & 7;
  if ( (byte_140C6F978 & 7u) > 4 )
  {
    if ( v8 != 5 )
    {
      CurrentIrql = KeGetCurrentIrql();
      v56 = CurrentIrql;
      __writecr8(2uLL);
      if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)CurrentIrql <= 0xFu )
      {
        SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
        if ( (_BYTE)CurrentIrql == 2 )
        {
          LODWORD(v39) = 4;
        }
        else
        {
          v39 = (-1LL << ((unsigned __int8)CurrentIrql + 1)) & 4;
        }
        SchedulerAssist[5] |= v39;
      }
      goto LABEL_10;
    }
  }
  else if ( v8 == 2 )
  {
    v9 = (volatile __int32 *)&unk_140C6A240;
    goto LABEL_4;
  }
  v9 = (volatile __int32 *)&unk_140C6F980;
LABEL_4:
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)CurrentIrql <= 0xFu )
  {
    v40 = KeGetCurrentPrcb()->SchedulerAssist;
    if ( (_BYTE)CurrentIrql == 2 )
    {
      LODWORD(v41) = 4;
    }
    else
    {
      v41 = (-1LL << ((unsigned __int8)CurrentIrql + 1)) & 4;
    }
    v40[5] |= v41;
  }
  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) != 0 )
  {
    ExpAcquireSpinLockSharedAtDpcLevelInstrumented(v9, (unsigned __int8)CurrentIrql);
  }
  else
  {
    _m_prefetchw((const void *)v9);
    v49 = *v9 & 0x7FFFFFFF;
    v47 = _InterlockedCompareExchange(v9, v49 + 1, v49);
    if ( v47 != v49 )
    {
      while ( v47 >= 0 )
      {
        v51 = v47;
        v47 = _InterlockedCompareExchange(v9, v47 + 1, v47);
        if ( v47 == v51 )
        {
          goto LABEL_7;
        }
      }
      ExpWaitForSpinLockSharedAndAcquire((signed __int32 *)v9, CurrentIrql);
    }
  }
LABEL_7:
  if ( *((_DWORD *)v9 + 1) )
  {
    _InterlockedExchange(v9 + 1, 0);
  }
  v56 = CurrentIrql;
LABEL_10:
  MiLockPageTableInternal((__int64)&unk_140C6F8C0, ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL, 0);
  v11 = *(_QWORD *)(48 * ((*(_QWORD *)(((v6 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL) >> 12) & 0xFFFFFFFFFFLL)
                  - 0x220000000000LL
                  + 16);
  if ( v11 )
  {
    v11 += 40 * ((v6 >> 18) & 7);
  }
  v12 = *(_QWORD *)(v11 + 24);
  v13 = WORD5(v52);
  v14 = v12 & 0xFFFFFFFFFFFFFFFEuLL;
  BYTE12(v52) = CurrentIrql;
  v53 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  if ( (v12 & 1) == 0 )
  {
    v14 = v12;
  }
  v15 = BYTE13(v52) | 4;
  BYTE13(v52) |= 4u;
  v16 = *(_QWORD *)(qword_140C67488 + 8LL * (*(_WORD *)(*(_QWORD *)v14 + 60LL) & 0x3FF)) + 17344LL;
  v48 = v16;
  v17 = v16;
  *(_QWORD *)&v52 = v16;
  if ( (_DWORD)v4 )
  {
    v57 = v4;
    v50 = v4;
    v18 = 0LL;
    v19 = v55;
    while ( 1 )
    {
      v20 = *v19;
      v60[v18] = 0LL;
      if ( v20 )
      {
        if ( (v20 & 1) != 0 )
        {
          if ( (*(_BYTE *)a1 & 1) == 0 )
          {
            v21 = (_QWORD *)(48 * ((v20 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL);
            v55 = (unsigned __int64 *)v21[2];
            v61[v18] = v55;
            if ( (v15 & 4) == 0 || (v15 & 1) != 0 || (v15 & 2) != 0 )
            {
              v24 = 0;
            }
            else
            {
              if ( !v13 )
              {
                v22 = a1;
                goto LABEL_24;
              }
              if ( v13 + WORD4(v52) != (((unsigned int)a1 >> 3) & 0x1FF) )
              {
                goto LABEL_62;
              }
              if ( (__int64)v21[5] >= 0 )
              {
                if ( (v15 & 0x10) == 0 )
                {
                  goto LABEL_62;
                }
              }
              else
              {
                if ( (v15 & 0x10) == 0 )
                {
                  goto LABEL_50;
                }
LABEL_62:
                MiEmptyDeferredWorkingSetEntries((__int64)&v52);
                LODWORD(v16) = v48;
                v13 = WORD5(v52);
                v15 = BYTE13(v52);
              }
LABEL_50:
              v22 = a1;
              if ( v13 )
              {
                WORD5(v52) = ++v13;
              }
              else
              {
LABEL_24:
                v13 = 1;
                WORD5(v52) = 1;
                v23 = (__int64)v21[5] < 0;
                WORD4(v52) = (v22 >> 3) & 0x1FF;
                if ( v23 )
                {
                  v15 &= ~0x10u;
                }
                else
                {
                  v15 |= 0x10u;
                }
                BYTE13(v52) = v15;
              }
              v24 = 4;
            }
            MiAllocateWsle(v16, a1, 48 * (v20 >> 12), 0, v20, v24, 0LL);
            if ( ((unsigned __int16)v55 & 0x400) != 0 && PfSnNumActiveTraces )
            {
              v60[v18] = v21[1] | 0x8000000000000000uLL;
            }
            goto LABEL_31;
          }
        }
        else
        {
          *v19 = v20 | 1;
        }
        v60[v18] = 1LL;
      }
LABEL_31:
      v16 = v48;
      ++v18;
      ++v19;
      a1 += 8LL;
      if ( !--v50 )
      {
        v7 = v53;
        v17 = v52;
        LOBYTE(CurrentIrql) = v56;
        v55 = v19;
        v4 = v57;
        break;
      }
    }
  }
  if ( v7 )
  {
    if ( v13 )
    {
      v25 = 0;
      v26 = ((unsigned __int64)WORD4(v52) << 12) + ((((__int64)((v7 << 25) - v58) >> 16 << 25) - v58) >> 16);
      if ( (v15 & 0x10) != 0 )
      {
        v25 = 2;
      }
      if ( v26 < 0xFFFFF68000000000uLL || v26 > 0xFFFFF6FFFFFFFFFFuLL )
      {
        v25 |= 5u;
      }
      else if ( (*(_BYTE *)(v17 + 184) & 7) == 0 )
      {
        v25 |= 4u;
      }
      MiAddWorkingSetEntries(v17, v26, v13, v25);
      WORD5(v52) = 0;
    }
    MiUnlockPageTableInternal(v17, v7);
    v16 = v48;
    BYTE13(v52) = v15 | 2;
    v53 = 0LL;
  }
  MiUnlockWorkingSetShared(v16, (unsigned __int8)CurrentIrql);
  v27 = &v55[-v4];
  if ( v54 )
  {
    v28 = 0LL;
    do
    {
      v29 = v60[v28];
      if ( v29 == 1 )
      {
        v35 = 48 * ((*v27 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
        v36 = (unsigned __int8)MiLockPageInline(v35);
        MiDecrementShareCount(v35);
        _InterlockedAnd64((volatile signed __int64 *)(v35 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        v37 = v59;
        v54 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v37 + 24), 0x3FuLL) )
        {
          do
          {
            KeYieldProcessorEx(&v54);
          }
          while ( *(__int64 *)(v37 + 24) < 0 );
        }
        MiDecrementShareCount(v37);
        _InterlockedAnd64((volatile signed __int64 *)(v37 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( (_DWORD)KiIrqlFlags )
        {
          v42 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v42 <= 0xFu && (unsigned __int8)v36 <= 0xFu && v42 >= 2u )
          {
            CurrentPrcb = KeGetCurrentPrcb();
            v44 = CurrentPrcb->SchedulerAssist;
            v45 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v36 + 1));
            v46 = (v45 & v44[5]) == 0;
            v44[5] &= v45;
            if ( v46 )
            {
              KiRemoveSystemWorkPriorityKick(CurrentPrcb);
            }
          }
        }
        __writecr8(v36);
      }
      else if ( v29 )
      {
        v30 = v61[v28];
        if ( qword_140C65C00 )
        {
          if ( (v30 & 0x10) == 0 )
          {
            v30 &= ~qword_140C65C00;
          }
        }
        v31 = v30 >> 16;
        v32 = *(_QWORD *)v31;
        v33 = (_QWORD *)MiReferenceControlAreaFileWithTag(*(_QWORD *)v31, 0x63536D4Du);
        v34 = MiStartingOffset(v31, v29, 0xFFFFFFFF);
        PfSnLogPageFault(v33, v34, 4);
        ObFastDereferenceObjectDeferDelete((signed __int64 *)(v32 + 64), (unsigned __int64)v33, 0x63536D4Du);
      }
      ++v28;
      ++v27;
      --v4;
    }
    while ( v4 );
  }
}
