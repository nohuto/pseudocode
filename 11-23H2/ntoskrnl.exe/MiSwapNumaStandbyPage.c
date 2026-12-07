/*
 * XREFs of MiSwapNumaStandbyPage
 * Callers:
 *     MiGetPage
 *     MiPruneStandbyPages
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeMakeKernelDirectoryTableBase
 *     KeYieldProcessorEx
 *     KiRemoveSystemWorkPriorityKick
 *     MI_READ_PTE_LOCK_FREE
 *     MiCanPageMove
 *     MiCopyPage
 *     MiCopyPfnEntryEx
 *     MiFinalizePageAttribute
 *     MiGetPfnChannel
 *     MiInsertNumaStandbyPage
 *     MiIsDecayPfn
 *     MiMapPageInHyperSpaceWorker
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiReleaseFreshPage
 *     MiReplaceStandbyLookaside
 *     MiReuseStandbyPage
 *     MiSearchNumaNodeTable
 *     MiSetOriginalPtePfnFromFreeList
 *     MiSetPfnBlink
 *     MiSetPfnIdentity
 *     MiSetPfnPteFrame
 *     MiSetPfnTbFlushStamp
 *     MiUnlinkNumaStandbyPage
 *     MiUnmapPageInHyperSpaceWorker
 *     MiUpdateTransitionPteFrame
 *     MiWritePteShadow
 */

ULONG_PTR __fastcall MiSwapNumaStandbyPage(ULONG_PTR BugCheckParameter3, unsigned int a2, int a3, char a4)
{
  ULONG_PTR v4; // r15
  __int64 v5; // rbx
  signed __int64 v6; // rcx
  __int64 v8; // rsi
  unsigned int v9; // r13d
  int v10; // r12d
  __int64 v11; // rdx
  __int64 v12; // r10
  unsigned __int8 *v13; // rax
  unsigned int v14; // edx
  __int64 v15; // r14
  int v16; // r8d
  unsigned __int8 *v17; // r9
  __int64 v18; // rcx
  unsigned __int64 v19; // r14
  unsigned __int64 v20; // rax
  _QWORD *v21; // rdi
  LONG *v22; // r13
  unsigned __int8 CurrentIrql; // si
  _DWORD *SchedulerAssist; // r9
  __int64 v25; // rdx
  ULONG_PTR v26; // r12
  unsigned __int8 v27; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *v29; // r9
  int v30; // eax
  bool v31; // zf
  __int64 v32; // rdi
  unsigned __int8 v33; // al
  struct _KPRCB *v34; // r10
  _DWORD *v35; // r9
  int v36; // eax
  __int64 v37; // rbx
  unsigned __int8 v38; // al
  struct _KPRCB *v39; // r9
  _DWORD *v40; // r8
  int v41; // eax
  unsigned __int64 v42; // rdx
  __int64 v43; // r11
  unsigned __int8 v44; // al
  struct _KPRCB *v45; // r9
  _DWORD *v46; // r8
  int v47; // eax
  ULONG_PTR v49; // r9
  volatile signed __int32 *v50; // r8
  unsigned int v51; // eax
  unsigned __int64 v52; // rcx
  __int64 v53; // r9
  ULONG_PTR v54; // rcx
  _QWORD *v55; // r8
  ULONG_PTR v56; // r9
  __int64 v57; // r10
  __int64 updated; // rax
  __int64 v59; // r8
  BOOL IsDecayPfn; // eax
  __int64 v61; // r10
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // r13
  __int64 v65; // rbx
  _QWORD *v66; // r14
  __int64 v67; // rax
  __int64 v68; // rbx
  int v69; // eax
  char v70; // bl
  __int64 v71; // r15
  char v72; // al
  unsigned __int8 v73; // al
  struct _KPRCB *v74; // rax
  _DWORD *v75; // r9
  int v76; // edx
  signed __int32 v77[8]; // [rsp+0h] [rbp-B8h] BYREF
  int v78; // [rsp+20h] [rbp-98h]
  unsigned __int8 *v79; // [rsp+28h] [rbp-90h]
  int v80; // [rsp+30h] [rbp-88h]
  unsigned __int64 v81; // [rsp+38h] [rbp-80h]
  _QWORD *v82; // [rsp+40h] [rbp-78h]
  __int64 v83; // [rsp+48h] [rbp-70h]
  __int64 v84; // [rsp+50h] [rbp-68h]
  int v85; // [rsp+58h] [rbp-60h] BYREF
  unsigned __int8 *v86; // [rsp+60h] [rbp-58h]
  signed __int64 v87; // [rsp+68h] [rbp-50h]
  __int64 v88; // [rsp+70h] [rbp-48h]
  int SpinLock; // [rsp+C0h] [rbp+8h]
  LONG *SpinLocka; // [rsp+C0h] [rbp+8h]
  int v91; // [rsp+C8h] [rbp+10h]

  v4 = BugCheckParameter3;
  v5 = a2;
  v6 = 48 * BugCheckParameter3;
  v87 = v6;
  v8 = v6 - 0x220000000000LL;
  v9 = 0;
  v10 = 0;
  v11 = (*(_QWORD *)(v6 - 0x220000000000LL + 40) >> 43) & 0x3FFLL;
  v84 = v6 - 0x220000000000LL;
  v12 = *(_QWORD *)(qword_140C67488 + 8 * v11);
  v13 = 0LL;
  v14 = MmNumberOfChannels;
  v83 = v12;
  v91 = 0;
  v15 = *(_QWORD *)(v12 + 16) + 25408 * v5;
  v88 = v15;
  v79 = 0LL;
  SpinLock = 0;
  v16 = *(_DWORD *)(v15 + 23000) & 1;
  v78 = MmNumberOfChannels;
  v80 = v16;
  if ( (unsigned int)MmNumberOfChannels > 1 )
  {
    v13 = (unsigned __int8 *)(v15 + 23033);
    v79 = (unsigned __int8 *)(v15 + 23033);
    if ( v16 )
    {
      if ( (a4 & 0x20) != 0 )
      {
        v14 = 1;
        v91 = a3;
        v78 = 1;
        v9 = a3;
        v13 = 0LL;
      }
      else
      {
        if ( (a4 & 8) == 0 )
        {
          goto LABEL_10;
        }
        v13 = (unsigned __int8 *)(v15 + 23037);
      }
      v79 = v13;
    }
    else
    {
      if ( *((_DWORD *)MiSearchNumaNodeTable(0xAAAAAAAAAAAAAAABuLL * (v6 >> 4)) + 2) == (_DWORD)v5 )
      {
        return v4;
      }
      v13 = v79;
      v10 = a3;
      v6 = v87;
      v14 = v78;
      v16 = v80;
      v12 = v83;
      SpinLock = a3;
    }
  }
LABEL_10:
  v17 = &v13[v14];
  v86 = v17;
  while ( 1 )
  {
    if ( v13 )
    {
      if ( v16 )
      {
        v9 = *v13;
        v91 = v9;
        if ( *((_DWORD *)MiSearchNumaNodeTable(0xAAAAAAAAAAAAAAABuLL * (v6 >> 4)) + 2) == (_DWORD)v5
          && v9 == (unsigned int)MiGetPfnChannel(v8) )
        {
          return v4;
        }
        v12 = v83;
        v17 = v86;
      }
      else
      {
        v9 = v10;
        v91 = v10;
        v10 = v10 + 1 < v14 ? v10 + 1 : 0;
        SpinLock = v10;
      }
    }
    v81 = v12 + 3648;
    v18 = v15 + 704LL * v9;
    v19 = v12 + 2944;
    if ( v12 + 2944 < (unsigned __int64)(v12 + 3648) )
    {
      break;
    }
LABEL_53:
    v13 = v79 + 1;
    v79 = v13;
    if ( v13 >= v17 )
    {
      return v4;
    }
    v15 = v88;
    v6 = v87;
    v14 = v78;
    v16 = v80;
  }
  v20 = v81;
  v21 = (_QWORD *)(v18 + 3272);
  v82 = (_QWORD *)(v18 + 3272);
  v22 = (LONG *)(v12 + 2976);
  while ( *v21 == 0x3FFFFFFFFFLL )
  {
LABEL_51:
    v21 += 11;
    v19 += 88LL;
    v22 += 22;
    v82 = v21;
    if ( v19 >= v20 )
    {
      v8 = v84;
      v10 = SpinLock;
      v9 = v91;
      v17 = v86;
      v12 = v83;
      goto LABEL_53;
    }
  }
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql == 2 )
    {
      LODWORD(v25) = 4;
    }
    else
    {
      v25 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v25;
  }
  ExAcquireSpinLockExclusiveAtDpcLevel(v22);
  v26 = *v21;
  if ( *v21 == 0x3FFFFFFFFFLL )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v22);
    if ( (_DWORD)KiIrqlFlags )
    {
      v27 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v27 <= 0xFu && CurrentIrql <= 0xFu && v27 >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        v29 = CurrentPrcb->SchedulerAssist;
        v30 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
        v31 = (v30 & v29[5]) == 0;
        v29[5] &= v30;
        if ( v31 )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
    }
LABEL_50:
    __writecr8(CurrentIrql);
    v20 = v81;
    goto LABEL_51;
  }
  v32 = 48 * v26 - 0x220000000000LL;
  if ( !_interlockedbittestandset64((volatile signed __int32 *)(v32 + 24), 0x3FuLL) )
  {
    goto LABEL_55;
  }
  ExReleaseSpinLockExclusiveFromDpcLevel(v22);
  v85 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v32 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v85);
    }
    while ( *(__int64 *)(v32 + 24) < 0 );
  }
  if ( (*(_BYTE *)(v32 + 34) & 7) != 2 )
  {
LABEL_42:
    _InterlockedAnd64((volatile signed __int64 *)(v32 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( (_DWORD)KiIrqlFlags )
    {
      v33 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v33 <= 0xFu && CurrentIrql <= 0xFu && v33 >= 2u )
      {
        v34 = KeGetCurrentPrcb();
        v35 = v34->SchedulerAssist;
        v36 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
        v31 = (v36 & v35[5]) == 0;
        v35[5] &= v36;
        if ( v31 )
        {
          KiRemoveSystemWorkPriorityKick(v34);
        }
      }
    }
    v19 -= 88LL;
    v22 -= 22;
    v21 = v82 - 11;
    goto LABEL_50;
  }
  ExAcquireSpinLockExclusiveAtDpcLevel(v22);
  if ( v26 != *v82 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v22);
    goto LABEL_42;
  }
LABEL_55:
  v37 = v84;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(v84 + 24), 0x3FuLL) )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v19 + 32));
    _InterlockedAnd64((volatile signed __int64 *)(v32 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( (_DWORD)KiIrqlFlags )
    {
      v38 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v38 <= 0xFu && CurrentIrql <= 0xFu && v38 >= 2u )
      {
        v39 = KeGetCurrentPrcb();
        v40 = v39->SchedulerAssist;
        v41 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
        v31 = (v41 & v40[5]) == 0;
        v40[5] &= v41;
        if ( v31 )
        {
          KiRemoveSystemWorkPriorityKick(v39);
        }
      }
    }
    goto LABEL_72;
  }
  if ( MiCanPageMove(48 * v26 - 0x220000000000LL) )
  {
    if ( dword_140C67F0C != 1 )
    {
      goto LABEL_84;
    }
    v49 = v26 & 0x1F;
    v42 = 1LL;
    v50 = (volatile signed __int32 *)(*((_QWORD *)&xmmword_140C67F60 + 1) + 4 * (v26 >> 5));
    if ( v49 + 1 > 0x20 )
    {
      if ( (v26 & 0x1F) != 0 )
      {
        _InterlockedOr(v50++, ((1 << (32 - (v26 & 0x1F))) - 1) << v49);
        v42 = 1LL - (32 - (unsigned int)(v26 & 0x1F));
        if ( v42 >= 0x20 )
        {
          v52 = v42 >> 5;
          v42 += -32LL * (v42 >> 5);
          do
          {
            *v50++ = -1;
            --v52;
          }
          while ( v52 );
        }
        if ( !v42 )
        {
LABEL_84:
          v53 = *(_QWORD *)v32 & 0xFFFFFFFFFFLL;
          v54 = *(_QWORD *)(v32 + 24) & 0xFFFFFFFFFFLL;
          if ( (*(_BYTE *)(v32 + 35) & 8) != 0 )
          {
            if ( MiIsDecayPfn(v54, v42, 48 * v54 - 0x220000000000LL, v53) )
            {
              updated = MiUpdateTransitionPteFrame(v55[2], v4);
              *(_QWORD *)(v59 + 16) = updated;
            }
            else
            {
              *v55 ^= v57 & (*v55 ^ v4);
            }
            IsDecayPfn = MiIsDecayPfn(v56);
            v62 = v4;
            v63 = v61;
            if ( IsDecayPfn )
            {
              MiSetPfnPteFrame(v61, v4);
              goto LABEL_97;
            }
          }
          else
          {
            if ( v54 == v43 )
            {
              *(_QWORD *)(v19 + 16) = v4;
            }
            else
            {
              *(_QWORD *)(48 * v54 - 0x220000000000LL) ^= (*(_QWORD *)(48 * v54 - 0x220000000000LL) ^ v4) & 0xFFFFFFFFFFLL;
            }
            if ( v53 == v43 )
            {
              *(_QWORD *)(v19 + 24) = v4;
LABEL_97:
              MiUnlinkNumaStandbyPage(48 * v26 - 0x220000000000LL);
              MiFinalizePageAttribute(v37, *(unsigned __int8 *)(v32 + 34) >> 6, 1);
              MiReplaceStandbyLookaside(v26, 0xFFFFFFFFFFFFFFFFuLL, 0);
              MiCopyPfnEntryEx(v37, (__int128 *)(48 * v26 - 0x220000000000LL));
              MiInsertNumaStandbyPage(v37, 0LL);
              _InterlockedOr(v77, 0);
              if ( (((unsigned __int8)KiTbFlushTimeStamp ^ (*(_QWORD *)(v37 + 24) >> 59)) & 7) != 0 )
              {
                MiSetPfnTbFlushStamp(v37, KiTbFlushTimeStamp, 1);
              }
              SpinLocka = (LONG *)(v19 + 32);
              ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v19 + 32));
              v64 = *(_QWORD *)(v32 + 40) & 0xFFFFFFFFFFLL;
              if ( v64 == v26 )
              {
                v65 = *(_QWORD *)(v32 + 8);
                MiSetPfnPteFrame(v84, v4);
                *(_QWORD *)((v65 | 0x8000000000000000uLL) - 1392) = KeMakeKernelDirectoryTableBase(v4 << 12);
                v66 = (_QWORD *)(*(_QWORD *)(v32 + 8) | 0x8000000000000000uLL);
              }
              else
              {
                v66 = (_QWORD *)(MiMapPageInHyperSpaceWorker(*(_QWORD *)(v32 + 40) & 0xFFFFFFFFFFLL, 0LL, 0x80000000)
                               + 8LL * ((*(_DWORD *)(v32 + 8) >> 3) & 0x1FF));
              }
              v67 = MI_READ_PTE_LOCK_FREE((unsigned __int64)v66);
              v68 = MiUpdateTransitionPteFrame(v67, v4);
              if ( MiPteInShadowRange((unsigned __int64)v66) )
              {
                if ( MiPteHasShadow() )
                {
                  v69 = 1;
                  if ( !HIBYTE(word_140C66DBC) && (v68 & 1) != 0 )
                  {
                    v68 |= 0x8000000000000000uLL;
                  }
                  goto LABEL_111;
                }
                if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
                  && (v68 & 1) != 0 )
                {
                  v68 |= 0x8000000000000000uLL;
                }
              }
              v69 = 0;
LABEL_111:
              *v66 = v68;
              if ( v69 )
              {
                MiWritePteShadow((__int64)v66, v68);
              }
              if ( v64 != v26 )
              {
                MiUnmapPageInHyperSpaceWorker((unsigned __int64)v66, 0x11u, 0x80000000LL);
              }
              MiCopyPage(v4, v26, 6);
              _InterlockedOr(v77, 0);
              v70 = KiTbFlushTimeStamp;
              v71 = v84;
              if ( (((unsigned __int8)KiTbFlushTimeStamp ^ (*(_QWORD *)(v84 + 24) >> 59)) & 7) != 0 )
              {
                ExAcquireSpinLockExclusiveAtDpcLevel(SpinLocka);
                MiSetPfnTbFlushStamp(v71, v70, 1);
                ExReleaseSpinLockExclusiveFromDpcLevel(SpinLocka);
              }
              _InterlockedAnd64((volatile signed __int64 *)(v71 + 24), 0x7FFFFFFFFFFFFFFFuLL);
              v72 = *(_BYTE *)(v32 + 34);
              *(_QWORD *)(v32 + 40) &= ~0x8000000000000000uLL;
              *(_BYTE *)(v32 + 34) = v72 & 0xC7;
              *(_BYTE *)(v32 + 35) &= ~0x20u;
              _InterlockedOr(v77, 0);
              MiSetPfnTbFlushStamp(48 * v26 - 0x220000000000LL, KiTbFlushTimeStamp, 1);
              *(_QWORD *)v32 = 0LL;
              MiSetPfnBlink(48 * v26 - 0x220000000000LL, 0LL, 1);
              *(_BYTE *)(v32 + 34) = *(_BYTE *)(v32 + 34) & 0xF8 | 5;
              *(_QWORD *)(v32 + 16) = ZeroPte;
              MiSetOriginalPtePfnFromFreeList((unsigned __int64 *)(v32 + 16));
              *(_BYTE *)(v32 + 35) &= ~8u;
              MiSetPfnIdentity(48 * v26 - 0x220000000000LL, 0);
              *(_BYTE *)(v32 + 35) &= 0xF8u;
              _InterlockedAnd64((volatile signed __int64 *)(v32 + 24), 0x7FFFFFFFFFFFFFFFuLL);
              if ( (_DWORD)KiIrqlFlags )
              {
                v73 = KeGetCurrentIrql();
                if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v73 <= 0xFu && CurrentIrql <= 0xFu && v73 >= 2u )
                {
                  v74 = KeGetCurrentPrcb();
                  v75 = v74->SchedulerAssist;
                  v76 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
                  v31 = (v76 & v75[5]) == 0;
                  v75[5] &= v76;
                  if ( v31 )
                  {
                    KiRemoveSystemWorkPriorityKick(v74);
                  }
                }
              }
              __writecr8(CurrentIrql);
              return v26;
            }
            v63 = 48 * v53 - 0x220000000000LL;
            v62 = v4;
          }
          MiSetPfnBlink(v63, v62, 0);
          goto LABEL_97;
        }
      }
      v51 = (1 << v42) - 1;
    }
    else
    {
      v51 = 1 << v49;
    }
    _InterlockedOr(v50, v51);
    goto LABEL_84;
  }
  _InterlockedAnd64((volatile signed __int64 *)(v84 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v19 + 32));
  MiReuseStandbyPage(48 * v26 - 0x220000000000LL);
  _InterlockedAnd64((volatile signed __int64 *)(v32 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  MiReleaseFreshPage(v84);
  if ( (_DWORD)KiIrqlFlags )
  {
    v44 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v44 <= 0xFu && CurrentIrql <= 0xFu && v44 >= 2u )
    {
      v45 = KeGetCurrentPrcb();
      v46 = v45->SchedulerAssist;
      v47 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
      v31 = (v47 & v46[5]) == 0;
      v46[5] &= v47;
      if ( v31 )
      {
        KiRemoveSystemWorkPriorityKick(v45);
      }
    }
  }
  v4 = v26;
LABEL_72:
  __writecr8(CurrentIrql);
  return v4;
}
