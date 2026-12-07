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

__int64 __fastcall MiSwitchToTransition(ULONG_PTR a1, __int64 a2, unsigned int a3)
{
  unsigned __int64 v5; // rsi
  __int64 v6; // rdi
  __int64 v7; // r13
  unsigned __int64 v8; // r15
  void *v9; // r14
  __int64 v10; // r9
  unsigned __int64 v11; // r11
  unsigned __int64 v12; // r12
  __int64 v13; // rbx
  signed __int32 v14; // r8d
  __int64 Page; // rax
  __int64 v16; // r14
  __int64 v17; // rbx
  unsigned __int64 v18; // r14
  unsigned __int64 v19; // r13
  unsigned __int8 v20; // al
  __int64 v21; // r11
  ULONG_PTR v22; // rbx
  unsigned __int64 v23; // rax
  ULONG_PTR BugCheckParameter4; // rdx
  __int64 v25; // rax
  unsigned __int16 v26; // cx
  __int64 v27; // r8
  __int64 v28; // rax
  __int64 v29; // r15
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rax
  char v33; // r11
  __int64 v34; // rbx
  struct _KTHREAD *v35; // rax
  __int64 v36; // rcx
  __int64 v37; // rcx
  volatile signed __int64 *v38; // rbx
  char v39; // al
  unsigned __int8 CurrentIrql; // al
  unsigned __int8 v41; // bl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v44; // eax
  bool v45; // zf
  __int64 v46; // rax
  char v47; // r15
  __int64 v48; // rbx
  BOOL HasShadow; // eax
  int v50; // eax
  unsigned __int64 v51; // rax
  __int64 v52; // r8
  unsigned int v53; // edi
  ULONG_PTR v54; // rbx
  _KPROCESS *v55; // rsi
  unsigned __int8 v57; // [rsp+30h] [rbp-D0h]
  char v58; // [rsp+31h] [rbp-CFh]
  unsigned __int8 v59; // [rsp+32h] [rbp-CEh]
  int v61; // [rsp+38h] [rbp-C8h]
  __int64 v62; // [rsp+48h] [rbp-B8h]
  unsigned __int64 v63; // [rsp+50h] [rbp-B0h]
  unsigned __int64 v64; // [rsp+50h] [rbp-B0h]
  __int64 v65; // [rsp+58h] [rbp-A8h]
  char EffectivePagePriorityThread; // [rsp+60h] [rbp-A0h]
  ULONG_PTR v67; // [rsp+68h] [rbp-98h] BYREF
  ULONG_PTR BugCheckParameter3; // [rsp+70h] [rbp-90h]
  unsigned __int64 v69; // [rsp+78h] [rbp-88h] BYREF
  __int64 ReadyInPageBlock; // [rsp+80h] [rbp-80h]
  unsigned __int64 ContainingPageTable; // [rsp+88h] [rbp-78h]
  unsigned __int64 v72; // [rsp+90h] [rbp-70h]
  unsigned __int64 v73; // [rsp+98h] [rbp-68h]
  __int128 v74; // [rsp+A0h] [rbp-60h] BYREF
  struct _KTHREAD *CurrentThread; // [rsp+B0h] [rbp-50h]
  volatile signed __int64 *v76; // [rsp+B8h] [rbp-48h]
  __int64 v77; // [rsp+C0h] [rbp-40h]
  ULONG_PTR v78; // [rsp+C8h] [rbp-38h]
  unsigned __int64 v79; // [rsp+D0h] [rbp-30h]
  _KPROCESS *Process; // [rsp+D8h] [rbp-28h]
  _QWORD v81[24]; // [rsp+E0h] [rbp-20h] BYREF

  BugCheckParameter3 = a1;
  v74 = 0LL;
  memset(v81, 0, 0xB8uLL);
  CurrentThread = KeGetCurrentThread();
  Process = CurrentThread->ApcState.Process;
  EffectivePagePriorityThread = MiGetEffectivePagePriorityThread((__int64)CurrentThread);
  ReadyInPageBlock = MiGetReadyInPageBlock(a2);
  v73 = *(_QWORD *)(a1 + 32);
  v61 = 0;
  v5 = ((v73 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v58 = 0;
  v65 = (__int64)&Process[1].ActiveProcessors.StaticBitmap[26];
  MiInitializePageColorBase((__int64)&Process[1].ActiveProcessors.StaticBitmap[26], 0, (__int64)&v74);
  v6 = 0LL;
  v7 = 0x3FFFFFFFFFLL;
  v8 = 0LL;
  v9 = *(void **)(qword_140C67488 + 8LL * *(unsigned __int16 *)(v65 + 174));
  v62 = (__int64)v9;
  v12 = MiObtainFaultCharges(v9, v11, 2, v10);
  v72 = v12;
  v13 = 0LL;
  if ( !v12 )
  {
    goto LABEL_13;
  }
  while ( 1 )
  {
    v14 = _InterlockedExchangeAdd((volatile signed __int32 *)v74, 1u);
    Page = MiGetPage((__int64)v9, DWORD2(v74) & (unsigned int)v14 | HIDWORD(v74), 0);
    v16 = Page;
    if ( Page != -1 )
    {
      v6 = 48 * Page - 0x220000000000LL;
      if ( (unsigned int)MiPageAttributeBatchChangeNeeded(v6, a3) )
      {
        *(_QWORD *)(v6 + 16) = v8;
        v8 = v6;
      }
      MiSetPfnBlink(v6, v7, 0);
      v7 = v16;
      v9 = (void *)v62;
      ++v13;
      goto LABEL_8;
    }
    if ( v13 )
    {
      break;
    }
    v9 = (void *)v62;
    MiWaitForFreePage((_QWORD *)v62);
LABEL_8:
    if ( v13 == v12 )
    {
      goto LABEL_11;
    }
  }
  MiReturnFaultCharges(v62, v12 - v13, 0LL);
  v12 = v13;
  v72 = v13;
LABEL_11:
  if ( v8 )
  {
    v69 = 0LL;
    MiSetOriginalPtePfnFromFreeList(&v69);
    MiChangePageAttributeBatch(v8, a3, v69);
  }
LABEL_13:
  v17 = v65;
  ContainingPageTable = -1LL;
  v18 = 0LL;
  v79 = v5 + 8 * v12;
  v19 = 0LL;
  v63 = 0LL;
  v20 = MiLockWorkingSetShared(v65);
  v59 = v20;
  if ( v5 >= v5 + 8 * v12 )
  {
    goto LABEL_33;
  }
  v21 = 1LL;
  v78 = BugCheckParameter3 - ((v73 >> 9) & 0x7FFFFFFFF8LL) + 0x98000000030LL;
  while ( 2 )
  {
    if ( v19 )
    {
      if ( (v5 & 0xFFF) == 0 )
      {
        MiUnlockPageTableInternal(v17, v19);
        goto LABEL_18;
      }
    }
    else
    {
LABEL_18:
      v19 = ((v5 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      MiLockPageTableInternal(v17, v19, 0);
      ContainingPageTable = MiGetContainingPageTable(v5);
      v21 = 1LL;
    }
    if ( (unsigned int)MiIsProbeActive(v5, v21, 3) )
    {
      goto LABEL_30;
    }
    v22 = MI_READ_PTE_LOCK_FREE(v5);
    v67 = v22;
    if ( (v22 & 1) == 0 )
    {
      KeBugCheckEx(0x1Au, 0x41200uLL, v5, v22, BugCheckParameter3);
    }
    v23 = ((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v67) >> 12) & 0xFFFFFFFFFFLL;
    BugCheckParameter4 = 48 * v23 - 0x220000000000LL;
    if ( v23 > qword_140C65C60 || !_bittest64((const signed __int64 *)(48 * v23 - 0x21FFFFFFFFD8LL), 0x36u) )
    {
      goto LABEL_36;
    }
    if ( (*(_QWORD *)(BugCheckParameter4 + 8) | 0x8000000000000000uLL) == v5 )
    {
      KeBugCheckEx(0x1Au, 0x41300uLL, v5, v22, BugCheckParameter4);
    }
    v25 = *(_QWORD *)(BugCheckParameter4 + 40);
    v26 = 1;
    if ( (v25 & 0x10000000000LL) != 0 || (v25 & 0xFFFFFFFFFFLL) == 0x3FFFFFFFFELL )
    {
      v26 = 2;
    }
    if ( *(_WORD *)(BugCheckParameter4 + 32) < v26 )
    {
      KeBugCheckEx(0x1Au, 0x41301uLL, v5, v22, BugCheckParameter4);
    }
    if ( *(_WORD *)(BugCheckParameter4 + 32) <= v26 )
    {
LABEL_36:
      v76 = (volatile signed __int64 *)(v6 + 24);
      v29 = v6;
      v30 = *(_QWORD *)(v6 + 24) & 0xFFFFFFFFFFLL;
      if ( v30 == 0x3FFFFFFFFFLL )
      {
        v6 = 0LL;
      }
      else
      {
        v6 = 48 * v30 - 0x220000000000LL;
      }
      v64 = 0xAAAAAAAAAAAAAAABuLL * ((v29 + 0x220000000000LL) >> 4);
      v31 = (v22 & 0x800) != 0 ? 4 : 1;
      if ( a3 == 2 )
      {
        v31 = (unsigned int)v31 | 0x18;
      }
      else if ( !a3 )
      {
        v31 = (unsigned int)v31 | 8;
      }
      v77 = v31;
      v32 = MiSwizzleInvalidPte(32 * v31);
      v34 = ReadyInPageBlock;
      v67 = v32;
      *(_QWORD *)(v29 + 16) = v32;
      if ( !v58 )
      {
        v35 = CurrentThread;
        *(_DWORD *)(v34 + 192) |= 0x20u;
        *(_DWORD *)(v34 + 80) = 0;
        *(_QWORD *)(v34 + 88) = 0LL;
        *(_QWORD *)(v34 + 152) = v35;
        *(_QWORD *)(v34 + 248) = v29;
        v58 = v33;
      }
      MiSetPfnPteFrame(v29, ContainingPageTable);
      v57 = MiLockPageInline(v36);
      *(_BYTE *)(v29 + 34) |= 0x20u;
      if ( v34 )
      {
        v37 = v34 + 32;
      }
      else
      {
        v37 = 0LL;
      }
      v38 = v76;
      *(_QWORD *)v29 = v37;
      *v38 &= 0xC000000000000000uLL;
      MiAddLockedPageCharge(v29, 1);
      v39 = *(_BYTE *)(v29 + 34) & 0xFA;
      *(_QWORD *)(v29 + 8) = v5;
      *(_BYTE *)(v29 + 34) = v39 | 2;
      *(_BYTE *)(v29 + 35) ^= (*(_BYTE *)(v29 + 35) ^ EffectivePagePriorityThread) & 7;
      if ( ((*(_QWORD *)(v29 + 40) >> 43) & 0x3FF) != 0 )
      {
        ExAcquireRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v62 + 2432));
      }
      _InterlockedAnd64(v38, 0x7FFFFFFFFFFFFFFFuLL);
      if ( (_DWORD)KiIrqlFlags
        && (CurrentIrql = KeGetCurrentIrql(), ((unsigned __int8)KiIrqlFlags & 1) != 0)
        && CurrentIrql <= 0xFu )
      {
        v41 = v57;
        if ( v57 <= 0xFu && CurrentIrql >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = CurrentPrcb->SchedulerAssist;
          v44 = ~(unsigned __int16)(-1LL << (v57 + 1));
          v45 = (v44 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v44;
          if ( v45 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      else
      {
        v41 = v57;
      }
      __writecr8(v41);
      MiReturnFaultCharges(v62, 1uLL, 0LL);
      v46 = MiSwizzleInvalidPte(32 * (v77 | ((v64 & 0xFFFFFFFFFFLL) << 7) | 0x40));
      v47 = v46;
      v67 = v46;
      v48 = v46;
      if ( MiPteInShadowRange(v5) )
      {
        HasShadow = MiPteHasShadow();
        v21 = 1LL;
        if ( HasShadow )
        {
          v50 = 1;
          if ( HIBYTE(word_140C66DBC) )
          {
            goto LABEL_66;
          }
        }
        else
        {
          v50 = 0;
          if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) == 0 )
          {
            goto LABEL_66;
          }
        }
        if ( (v47 & 1) != 0 )
        {
          v48 |= 0x8000000000000000uLL;
        }
      }
      else
      {
        v50 = 0;
        v21 = 1LL;
      }
LABEL_66:
      *(_QWORD *)v5 = v48;
      if ( v50 )
      {
        MiWritePteShadow(v5, v48);
      }
      v51 = v64;
      v18 += v21;
      v17 = v65;
      v63 = v18;
      *(_QWORD *)(v78 + v5) = v51;
      v5 += 8LL;
      if ( v5 >= v79 )
      {
        goto LABEL_30;
      }
      continue;
    }
    break;
  }
  v17 = v65;
  v61 = 1;
LABEL_30:
  if ( v19 )
  {
    MiUnlockPageTableInternal(v17, v19);
  }
  v20 = v59;
LABEL_33:
  MiUnlockWorkingSetShared(v17, v20);
  if ( v6 )
  {
    do
    {
      v27 = v6;
      v28 = *(_QWORD *)(v6 + 24) & 0xFFFFFFFFFFLL;
      if ( v28 == 0x3FFFFFFFFFLL )
      {
        v6 = 0LL;
      }
      else
      {
        v6 = 48 * v28 - 0x220000000000LL;
      }
      MiSetOriginalPtePfnFromFreeList((unsigned __int64 *)(v27 + 16));
      MiReleaseFreshPage(v52);
    }
    while ( v6 );
    v18 = v63;
    v12 = v72;
  }
  if ( v18 == v12 )
  {
    v53 = v61;
  }
  else
  {
    MiReturnFaultCharges(v62, v12 - v18, 0LL);
    v53 = v61;
    if ( !v18 )
    {
      v53 = 1;
    }
  }
  v54 = BugCheckParameter3;
  *(_DWORD *)(BugCheckParameter3 + 40) = (_DWORD)v18 << 12;
  if ( v18 )
  {
    v55 = Process;
    _InterlockedExchangeAdd64((volatile signed __int64 *)&Process[1].Affinity.StaticBitmap[13], v18);
    WORD2(v81[0]) = 0;
    v81[2] = 0LL;
    v81[3] = 0LL;
    LODWORD(v81[0]) = 1;
    v81[1] = 20LL;
    MiInsertTbFlushEntry((__int64)v81, v73 & 0xFFFFFFFFFFFFF000uLL, v18, 0);
    MiFlushTbList((__int64)v81);
    *(_QWORD *)(v54 + 16) = v55;
    *(_WORD *)(v54 + 10) |= 2u;
    _InterlockedExchangeAdd64((volatile signed __int64 *)&v55[1].Affinity.StaticBitmap[14], v18);
    if ( (MmTrackLockedPages & 1) != 0 )
    {
      MiAddMdlTracker(v54, v18, 4);
    }
  }
  return v53;
}
