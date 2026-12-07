/*
 * XREFs of ExpSetResourceOwnerPointerEx
 * Callers:
 *     ExSetResourceOwnerPointer
 *     ExSetResourceOwnerPointerEx
 * Callees:
 *     ExpResourceEnforcesOwnershipTransfer
 *     KeBugCheckEx
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiHaltOnAddressWakeEntireList
 *     KiReleaseQueuedSpinLockInstrumented
 *     KiRemoveSystemWorkPriorityKick
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 *     ObfReferenceObjectWithTag
 *     ObpPushStackInfo
 *     PerfLogExecutiveResourceSetOwnerPointer
 *     PsBoostThreadIoEx
 *     PsBoostThreadIoQoS
 */

void __fastcall ExpSetResourceOwnerPointerEx(
        ULONG_PTR BugCheckParameter1,
        ULONG_PTR BugCheckParameter4,
        char a3,
        ULONG_PTR a4)
{
  bool v7; // r14
  ULONG_PTR CurrentThread; // rsi
  volatile __int64 *v9; // r8
  int v10; // r15d
  unsigned __int8 CurrentIrql; // dl
  __int64 v12; // rdi
  _QWORD *v13; // rdx
  __int64 v14; // rax
  ULONG_PTR v15; // rdi
  ULONG_PTR v16; // r15
  volatile __int64 *v17; // rcx
  ULONG_PTR v18; // rax
  ULONG_PTR v19; // r15
  unsigned int v20; // ecx
  volatile __int64 *v21; // rdx
  __int64 v22; // rax
  int v23; // r12d
  ULONG_PTR v24; // r15
  signed __int64 v25; // rsi
  unsigned int v26; // eax
  __int64 v27; // rax
  unsigned __int64 v28; // rbx
  _DWORD *SchedulerAssist; // r10
  __int64 v30; // r11
  int v31; // eax
  int *v32; // r12
  int v33; // eax
  ULONG_PTR v34; // rdi
  ULONG_PTR v35; // rcx
  unsigned __int8 v36; // cl
  int v37; // eax
  int v38; // eax
  int v39; // eax
  int v40; // eax
  unsigned __int8 v41; // cl
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v43; // r8
  int v44; // eax
  bool v45; // zf
  signed __int32 v46[8]; // [rsp+0h] [rbp-78h] BYREF
  __int64 v47; // [rsp+30h] [rbp-48h] BYREF
  volatile signed __int64 *v48; // [rsp+38h] [rbp-40h]
  __int64 v49; // [rsp+40h] [rbp-38h]
  __int64 retaddr; // [rsp+78h] [rbp+0h]

  v49 = 0LL;
  v7 = (DWORD1(PerfGlobalGroupMask[0]) & 0x20000) != 0;
  CurrentThread = (ULONG_PTR)KeGetCurrentThread();
  v9 = (volatile __int64 *)(BugCheckParameter1 + 96);
  v48 = (volatile signed __int64 *)(BugCheckParameter1 + 96);
  v47 = 0LL;
  v10 = 65792;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  v12 = (unsigned __int8)v47 - 1LL;
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql == 2 )
    {
      LODWORD(v30) = 4;
    }
    else
    {
      v30 = (v12 << (CurrentIrql + 1)) & 4;
    }
    a4 = (unsigned int)v30 | SchedulerAssist[5];
    SchedulerAssist[5] = a4;
  }
  LOBYTE(v49) = CurrentIrql;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) != 0 )
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)&v47, v9);
  }
  else
  {
    v13 = (_QWORD *)_InterlockedExchange64(v9, (__int64)&v47);
    if ( v13 )
    {
      KxWaitForLockOwnerShip((__int64)&v47, v13);
    }
  }
  if ( *(char *)(BugCheckParameter1 + 26) < 0 )
  {
    if ( ExpResourceEnforcesOwnershipTransfer(BugCheckParameter1)
      && *(_QWORD *)(BugCheckParameter1 + 48) != CurrentThread )
    {
      KeBugCheckEx(0xE3u, BugCheckParameter1, CurrentThread, *(_QWORD *)(BugCheckParameter1 + 16), 5uLL);
    }
    if ( (a3 & 1) != 0 )
    {
      if ( (BugCheckParameter4 & 0xFFFFFFFFFFFFFFFCuLL) != CurrentThread )
      {
        KeBugCheckEx(
          0x132u,
          BugCheckParameter1,
          *(_QWORD *)(BugCheckParameter1 + 16),
          CurrentThread,
          BugCheckParameter4);
      }
      ObfReferenceObjectWithTag((PVOID)(BugCheckParameter4 & 0xFFFFFFFFFFFFFFFCuLL), 'tlfD');
      *(_DWORD *)(BugCheckParameter1 + 56) |= 2u;
    }
    else
    {
      v38 = *(_DWORD *)(BugCheckParameter1 + 56);
      if ( (v38 & 1) != 0 )
      {
        PsBoostThreadIoEx(*(_QWORD *)(BugCheckParameter1 + 48), 1, 0, 0LL);
        *(_DWORD *)(BugCheckParameter1 + 56) &= ~1u;
        v38 = *(_DWORD *)(BugCheckParameter1 + 56);
      }
      if ( (v38 & 4) != 0 )
      {
        PsBoostThreadIoQoS(*(_QWORD *)(BugCheckParameter1 + 48), 1);
        *(_DWORD *)(BugCheckParameter1 + 56) &= ~4u;
      }
    }
    *(_QWORD *)(BugCheckParameter1 + 48) = BugCheckParameter4;
    __incgsdword(0x8AD4u);
    if ( v7 )
    {
      v10 = 65824;
    }
  }
  else
  {
    v14 = *(_QWORD *)(BugCheckParameter1 + 48);
    v15 = BugCheckParameter1 + 48;
    if ( v14 == BugCheckParameter4 )
    {
      v19 = BugCheckParameter1 + 48;
    }
    else
    {
      v16 = *(_QWORD *)(BugCheckParameter1 + 16);
      v17 = (volatile __int64 *)(v14 != 0);
      v9 = (volatile __int64 *)(*(unsigned int *)(BugCheckParameter1 + 64)
                              + (unsigned __int64)*(unsigned int *)(BugCheckParameter1 + 72));
      a4 = v16;
      if ( v16 && (v18 = v16 + 16LL * *(unsigned int *)(v16 + 8), v19 = v16 + 16, v17 < v9) )
      {
        while ( *(_QWORD *)v19 != BugCheckParameter4 )
        {
          if ( !*(_QWORD *)v19 || (v17 = (volatile __int64 *)((char *)v17 + 1), v17 != v9) )
          {
            v19 += 16LL;
            if ( v19 != v18 )
            {
              continue;
            }
          }
          goto LABEL_12;
        }
        KeGetCurrentThread()->ResourceIndex = (__int64)(v19 - a4) >> 4;
      }
      else
      {
LABEL_12:
        v19 = 0LL;
      }
    }
    if ( (CurrentThread & 3) != 0 )
    {
      v20 = 0;
    }
    else
    {
      v20 = *(unsigned __int8 *)(CurrentThread + 1120);
    }
    if ( *(_QWORD *)v15 != CurrentThread )
    {
      v21 = (volatile __int64 *)(*(_QWORD *)v15 != 0LL);
      if ( !v20
        || (v22 = *(_QWORD *)(BugCheckParameter1 + 16)) == 0
        || v20 >= *(_DWORD *)(v22 + 8)
        || (v15 = v22 + 16LL * v20, *(_QWORD *)v15 != CurrentThread) )
      {
        v34 = *(_QWORD *)(BugCheckParameter1 + 16);
        a4 = v34;
        v9 = (volatile __int64 *)(*(unsigned int *)(BugCheckParameter1 + 64)
                                + (unsigned __int64)*(unsigned int *)(BugCheckParameter1 + 72));
        if ( !v34 || (v35 = v34 + 16LL * *(unsigned int *)(v34 + 8), v15 = v34 + 16, v21 >= v9) )
        {
LABEL_107:
          KeBugCheckEx(0xE3u, BugCheckParameter1, CurrentThread, a4, 4uLL);
        }
        while ( *(_QWORD *)v15 != CurrentThread )
        {
          if ( !*(_QWORD *)v15 || (v21 = (volatile __int64 *)((char *)v21 + 1), v21 != v9) )
          {
            v15 += 16LL;
            if ( v15 != v35 )
            {
              continue;
            }
          }
          goto LABEL_107;
        }
        KeGetCurrentThread()->ResourceIndex = (__int64)(v15 - a4) >> 4;
      }
    }
    v23 = a3 & 1;
    if ( v19 )
    {
      if ( v23 )
      {
        if ( (BugCheckParameter4 & 0xFFFFFFFFFFFFFFFCuLL) != CurrentThread )
        {
          KeBugCheckEx(
            0x132u,
            BugCheckParameter1,
            *(_QWORD *)(BugCheckParameter1 + 16),
            CurrentThread,
            BugCheckParameter4);
        }
        v37 = *(_DWORD *)(v15 + 8);
        v32 = (int *)(v15 + 8);
        if ( (v37 & 1) != 0 )
        {
          v39 = *(_DWORD *)(v19 + 8);
          if ( (v39 & 1) != 0 )
          {
            PsBoostThreadIoEx(*(_QWORD *)v15, 1, 0, 0LL);
          }
          else
          {
            *(_DWORD *)(v19 + 8) = v39 | 1;
          }
          *v32 &= ~1u;
          v37 = *v32;
        }
        if ( (v37 & 4) != 0 )
        {
          v40 = *(_DWORD *)(v19 + 8);
          if ( (v40 & 4) != 0 )
          {
            PsBoostThreadIoQoS(*(_QWORD *)v15, 1);
          }
          else
          {
            *(_DWORD *)(v19 + 8) = v40 | 4;
          }
          *v32 &= ~4u;
        }
        if ( (*(_DWORD *)(v19 + 8) & 2) == 0 )
        {
          ObfReferenceObjectWithTag(*(PVOID *)v15, 'tlfD');
          *(_DWORD *)(v19 + 8) |= 2u;
        }
      }
      else
      {
        v31 = *(_DWORD *)(v15 + 8);
        v32 = (int *)(v15 + 8);
        if ( (v31 & 1) != 0 )
        {
          PsBoostThreadIoEx(*(_QWORD *)v15, 1, 0, 0LL);
          *v32 &= ~1u;
          v31 = *v32;
        }
        if ( (v31 & 4) != 0 )
        {
          PsBoostThreadIoQoS(*(_QWORD *)v15, 1);
          *v32 &= ~4u;
        }
      }
      v26 = 35548;
      *(_DWORD *)(v19 + 8) = (*v32 + (*(_DWORD *)(v19 + 8) & 0xFFFFFFF8)) ^ (*v32 ^ *(_DWORD *)(v19 + 8)) & 7;
      *v32 &= 7u;
      *(_QWORD *)v15 = 0LL;
      --*(_DWORD *)(BugCheckParameter1 + 64);
    }
    else
    {
      if ( v23 )
      {
        v24 = BugCheckParameter4 & 0xFFFFFFFFFFFFFFFCuLL;
        if ( (BugCheckParameter4 & 0xFFFFFFFFFFFFFFFCuLL) != CurrentThread )
        {
          KeBugCheckEx(
            0x132u,
            BugCheckParameter1,
            *(_QWORD *)(BugCheckParameter1 + 16),
            CurrentThread,
            BugCheckParameter4);
        }
        if ( ObpTraceFlags )
        {
          ObpPushStackInfo(v24 - 48, 1, 1, 1953261124);
        }
        v25 = _InterlockedIncrement64((volatile signed __int64 *)(v24 - 48));
        if ( v25 <= 1 )
        {
          KeBugCheckEx(0x18u, 0LL, BugCheckParameter4 & 0xFFFFFFFFFFFFFFFCuLL, 0x10uLL, v25);
        }
        *(_DWORD *)(v15 + 8) |= 2u;
      }
      else
      {
        v33 = *(_DWORD *)(v15 + 8);
        if ( (v33 & 1) != 0 )
        {
          PsBoostThreadIoEx(*(_QWORD *)v15, 1, 0, 0LL);
          *(_DWORD *)(v15 + 8) &= ~1u;
          v33 = *(_DWORD *)(v15 + 8);
        }
        if ( (v33 & 4) != 0 )
        {
          PsBoostThreadIoQoS(*(_QWORD *)v15, 1);
          *(_DWORD *)(v15 + 8) &= ~4u;
        }
      }
      *(_QWORD *)v15 = BugCheckParameter4;
      v26 = 35544;
    }
    __incgsdword(v26);
    v12 = -1LL;
    if ( v7 )
    {
      v10 = 65856;
    }
    else
    {
      v10 = 65792;
    }
  }
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 )
  {
    KiReleaseQueuedSpinLockInstrumented(&v47, retaddr, (__int64)v9, a4);
    goto LABEL_33;
  }
  _m_prefetchw(&v47);
  v27 = v47;
  if ( !v47 )
  {
    if ( (__int64 *)_InterlockedCompareExchange64(v48, 0LL, (signed __int64)&v47) == &v47 )
    {
      goto LABEL_33;
    }
    v27 = KxWaitForLockChainValid(&v47);
  }
  v47 = 0LL;
  v36 = (unsigned __int8)v48;
  if ( ((v36 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v27 + 8), (__int64)v48)) & 4) != 0 )
  {
    _InterlockedOr(v46, 0);
    KiHaltOnAddressWakeEntireList(
      _InterlockedExchange64(&KiHaltOnAddressHashTable[((unsigned __int64)(v27 + 8) >> 5) & 0x7F], 0LL),
      ((unsigned __int64)(v27 + 8) >> 5) & 0x7F,
      v9,
      a4);
  }
LABEL_33:
  v28 = (unsigned __int8)v49;
  if ( (_DWORD)KiIrqlFlags )
  {
    v41 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v41 <= 0xFu && (unsigned __int8)v49 <= 0xFu && v41 >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v43 = CurrentPrcb->SchedulerAssist;
      v44 = ~(unsigned __int16)(v12 << ((unsigned __int8)v49 + 1));
      v45 = (v44 & v43[5]) == 0;
      v43[5] &= v44;
      if ( v45 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(v28);
  if ( v7 )
  {
    PerfLogExecutiveResourceSetOwnerPointer(v10, BugCheckParameter1);
  }
}
