/*
 * XREFs of MiSetVaAgeList
 * Callers:
 *     MiActOnPte
 *     MiAgePteWorker
 *     MiClearPteAccessed
 *     MiProcessWsInSwapFault
 *     MiResetAccessBitPte
 *     MiResetAccessBitPteWorker
 *     MiTrimWorkingSetBuildup
 *     MiUnlockWsle
 *     MiUpdateWsleAge
 *     NtLockVirtualMemory
 * Callees:
 *     __security_check_cookie
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExpAcquireSpinLockSharedAtDpcLevelInstrumented
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     ExpWaitForSpinLockSharedAndAcquire
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KxReleaseQueuedSpinLock
 *     MI_READ_PTE_LOCK_FREE
 *     MiCountWslesInPageTable
 *     MiGetSharedVm
 *     MiLockPageTableInternal
 *     MiUnlockPageTableInternal
 */

__int64 __fastcall MiSetVaAgeList(__int64 a1, unsigned __int64 a2, unsigned int a3, unsigned __int8 a4)
{
  unsigned __int64 v4; // r13
  __int64 v5; // r15
  char v7; // bl
  unsigned __int64 v8; // r12
  int v9; // edi
  int v10; // r14d
  __int64 v11; // rdx
  volatile signed __int32 *v12; // rsi
  unsigned int v13; // edi
  volatile unsigned __int64 v14; // rax
  char v15; // al
  LONG *v16; // r8
  volatile unsigned __int64 v17; // rax
  _BYTE *v18; // r14
  unsigned __int8 v19; // di
  unsigned __int64 v20; // r8
  __int64 v21; // rax
  __int64 *v22; // rdx
  __int64 v23; // r8
  unsigned __int8 v24; // al
  unsigned __int8 v25; // di
  signed __int64 v26; // rax
  signed __int64 v27; // rtt
  unsigned __int64 v28; // r8
  __int64 v29; // rax
  unsigned __int64 *v30; // rdx
  unsigned __int64 v31; // r8
  unsigned __int8 v32; // al
  unsigned __int64 v33; // r8
  unsigned __int64 v34; // rax
  unsigned __int64 *v35; // rbx
  LONG *v37; // rax
  char v38; // al
  int v39; // edx
  LONG *v40; // rax
  LONG *SharedVm; // rax
  unsigned __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // r8
  __int64 v45; // rdi
  LONG *v46; // rax
  struct _LIST_ENTRY *Flink; // r8
  __int64 v48; // rcx
  struct _LIST_ENTRY *v49; // r8
  __int64 v50; // rcx
  struct _LIST_ENTRY *v51; // rcx
  __int64 v52; // rcx
  unsigned __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // rcx
  __int64 *v56; // rdi
  __int64 v57; // rax
  __int64 **v58; // rcx
  __int64 **v59; // rcx
  struct _LIST_ENTRY *v60; // rcx
  __int64 v61; // rcx
  __int64 *v62; // r14
  __int64 v63; // rax
  __int64 **v64; // rcx
  __int64 v65; // rcx
  struct _LIST_ENTRY *v66; // rcx
  __int64 v67; // rcx
  unsigned __int8 v68; // [rsp+20h] [rbp-D8h]
  int v69; // [rsp+24h] [rbp-D4h]
  int v70; // [rsp+24h] [rbp-D4h]
  signed __int32 v71; // [rsp+28h] [rbp-D0h]
  __int64 v72; // [rsp+28h] [rbp-D0h]
  __int64 *v73; // [rsp+28h] [rbp-D0h]
  signed __int32 v74; // [rsp+30h] [rbp-C8h]
  signed __int32 v75; // [rsp+30h] [rbp-C8h]
  __int64 v76; // [rsp+30h] [rbp-C8h]
  int v77; // [rsp+38h] [rbp-C0h]
  int v78; // [rsp+3Ch] [rbp-BCh]
  unsigned __int64 v79; // [rsp+40h] [rbp-B8h] BYREF
  unsigned __int64 v80; // [rsp+48h] [rbp-B0h]
  __int64 v81; // [rsp+50h] [rbp-A8h] BYREF
  __int64 v82; // [rsp+58h] [rbp-A0h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-98h] BYREF
  _KLOCK_QUEUE_HANDLE v84; // [rsp+78h] [rbp-80h] BYREF
  _OWORD v85[2]; // [rsp+90h] [rbp-68h] BYREF
  __int64 retaddr; // [rsp+F8h] [rbp+0h]

  v79 = a2;
  v4 = a2;
  v68 = a4;
  v5 = a3;
  v7 = 0;
  v8 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v80 = 0LL;
  v9 = 0;
  v78 = 0;
  v69 = 0;
  if ( a2 < 0xFFFFF68000000000uLL || a2 > 0xFFFFF6FFFFFFFFFFuLL )
  {
    v10 = 1;
    v77 = 1;
  }
  else
  {
    v10 = 0;
    v77 = 0;
    if ( (*(_BYTE *)(a1 + 184) & 7) != 0 )
    {
      v9 = 1;
      v69 = 1;
    }
    else
    {
      v80 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      MiLockPageTableInternal(a1, v8, 0);
      a4 = v68;
    }
  }
  v11 = 0xFFFFF6FB7DBED000uLL;
  v12 = &dword_140C6A280;
  if ( a4 == 8 )
  {
    v78 = 1;
    SharedVm = (LONG *)MiGetSharedVm((_MMSUPPORT_FULL *)a1);
    ExAcquireSpinLockExclusiveAtDpcLevel(SharedVm + 16);
    if ( *(_QWORD *)(a1 + 112) < (unsigned __int64)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 32LL) + v5 + 6) )
    {
      v46 = (LONG *)MiGetSharedVm((_MMSUPPORT_FULL *)a1);
      ExReleaseSpinLockExclusiveFromDpcLevel(v46 + 16);
      if ( v80 )
      {
        MiUnlockPageTableInternal(a1, v80);
      }
      return 0LL;
    }
  }
  else
  {
    v13 = 0;
    if ( (_DWORD)v5 )
    {
      do
      {
        if ( v10 )
        {
          v14 = *(_QWORD *)v8;
          if ( v8 >= 0xFFFFF6FB7DBED000uLL && v8 <= 0xFFFFF6FB7DBED7F8uLL && (MiFlags & 0x600000) != 0 )
          {
            if ( KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
              && (v14 & 1) != 0
              && ((v14 & 0x20) == 0 || (v14 & 0x42) == 0) )
            {
              Flink = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
              if ( Flink )
              {
                v48 = *((_QWORD *)&Flink->Flink + ((v8 >> 3) & 0x1FF));
                if ( (v48 & 0x20) != 0 )
                {
                  v14 |= 0x20uLL;
                }
                if ( (v48 & 0x42) != 0 )
                {
                  v14 |= 0x42uLL;
                }
              }
            }
            v11 = 0xFFFFF6FB7DBED000uLL;
          }
          v7 = HIBYTE(v14) & 0xF | (16 * ((v14 >> 60) & 7));
          v15 = HIBYTE(v14) & 0xF;
        }
        else
        {
          v15 = (*(_BYTE *)(48 * (((unsigned __int64)MI_READ_PTE_LOCK_FREE(v8) >> 12) & 0xFFFFFFFFFFLL)
                          - 0x220000000000LL) >> 1) & 7;
          v11 = 0xFFFFF6FB7DBED000uLL;
        }
        if ( v15 == 8 )
        {
          break;
        }
        ++v13;
      }
      while ( v13 < (unsigned int)v5 );
      v4 = v79;
      v12 = &dword_140C6A280;
    }
    if ( v13 == (_DWORD)v5 )
    {
      if ( (*(_BYTE *)(a1 + 184) & 7) == 2 )
      {
        v16 = &dword_140C6A280;
      }
      else
      {
        v16 = (LONG *)(a1 + 256);
      }
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) != 0 )
      {
        LOBYTE(v11) = -1;
        ExpAcquireSpinLockSharedAtDpcLevelInstrumented(v16, v11);
      }
      else
      {
        _m_prefetchw(v16);
        v74 = *v16 & 0x7FFFFFFF;
        v71 = _InterlockedCompareExchange(v16, v74 + 1, v74);
        if ( v71 != v74 )
        {
          while ( v71 >= 0 )
          {
            v75 = v71;
            v71 = _InterlockedCompareExchange(v16, v71 + 1, v71);
            if ( v71 == v75 )
            {
              goto LABEL_16;
            }
          }
          ExpWaitForSpinLockSharedAndAcquire(v16, 0xFFu);
        }
      }
    }
    else
    {
      v78 = 1;
      v40 = (LONG *)MiGetSharedVm((_MMSUPPORT_FULL *)a1);
      ExAcquireSpinLockExclusiveAtDpcLevel(v40 + 16);
    }
LABEL_16:
    v9 = v69;
  }
  if ( (_DWORD)v5 )
  {
    while ( 1 )
    {
      v70 = v9;
      if ( v10 )
      {
        v17 = *(_QWORD *)v8;
        v18 = 0LL;
        if ( v8 >= 0xFFFFF6FB7DBED000uLL
          && v8 <= 0xFFFFF6FB7DBED7F8uLL
          && (MiFlags & 0x600000) != 0
          && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
          && (v17 & 1) != 0
          && ((v17 & 0x20) == 0 || (v17 & 0x42) == 0) )
        {
          v49 = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
          if ( v49 )
          {
            v50 = *((_QWORD *)&v49->Flink + ((v8 >> 3) & 0x1FF));
            if ( (v50 & 0x20) != 0 )
            {
              v17 |= 0x20uLL;
            }
            if ( (v50 & 0x42) != 0 )
            {
              v17 |= 0x42uLL;
            }
          }
        }
        v7 = HIBYTE(v17) & 0xF | (16 * ((v17 >> 60) & 7));
        v19 = HIBYTE(v17) & 0xF;
        if ( (HIBYTE(v17) & 0xF) == 8 )
        {
          v70 = 1;
          --*(_QWORD *)(*(_QWORD *)(a1 + 16) + 32LL);
          goto LABEL_30;
        }
        v70 = 0;
      }
      else
      {
        v18 = (_BYTE *)(48 * (((unsigned __int64)MI_READ_PTE_LOCK_FREE(v8) >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL);
        v19 = (*v18 >> 1) & 7;
        if ( v70 )
        {
          goto LABEL_30;
        }
      }
      if ( v4 < 0xFFFFF68000000000uLL || v4 > 0xFFFFF6FFFFFFFFFFuLL )
      {
        v20 = ((v4 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL;
        v21 = *(_QWORD *)v20;
        if ( v20 >= 0xFFFFF6FB7DBED000uLL
          && v20 <= 0xFFFFF6FB7DBED7F8uLL
          && (MiFlags & 0x600000) != 0
          && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
          && (v21 & 1) != 0
          && ((v21 & 0x20) == 0 || (v21 & 0x42) == 0) )
        {
          v51 = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
          if ( v51 )
          {
            v52 = *((_QWORD *)&v51->Flink + ((v20 >> 3) & 0x1FF));
            if ( (v52 & 0x20) != 0 )
            {
              v21 |= 0x20uLL;
            }
            if ( (v52 & 0x42) != 0 )
            {
              v21 |= 0x42uLL;
            }
          }
        }
        v81 = v21;
        v22 = (__int64 *)(48
                        * (((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v81) >> 12) & 0xFFFFFFFFFFLL)
                        - 0x220000000000LL);
        v23 = *v22;
        v24 = ((unsigned __int64)*v22 >> 14) & 7;
        if ( (((unsigned __int64)*v22 >> 4) & 0x3FF) != 0 )
        {
          if ( v19 == v24 )
          {
            *v22 = v23 ^ ((unsigned __int16)v23 ^ (unsigned __int16)(16 * ((((unsigned __int64)*v22 >> 4) & 0x3FF) - 1))) & 0x3FF0;
          }
          else if ( v19 > v24 )
          {
            *v22 = v23 ^ ((unsigned int)v23 ^ (v19 << 14)) & 0x1C000 | 0x3FF0;
          }
        }
      }
      _InterlockedExchangeAdd64((volatile signed __int64 *)(8LL * v19 + a1 + 40), 0xFFFFFFFFFFFFFFFFuLL);
      if ( v19 == 7 )
      {
        v53 = *(_QWORD *)(a1 + 96);
        v54 = *(unsigned __int16 *)(a1 + 174);
        memset(&LockHandle, 0, sizeof(LockHandle));
        v55 = *(_QWORD *)(qword_140C67488 + 8 * v54);
        v76 = v55;
        v72 = *(_QWORD *)(v55 + 16920);
        if ( v53 < *(_QWORD *)(v72 + 56) )
        {
          v56 = (__int64 *)(a1 + 24);
          if ( *(_QWORD *)(a1 + 24) )
          {
            if ( *(__int64 **)(v55 + 16936) != v56 )
            {
              KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_140C69880, &LockHandle);
              if ( *(_BYTE *)(v72 + 53) || (v57 = *v56) == 0 )
              {
                *(_BYTE *)(v72 + 54) = 1;
              }
              else
              {
                v58 = *(__int64 ***)(a1 + 32);
                if ( *(__int64 **)(v57 + 8) != v56
                  || *v58 != v56
                  || (*v58 = (__int64 *)v57,
                      *(_QWORD *)(v57 + 8) = v58,
                      v59 = *(__int64 ***)(v76 + 16936),
                      *v59 != (__int64 *)(v76 + 16928)) )
                {
LABEL_175:
                  __fastfail(3u);
                }
                *v56 = v76 + 16928;
                *(_QWORD *)(a1 + 32) = v59;
                *v59 = v56;
                *(_QWORD *)(v76 + 16936) = v56;
              }
              KxReleaseQueuedSpinLock(&LockHandle);
            }
          }
        }
      }
LABEL_30:
      v25 = v68;
      if ( (unsigned __int8)(v68 - 1) <= 5u
        && (MI_READ_PTE_LOCK_FREE(v8) & 0x20) != 0
        && (v4 > 0x7FFFFFFEFFFFLL || (*(_BYTE *)(a1 + 184) & 7) != 0 || !*(_QWORD *)(a1 + 624)) )
      {
        v25 = 0;
      }
      if ( v18 )
      {
        *(_QWORD *)v18 ^= (*(_DWORD *)v18 ^ (2 * v25)) & 0xE;
      }
      else
      {
        v7 ^= (v25 ^ v7) & 0xF;
        v26 = *(_QWORD *)v8;
        do
        {
          if ( (MiFlags & 0x2000000) != 0 )
          {
            _mm_lfence();
          }
          v27 = v26;
          v26 = _InterlockedCompareExchange64(
                  (volatile signed __int64 *)v8,
                  ((unsigned __int64)(v7 & 0x7F) << 56) | v26 & 0x80FFFFFFFFFFFFFFuLL,
                  v26);
        }
        while ( v27 != v26 );
        v4 = v79;
      }
      if ( v25 >= 8u )
      {
        if ( v25 == 8 )
        {
          ++*(_QWORD *)(*(_QWORD *)(a1 + 16) + 32LL);
        }
      }
      else if ( v77 || (*(_BYTE *)(a1 + 184) & 7) == 0 )
      {
        if ( v4 < 0xFFFFF68000000000uLL || v4 > 0xFFFFF6FFFFFFFFFFuLL )
        {
          v28 = ((v4 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL;
          v29 = *(_QWORD *)v28;
          if ( v28 >= 0xFFFFF6FB7DBED000uLL
            && v28 <= 0xFFFFF6FB7DBED7F8uLL
            && (MiFlags & 0x600000) != 0
            && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
            && (v29 & 1) != 0
            && ((v29 & 0x20) == 0 || (v29 & 0x42) == 0) )
          {
            v60 = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
            if ( v60 )
            {
              v61 = *((_QWORD *)&v60->Flink + ((v28 >> 3) & 0x1FF));
              if ( (v61 & 0x20) != 0 )
              {
                v29 |= 0x20uLL;
              }
              if ( (v61 & 0x42) != 0 )
              {
                v29 |= 0x42uLL;
              }
            }
          }
          v82 = v29;
          v30 = (unsigned __int64 *)(48
                                   * (((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v82) >> 12) & 0xFFFFFFFFFFLL)
                                   - 0x220000000000LL);
          v31 = *v30;
          v32 = (*v30 >> 14) & 7;
          if ( ((*v30 >> 4) & 0x3FF) != 0 )
          {
            if ( v25 == v32 )
            {
              *v30 = v31 ^ ((unsigned __int16)v31 ^ (unsigned __int16)(16 * (((*v30 >> 4) & 0x3FF) + 1))) & 0x3FF0;
            }
            else if ( v25 > v32 )
            {
              *v30 = v31 & 0xFFFFFFFFFFFE001FuLL | ((unsigned __int64)(v25 & 7) << 14) | 0x10;
            }
          }
        }
        _InterlockedExchangeAdd64((volatile signed __int64 *)(8LL * v25 + a1 + 40), 1uLL);
        if ( v25 == 7 )
        {
          v42 = *(_QWORD *)(a1 + 96);
          v43 = *(unsigned __int16 *)(a1 + 174);
          memset(&v84, 0, sizeof(v84));
          v44 = *(_QWORD *)(qword_140C67488 + 8 * v43);
          v45 = *(_QWORD *)(v44 + 16920);
          if ( v42 >= *(_QWORD *)(v45 + 56) )
          {
            v62 = (__int64 *)(a1 + 24);
            if ( *(_QWORD *)(a1 + 24) )
            {
              v73 = (__int64 *)(v44 + 16928);
              if ( *(__int64 **)(v44 + 16928) != v62 )
              {
                KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_140C69880, &v84);
                if ( *(_BYTE *)(v45 + 53) || (v63 = *v62) == 0 )
                {
                  *(_BYTE *)(v45 + 54) = 1;
                }
                else
                {
                  v64 = *(__int64 ***)(a1 + 32);
                  if ( *(__int64 **)(v63 + 8) != v62 )
                  {
                    goto LABEL_175;
                  }
                  if ( *v64 != v62 )
                  {
                    goto LABEL_175;
                  }
                  *v64 = (__int64 *)v63;
                  *(_QWORD *)(v63 + 8) = v64;
                  v65 = *v73;
                  if ( *(__int64 **)(*v73 + 8) != v73 )
                  {
                    goto LABEL_175;
                  }
                  *v62 = v65;
                  *(_QWORD *)(a1 + 32) = v73;
                  *(_QWORD *)(v65 + 8) = v62;
                  *v73 = (__int64)v62;
                }
                KxReleaseQueuedSpinLock(&v84);
              }
            }
          }
        }
      }
      LODWORD(v5) = v5 - 1;
      if ( !(_DWORD)v5 )
      {
        break;
      }
      v10 = v77;
      v9 = v70;
    }
  }
  if ( v78 )
  {
    v37 = (LONG *)MiGetSharedVm((_MMSUPPORT_FULL *)a1);
    ExReleaseSpinLockExclusiveFromDpcLevel(v37 + 16);
  }
  else
  {
    if ( (*(_BYTE *)(a1 + 184) & 7) != 2 )
    {
      v12 = (volatile signed __int32 *)(a1 + 256);
    }
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 )
    {
      ExpReleaseSpinLockSharedFromDpcLevelInstrumented(v12, retaddr);
    }
    else
    {
      _InterlockedAnd(v12, 0xBFFFFFFF);
      _InterlockedDecrement(v12);
    }
  }
  if ( v80 )
  {
    MiUnlockPageTableInternal(a1, v80);
  }
  if ( v77 )
  {
    v33 = ((v4 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL;
    v34 = *(_QWORD *)v33;
    if ( v33 >= 0xFFFFF6FB7DBED000uLL
      && v33 <= 0xFFFFF6FB7DBED7F8uLL
      && (MiFlags & 0x600000) != 0
      && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
      && (v34 & 1) != 0
      && ((v34 & 0x20) == 0 || (v34 & 0x42) == 0) )
    {
      v66 = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
      if ( v66 )
      {
        v67 = *((_QWORD *)&v66->Flink + ((v33 >> 3) & 0x1FF));
        if ( (v67 & 0x20) != 0 )
        {
          v34 |= 0x20uLL;
        }
        if ( (v67 & 0x42) != 0 )
        {
          v34 |= 0x42uLL;
        }
      }
    }
    v79 = v34;
    v35 = (unsigned __int64 *)(48
                             * (((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v79) >> 12) & 0xFFFFFFFFFFLL)
                             - 0x220000000000LL);
    if ( ((*(_DWORD *)v35 >> 4) & 0x3FF) == 0 )
    {
      MiCountWslesInPageTable(0xFFFFFFFFFFLL, v4, v85);
      v38 = 8;
      while ( 1 )
      {
        v39 = *((_DWORD *)v85 + (unsigned __int8)--v38);
        if ( v39 )
        {
          break;
        }
        if ( !v38 )
        {
          return 1LL;
        }
      }
      *v35 = *v35 & 0xFFFFFFFFFFFE000FuLL | (16 * (((unsigned __int64)(v38 & 7) << 10) | v39 & 0x3FF));
    }
  }
  return 1LL;
}
