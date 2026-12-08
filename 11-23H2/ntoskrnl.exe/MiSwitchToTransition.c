/*
 * XREFs of MiSwitchToTransition
 * Callers:
 *     MiReplaceRotateWithDemandZero
 * Callees:
 *     __security_check_cookie
 *     ExAcquireRundownProtectionCacheAware
 *     KeBugCheckEx
 *     KiRemoveSystemWorkPriorityKick
 *     memset
 *     MI_READ_PTE_LOCK_FREE
 *     MiAddLockedPageCharge
 *     MiAddMdlTracker
 *     MiChangePageAttributeBatch
 *     MiFlushTbList
 *     MiGetContainingPageTable
 *     MiGetEffectivePagePriorityThread
 *     MiGetPage
 *     MiGetReadyInPageBlock
 *     MiInitializePageColorBase
 *     MiInsertTbFlushEntry
 *     MiIsProbeActive
 *     MiLockPageInline
 *     MiLockPageTableInternal
 *     MiLockWorkingSetShared
 *     MiObtainFaultCharges
 *     MiPageAttributeBatchChangeNeeded
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiReleaseFreshPage
 *     MiReturnFaultCharges
 *     MiSetOriginalPtePfnFromFreeList
 *     MiSetPfnBlink
 *     MiSetPfnPteFrame
 *     MiSwizzleInvalidPte
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiWaitForFreePage
 *     MiWritePteShadow
 */

__int64 __fastcall MiSwitchToTransition(ULONG_PTR a1, __int64 a2, int a3)
{
  unsigned __int64 v5; // rsi
  __int64 v6; // rdi
  __int64 v7; // r13
  __int64 v8; // r15
  void *v9; // r14
  unsigned __int64 v10; // r11
  unsigned __int64 v11; // r12
  __int64 v12; // rbx
  signed __int32 v13; // r8d
  __int64 Page; // rax
  __int64 v15; // r14
  __int64 v16; // rbx
  unsigned __int64 v17; // r14
  unsigned __int64 v18; // r13
  unsigned __int8 v19; // al
  __int64 v20; // r11
  ULONG_PTR v21; // rbx
  unsigned __int64 v22; // rax
  ULONG_PTR BugCheckParameter4; // rdx
  __int64 v24; // rax
  unsigned __int16 v25; // cx
  __int64 v26; // r8
  __int64 v27; // rax
  __int64 v28; // r15
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rax
  char v32; // r11
  __int64 v33; // rbx
  struct _KTHREAD *v34; // rax
  __int64 v35; // rcx
  __int64 v36; // rcx
  volatile signed __int64 *v37; // rbx
  char v38; // al
  unsigned __int8 CurrentIrql; // al
  unsigned __int8 v40; // bl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v43; // eax
  bool v44; // zf
  __int64 v45; // rax
  char v46; // r15
  __int64 v47; // rbx
  BOOL HasShadow; // eax
  int v49; // eax
  unsigned __int64 v50; // rax
  __int64 v51; // r8
  unsigned int v52; // edi
  ULONG_PTR v53; // rbx
  _KPROCESS *v54; // rsi
  unsigned __int8 v56; // [rsp+30h] [rbp-D0h]
  char v57; // [rsp+31h] [rbp-CFh]
  unsigned __int8 v58; // [rsp+32h] [rbp-CEh]
  int v60; // [rsp+38h] [rbp-C8h]
  __int64 v61; // [rsp+48h] [rbp-B8h]
  unsigned __int64 v62; // [rsp+50h] [rbp-B0h]
  unsigned __int64 v63; // [rsp+50h] [rbp-B0h]
  __int64 v64; // [rsp+58h] [rbp-A8h]
  char EffectivePagePriorityThread; // [rsp+60h] [rbp-A0h]
  ULONG_PTR v66; // [rsp+68h] [rbp-98h] BYREF
  ULONG_PTR BugCheckParameter3; // [rsp+70h] [rbp-90h]
  __int64 v68; // [rsp+78h] [rbp-88h] BYREF
  __int64 ReadyInPageBlock; // [rsp+80h] [rbp-80h]
  unsigned __int64 ContainingPageTable; // [rsp+88h] [rbp-78h]
  unsigned __int64 v71; // [rsp+90h] [rbp-70h]
  unsigned __int64 v72; // [rsp+98h] [rbp-68h]
  __int128 v73; // [rsp+A0h] [rbp-60h] BYREF
  struct _KTHREAD *CurrentThread; // [rsp+B0h] [rbp-50h]
  volatile signed __int64 *v75; // [rsp+B8h] [rbp-48h]
  __int64 v76; // [rsp+C0h] [rbp-40h]
  ULONG_PTR v77; // [rsp+C8h] [rbp-38h]
  unsigned __int64 v78; // [rsp+D0h] [rbp-30h]
  _KPROCESS *Process; // [rsp+D8h] [rbp-28h]
  _QWORD v80[24]; // [rsp+E0h] [rbp-20h] BYREF

  BugCheckParameter3 = a1;
  v73 = 0LL;
  memset(v80, 0, 0xB8uLL);
  CurrentThread = KeGetCurrentThread();
  Process = CurrentThread->ApcState.Process;
  EffectivePagePriorityThread = MiGetEffectivePagePriorityThread((__int64)CurrentThread);
  ReadyInPageBlock = MiGetReadyInPageBlock(a2);
  v72 = *(_QWORD *)(a1 + 32);
  v60 = 0;
  v5 = ((v72 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v57 = 0;
  v64 = (__int64)&Process[1].ActiveProcessors.StaticBitmap[26];
  MiInitializePageColorBase((__int64)&Process[1].ActiveProcessors.StaticBitmap[26], 0, (__int64)&v73);
  v6 = 0LL;
  v7 = 0x3FFFFFFFFFLL;
  v8 = 0LL;
  v9 = *(void **)(qword_140C67488 + 8LL * *(unsigned __int16 *)(v64 + 174));
  v61 = (__int64)v9;
  v11 = MiObtainFaultCharges(v9, v10, 2);
  v71 = v11;
  v12 = 0LL;
  if ( !v11 )
  {
    goto LABEL_13;
  }
  while ( 1 )
  {
    v13 = _InterlockedExchangeAdd((volatile signed __int32 *)v73, 1u);
    Page = MiGetPage((__int64)v9, DWORD2(v73) & (unsigned int)v13 | HIDWORD(v73), 0);
    v15 = Page;
    if ( Page != -1 )
    {
      v6 = 48 * Page - 0x220000000000LL;
      if ( (unsigned int)MiPageAttributeBatchChangeNeeded(v6, a3) )
      {
        *(_QWORD *)(v6 + 16) = v8;
        v8 = v6;
      }
      MiSetPfnBlink(v6, v7, 0);
      v7 = v15;
      v9 = (void *)v61;
      ++v12;
      goto LABEL_8;
    }
    if ( v12 )
    {
      break;
    }
    v9 = (void *)v61;
    MiWaitForFreePage((_QWORD *)v61);
LABEL_8:
    if ( v12 == v11 )
    {
      goto LABEL_11;
    }
  }
  MiReturnFaultCharges(v61, v11 - v12, 0);
  v11 = v12;
  v71 = v12;
LABEL_11:
  if ( v8 )
  {
    v68 = 0LL;
    MiSetOriginalPtePfnFromFreeList((unsigned __int64 *)&v68);
    MiChangePageAttributeBatch(v8, a3, v68);
  }
LABEL_13:
  v16 = v64;
  ContainingPageTable = -1LL;
  v17 = 0LL;
  v78 = v5 + 8 * v11;
  v18 = 0LL;
  v62 = 0LL;
  v19 = MiLockWorkingSetShared(v64);
  v58 = v19;
  if ( v5 >= v5 + 8 * v11 )
  {
    goto LABEL_33;
  }
  v20 = 1LL;
  v77 = BugCheckParameter3 - ((v72 >> 9) & 0x7FFFFFFFF8LL) + 0x98000000030LL;
  while ( 2 )
  {
    if ( v18 )
    {
      if ( (v5 & 0xFFF) == 0 )
      {
        MiUnlockPageTableInternal(v16, v18);
        goto LABEL_18;
      }
    }
    else
    {
LABEL_18:
      v18 = ((v5 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      MiLockPageTableInternal(v16, v18, 0);
      ContainingPageTable = MiGetContainingPageTable(v5);
      v20 = 1LL;
    }
    if ( (unsigned int)MiIsProbeActive(v5, v20, 3) )
    {
      goto LABEL_30;
    }
    v21 = MI_READ_PTE_LOCK_FREE(v5);
    v66 = v21;
    if ( (v21 & 1) == 0 )
    {
      KeBugCheckEx(0x1Au, 0x41200uLL, v5, v21, BugCheckParameter3);
    }
    v22 = ((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v66) >> 12) & 0xFFFFFFFFFFLL;
    BugCheckParameter4 = 48 * v22 - 0x220000000000LL;
    if ( v22 > qword_140C65C60 || !_bittest64((const signed __int64 *)(48 * v22 - 0x21FFFFFFFFD8LL), 0x36u) )
    {
      goto LABEL_36;
    }
    if ( (*(_QWORD *)(BugCheckParameter4 + 8) | 0x8000000000000000uLL) == v5 )
    {
      KeBugCheckEx(0x1Au, 0x41300uLL, v5, v21, BugCheckParameter4);
    }
    v24 = *(_QWORD *)(BugCheckParameter4 + 40);
    v25 = 1;
    if ( (v24 & 0x10000000000LL) != 0 || (v24 & 0xFFFFFFFFFFLL) == 0x3FFFFFFFFELL )
    {
      v25 = 2;
    }
    if ( *(_WORD *)(BugCheckParameter4 + 32) < v25 )
    {
      KeBugCheckEx(0x1Au, 0x41301uLL, v5, v21, BugCheckParameter4);
    }
    if ( *(_WORD *)(BugCheckParameter4 + 32) <= v25 )
    {
LABEL_36:
      v75 = (volatile signed __int64 *)(v6 + 24);
      v28 = v6;
      v29 = *(_QWORD *)(v6 + 24) & 0xFFFFFFFFFFLL;
      if ( v29 == 0x3FFFFFFFFFLL )
      {
        v6 = 0LL;
      }
      else
      {
        v6 = 48 * v29 - 0x220000000000LL;
      }
      v63 = 0xAAAAAAAAAAAAAAABuLL * ((v28 + 0x220000000000LL) >> 4);
      v30 = (v21 & 0x800) != 0 ? 4 : 1;
      if ( a3 == 2 )
      {
        v30 = (unsigned int)v30 | 0x18;
      }
      else if ( !a3 )
      {
        v30 = (unsigned int)v30 | 8;
      }
      v76 = v30;
      v31 = MiSwizzleInvalidPte(32 * v30);
      v33 = ReadyInPageBlock;
      v66 = v31;
      *(_QWORD *)(v28 + 16) = v31;
      if ( !v57 )
      {
        v34 = CurrentThread;
        *(_DWORD *)(v33 + 192) |= 0x20u;
        *(_DWORD *)(v33 + 80) = 0;
        *(_QWORD *)(v33 + 88) = 0LL;
        *(_QWORD *)(v33 + 152) = v34;
        *(_QWORD *)(v33 + 248) = v28;
        v57 = v32;
      }
      MiSetPfnPteFrame(v28, ContainingPageTable);
      v56 = MiLockPageInline(v35);
      *(_BYTE *)(v28 + 34) |= 0x20u;
      if ( v33 )
      {
        v36 = v33 + 32;
      }
      else
      {
        v36 = 0LL;
      }
      v37 = v75;
      *(_QWORD *)v28 = v36;
      *v37 &= 0xC000000000000000uLL;
      MiAddLockedPageCharge(v28, 1);
      v38 = *(_BYTE *)(v28 + 34) & 0xFA;
      *(_QWORD *)(v28 + 8) = v5;
      *(_BYTE *)(v28 + 34) = v38 | 2;
      *(_BYTE *)(v28 + 35) ^= (*(_BYTE *)(v28 + 35) ^ EffectivePagePriorityThread) & 7;
      if ( ((*(_QWORD *)(v28 + 40) >> 43) & 0x3FF) != 0 )
      {
        ExAcquireRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v61 + 2432));
      }
      _InterlockedAnd64(v37, 0x7FFFFFFFFFFFFFFFuLL);
      if ( (_DWORD)KiIrqlFlags
        && (CurrentIrql = KeGetCurrentIrql(), ((unsigned __int8)KiIrqlFlags & 1) != 0)
        && CurrentIrql <= 0xFu )
      {
        v40 = v56;
        if ( v56 <= 0xFu && CurrentIrql >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = CurrentPrcb->SchedulerAssist;
          v43 = ~(unsigned __int16)(-1LL << (v56 + 1));
          v44 = (v43 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v43;
          if ( v44 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      else
      {
        v40 = v56;
      }
      __writecr8(v40);
      MiReturnFaultCharges(v61, 1uLL, 0);
      v45 = MiSwizzleInvalidPte(32 * (v76 | ((v63 & 0xFFFFFFFFFFLL) << 7) | 0x40));
      v46 = v45;
      v66 = v45;
      v47 = v45;
      if ( MiPteInShadowRange(v5) )
      {
        HasShadow = MiPteHasShadow();
        v20 = 1LL;
        if ( HasShadow )
        {
          v49 = 1;
          if ( HIBYTE(word_140C66DBC) )
          {
            goto LABEL_66;
          }
        }
        else
        {
          v49 = 0;
          if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) == 0 )
          {
            goto LABEL_66;
          }
        }
        if ( (v46 & 1) != 0 )
        {
          v47 |= 0x8000000000000000uLL;
        }
      }
      else
      {
        v49 = 0;
        v20 = 1LL;
      }
LABEL_66:
      *(_QWORD *)v5 = v47;
      if ( v49 )
      {
        MiWritePteShadow(v5);
      }
      v50 = v63;
      v17 += v20;
      v16 = v64;
      v62 = v17;
      *(_QWORD *)(v77 + v5) = v50;
      v5 += 8LL;
      if ( v5 >= v78 )
      {
        goto LABEL_30;
      }
      continue;
    }
    break;
  }
  v16 = v64;
  v60 = 1;
LABEL_30:
  if ( v18 )
  {
    MiUnlockPageTableInternal(v16, v18);
  }
  v19 = v58;
LABEL_33:
  MiUnlockWorkingSetShared(v16, v19);
  if ( v6 )
  {
    do
    {
      v26 = v6;
      v27 = *(_QWORD *)(v6 + 24) & 0xFFFFFFFFFFLL;
      if ( v27 == 0x3FFFFFFFFFLL )
      {
        v6 = 0LL;
      }
      else
      {
        v6 = 48 * v27 - 0x220000000000LL;
      }
      MiSetOriginalPtePfnFromFreeList((unsigned __int64 *)(v26 + 16));
      MiReleaseFreshPage(v51);
    }
    while ( v6 );
    v17 = v62;
    v11 = v71;
  }
  if ( v17 == v11 )
  {
    v52 = v60;
  }
  else
  {
    MiReturnFaultCharges(v61, v11 - v17, 0);
    v52 = v60;
    if ( !v17 )
    {
      v52 = 1;
    }
  }
  v53 = BugCheckParameter3;
  *(_DWORD *)(BugCheckParameter3 + 40) = (_DWORD)v17 << 12;
  if ( v17 )
  {
    v54 = Process;
    _InterlockedExchangeAdd64((volatile signed __int64 *)&Process[1].Affinity.StaticBitmap[13], v17);
    WORD2(v80[0]) = 0;
    v80[2] = 0LL;
    v80[3] = 0LL;
    LODWORD(v80[0]) = 1;
    v80[1] = 20LL;
    MiInsertTbFlushEntry((__int64)v80, v72 & 0xFFFFFFFFFFFFF000uLL, v17, 0);
    MiFlushTbList((__int64)v80);
    *(_QWORD *)(v53 + 16) = v54;
    *(_WORD *)(v53 + 10) |= 2u;
    _InterlockedExchangeAdd64((volatile signed __int64 *)&v54[1].Affinity.StaticBitmap[14], v17);
    if ( (MmTrackLockedPages & 1) != 0 )
    {
      MiAddMdlTracker(v53, v17, 4);
    }
  }
  return v52;
}
