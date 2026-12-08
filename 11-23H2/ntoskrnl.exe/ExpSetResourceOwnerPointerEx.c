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

void __fastcall ExpSetResourceOwnerPointerEx(ULONG_PTR BugCheckParameter1, ULONG_PTR BugCheckParameter4, char a3)
{
  bool v6; // r14
  ULONG_PTR CurrentThread; // rsi
  volatile __int64 *v8; // r8
  int v9; // r15d
  unsigned __int8 CurrentIrql; // dl
  __int64 v11; // rdi
  _QWORD *v12; // rdx
  __int64 v13; // rax
  ULONG_PTR v14; // rdi
  __int64 v15; // r15
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rax
  __int64 v20; // r15
  unsigned int v21; // ecx
  unsigned __int64 v22; // rdx
  __int64 v23; // rax
  int v24; // r12d
  ULONG_PTR v25; // r15
  signed __int64 v26; // rsi
  unsigned int v27; // eax
  __int64 v28; // rax
  unsigned __int64 v29; // rbx
  _DWORD *SchedulerAssist; // r10
  __int64 v31; // r11
  int v32; // eax
  int *v33; // r12
  int v34; // eax
  ULONG_PTR v35; // rdi
  ULONG_PTR v36; // r9
  unsigned __int64 v37; // r8
  ULONG_PTR v38; // rcx
  unsigned __int8 v39; // cl
  int v40; // eax
  int v41; // eax
  int v42; // eax
  int v43; // eax
  unsigned __int8 v44; // cl
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v46; // r8
  int v47; // eax
  bool v48; // zf
  signed __int32 v49[8]; // [rsp+0h] [rbp-78h] BYREF
  __int64 v50; // [rsp+30h] [rbp-48h] BYREF
  volatile signed __int64 *v51; // [rsp+38h] [rbp-40h]
  __int64 v52; // [rsp+40h] [rbp-38h]
  __int64 retaddr; // [rsp+78h] [rbp+0h]

  v52 = 0LL;
  v6 = (DWORD1(PerfGlobalGroupMask[0]) & 0x20000) != 0;
  CurrentThread = (ULONG_PTR)KeGetCurrentThread();
  v8 = (volatile __int64 *)(BugCheckParameter1 + 96);
  v51 = (volatile signed __int64 *)(BugCheckParameter1 + 96);
  v50 = 0LL;
  v9 = 65792;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  v11 = (unsigned __int8)v50 - 1LL;
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql == 2 )
    {
      LODWORD(v31) = 4;
    }
    else
    {
      v31 = (v11 << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v31;
  }
  LOBYTE(v52) = CurrentIrql;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) != 0 )
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)&v50, v8);
  }
  else
  {
    v12 = (_QWORD *)_InterlockedExchange64(v8, (__int64)&v50);
    if ( v12 )
    {
      KxWaitForLockOwnerShip((__int64)&v50, v12);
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
      v41 = *(_DWORD *)(BugCheckParameter1 + 56);
      if ( (v41 & 1) != 0 )
      {
        PsBoostThreadIoEx(*(_QWORD *)(BugCheckParameter1 + 48), 1, 0, 0LL);
        *(_DWORD *)(BugCheckParameter1 + 56) &= ~1u;
        v41 = *(_DWORD *)(BugCheckParameter1 + 56);
      }
      if ( (v41 & 4) != 0 )
      {
        PsBoostThreadIoQoS(*(_QWORD *)(BugCheckParameter1 + 48), 1);
        *(_DWORD *)(BugCheckParameter1 + 56) &= ~4u;
      }
    }
    *(_QWORD *)(BugCheckParameter1 + 48) = BugCheckParameter4;
    __incgsdword(0x8AD4u);
    if ( v6 )
    {
      v9 = 65824;
    }
  }
  else
  {
    v13 = *(_QWORD *)(BugCheckParameter1 + 48);
    v14 = BugCheckParameter1 + 48;
    if ( v13 == BugCheckParameter4 )
    {
      v20 = BugCheckParameter1 + 48;
    }
    else
    {
      v15 = *(_QWORD *)(BugCheckParameter1 + 16);
      v16 = v13 != 0;
      v17 = *(unsigned int *)(BugCheckParameter1 + 64) + (unsigned __int64)*(unsigned int *)(BugCheckParameter1 + 72);
      v18 = v15;
      if ( v15 && (v19 = v15 + 16LL * *(unsigned int *)(v15 + 8), v20 = v15 + 16, v16 < v17) )
      {
        while ( *(_QWORD *)v20 != BugCheckParameter4 )
        {
          if ( !*(_QWORD *)v20 || (++v16, v16 != v17) )
          {
            v20 += 16LL;
            if ( v20 != v19 )
            {
              continue;
            }
          }
          goto LABEL_12;
        }
        KeGetCurrentThread()->ResourceIndex = (v20 - v18) >> 4;
      }
      else
      {
LABEL_12:
        v20 = 0LL;
      }
    }
    if ( (CurrentThread & 3) != 0 )
    {
      v21 = 0;
    }
    else
    {
      v21 = *(unsigned __int8 *)(CurrentThread + 1120);
    }
    if ( *(_QWORD *)v14 != CurrentThread )
    {
      v22 = *(_QWORD *)v14 != 0LL;
      if ( !v21
        || (v23 = *(_QWORD *)(BugCheckParameter1 + 16)) == 0
        || v21 >= *(_DWORD *)(v23 + 8)
        || (v14 = v23 + 16LL * v21, *(_QWORD *)v14 != CurrentThread) )
      {
        v35 = *(_QWORD *)(BugCheckParameter1 + 16);
        v36 = v35;
        v37 = *(unsigned int *)(BugCheckParameter1 + 64) + (unsigned __int64)*(unsigned int *)(BugCheckParameter1 + 72);
        if ( !v35 || (v38 = v35 + 16LL * *(unsigned int *)(v35 + 8), v14 = v35 + 16, v22 >= v37) )
        {
LABEL_107:
          KeBugCheckEx(0xE3u, BugCheckParameter1, CurrentThread, v36, 4uLL);
        }
        while ( *(_QWORD *)v14 != CurrentThread )
        {
          if ( !*(_QWORD *)v14 || (++v22, v22 != v37) )
          {
            v14 += 16LL;
            if ( v14 != v38 )
            {
              continue;
            }
          }
          goto LABEL_107;
        }
        KeGetCurrentThread()->ResourceIndex = (__int64)(v14 - v36) >> 4;
      }
    }
    v24 = a3 & 1;
    if ( v20 )
    {
      if ( v24 )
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
        v40 = *(_DWORD *)(v14 + 8);
        v33 = (int *)(v14 + 8);
        if ( (v40 & 1) != 0 )
        {
          v42 = *(_DWORD *)(v20 + 8);
          if ( (v42 & 1) != 0 )
          {
            PsBoostThreadIoEx(*(_QWORD *)v14, 1, 0, 0LL);
          }
          else
          {
            *(_DWORD *)(v20 + 8) = v42 | 1;
          }
          *v33 &= ~1u;
          v40 = *v33;
        }
        if ( (v40 & 4) != 0 )
        {
          v43 = *(_DWORD *)(v20 + 8);
          if ( (v43 & 4) != 0 )
          {
            PsBoostThreadIoQoS(*(_QWORD *)v14, 1);
          }
          else
          {
            *(_DWORD *)(v20 + 8) = v43 | 4;
          }
          *v33 &= ~4u;
        }
        if ( (*(_DWORD *)(v20 + 8) & 2) == 0 )
        {
          ObfReferenceObjectWithTag(*(PVOID *)v14, 'tlfD');
          *(_DWORD *)(v20 + 8) |= 2u;
        }
      }
      else
      {
        v32 = *(_DWORD *)(v14 + 8);
        v33 = (int *)(v14 + 8);
        if ( (v32 & 1) != 0 )
        {
          PsBoostThreadIoEx(*(_QWORD *)v14, 1, 0, 0LL);
          *v33 &= ~1u;
          v32 = *v33;
        }
        if ( (v32 & 4) != 0 )
        {
          PsBoostThreadIoQoS(*(_QWORD *)v14, 1);
          *v33 &= ~4u;
        }
      }
      v27 = 35548;
      *(_DWORD *)(v20 + 8) = (*v33 + (*(_DWORD *)(v20 + 8) & 0xFFFFFFF8)) ^ (*v33 ^ *(_DWORD *)(v20 + 8)) & 7;
      *v33 &= 7u;
      *(_QWORD *)v14 = 0LL;
      --*(_DWORD *)(BugCheckParameter1 + 64);
    }
    else
    {
      if ( v24 )
      {
        v25 = BugCheckParameter4 & 0xFFFFFFFFFFFFFFFCuLL;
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
          ObpPushStackInfo(v25 - 48, 1, 1, 1953261124);
        }
        v26 = _InterlockedIncrement64((volatile signed __int64 *)(v25 - 48));
        if ( v26 <= 1 )
        {
          KeBugCheckEx(0x18u, 0LL, BugCheckParameter4 & 0xFFFFFFFFFFFFFFFCuLL, 0x10uLL, v26);
        }
        *(_DWORD *)(v14 + 8) |= 2u;
      }
      else
      {
        v34 = *(_DWORD *)(v14 + 8);
        if ( (v34 & 1) != 0 )
        {
          PsBoostThreadIoEx(*(_QWORD *)v14, 1, 0, 0LL);
          *(_DWORD *)(v14 + 8) &= ~1u;
          v34 = *(_DWORD *)(v14 + 8);
        }
        if ( (v34 & 4) != 0 )
        {
          PsBoostThreadIoQoS(*(_QWORD *)v14, 1);
          *(_DWORD *)(v14 + 8) &= ~4u;
        }
      }
      *(_QWORD *)v14 = BugCheckParameter4;
      v27 = 35544;
    }
    __incgsdword(v27);
    v11 = -1LL;
    if ( v6 )
    {
      v9 = 65856;
    }
    else
    {
      v9 = 65792;
    }
  }
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 )
  {
    KiReleaseQueuedSpinLockInstrumented(&v50, retaddr);
    goto LABEL_33;
  }
  _m_prefetchw(&v50);
  v28 = v50;
  if ( !v50 )
  {
    if ( (__int64 *)_InterlockedCompareExchange64(v51, 0LL, (signed __int64)&v50) == &v50 )
    {
      goto LABEL_33;
    }
    v28 = KxWaitForLockChainValid(&v50);
  }
  v50 = 0LL;
  v39 = (unsigned __int8)v51;
  if ( ((v39 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v28 + 8), (__int64)v51)) & 4) != 0 )
  {
    _InterlockedOr(v49, 0);
    KiHaltOnAddressWakeEntireList(_InterlockedExchange64(&KiHaltOnAddressHashTable[((unsigned __int64)(v28 + 8) >> 5) & 0x7F], 0LL));
  }
LABEL_33:
  v29 = (unsigned __int8)v52;
  if ( (_DWORD)KiIrqlFlags )
  {
    v44 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v44 <= 0xFu && (unsigned __int8)v52 <= 0xFu && v44 >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v46 = CurrentPrcb->SchedulerAssist;
      v47 = ~(unsigned __int16)(v11 << ((unsigned __int8)v52 + 1));
      v48 = (v47 & v46[5]) == 0;
      v46[5] &= v47;
      if ( v48 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(v29);
  if ( v6 )
  {
    PerfLogExecutiveResourceSetOwnerPointer(v9, BugCheckParameter1);
  }
}
