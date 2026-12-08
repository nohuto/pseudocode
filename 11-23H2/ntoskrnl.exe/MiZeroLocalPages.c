/*
 * XREFs of MiZeroLocalPages
 * Callers:
 *     MiZeroNodePages
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     HvlNotifyLongSpinWait
 *     KeBugCheckEx
 *     KeQueryPerformanceCounter
 *     KeYieldProcessorEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiRemoveSystemWorkPriorityKick
 *     MiFinalizePageAttribute
 *     MiGetHugePageToZero
 *     MiGetLeafVa
 *     MiGetUltraMapping
 *     MiPteHasShadow
 *     MiReadyToZeroNextLargePage
 *     MiReassessZeroThreads
 *     MiReferencePageRuns
 *     MiRemoveFaultNode
 *     MiSetZeroPageThreadPriority
 *     MiUnlinkNodeLargePages
 *     MiUserPdeOrAbove
 *     MiWritePteShadow
 *     MiZeroPage
 *     RtlAvlInsertNodeEx
 */

__int64 __fastcall MiZeroLocalPages(unsigned __int64 a1)
{
  unsigned __int64 v1; // rdi
  int v2; // r12d
  __int64 v3; // r14
  __int64 v4; // r13
  _QWORD *v5; // rsi
  unsigned int v6; // r15d
  LARGE_INTEGER v7; // rax
  LARGE_INTEGER v8; // rax
  __int64 v9; // rax
  int HugePageToZero; // eax
  unsigned int v11; // eax
  __int64 v12; // r14
  int v13; // eax
  unsigned int v14; // ecx
  int v15; // r13d
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rdx
  unsigned int v19; // r12d
  unsigned __int64 v20; // rdi
  __int64 v21; // r15
  unsigned __int8 CurrentIrql; // si
  _DWORD *SchedulerAssist; // r9
  __int64 v24; // rdx
  int v25; // ebx
  char v26; // cl
  unsigned __int8 v27; // cl
  struct _KPRCB *v28; // r10
  _DWORD *v29; // r9
  int v30; // eax
  bool v31; // zf
  unsigned __int8 v32; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *v34; // r9
  int v35; // eax
  int v36; // ebx
  __int64 v37; // rcx
  unsigned __int64 v38; // rax
  char v39; // cl
  struct _KTHREAD *v40; // rbx
  bool v41; // r8
  _QWORD *v42; // rdx
  __int64 *v43; // rcx
  unsigned __int8 v44; // cl
  struct _KPRCB *v45; // r10
  _DWORD *v46; // r9
  int v47; // eax
  unsigned __int64 v48; // r12
  __int64 v49; // rbx
  unsigned __int64 UltraMapping; // rsi
  __int64 v51; // r13
  _DWORD *v52; // r9
  __int64 v53; // rdx
  unsigned __int8 v54; // al
  struct _KPRCB *v55; // r10
  _DWORD *v56; // r9
  int v57; // eax
  char v58; // al
  int v59; // ecx
  int v60; // r15d
  int v61; // r15d
  unsigned __int64 v62; // rsi
  unsigned __int64 v63; // rcx
  unsigned __int64 v64; // r9
  unsigned __int64 v65; // rdi
  unsigned __int64 v66; // rbx
  unsigned __int64 v67; // r10
  unsigned __int64 LeafVa; // rdi
  int v69; // eax
  unsigned __int64 v70; // rcx
  unsigned __int64 v71; // rbx
  int v72; // r15d
  int v73; // eax
  __int64 v74; // rbx
  unsigned int v75; // r11d
  unsigned __int64 v76; // rbx
  unsigned __int64 v77; // rdi
  __int64 v78; // rax
  unsigned __int64 *v79; // r8
  unsigned __int64 v80; // rdx
  unsigned __int64 v81; // rcx
  __int64 v82; // rax
  __int64 v83; // rax
  unsigned __int8 v84; // al
  struct _KPRCB *v85; // r10
  _DWORD *v86; // r9
  int v87; // eax
  __int64 v88; // rdx
  __int64 v89; // rax
  LARGE_INTEGER v90; // rax
  LARGE_INTEGER v91; // rax
  __int64 v92; // rcx
  unsigned __int64 v93; // rbx
  unsigned __int8 v94; // al
  struct _KPRCB *v95; // r9
  _DWORD *v96; // r8
  int v97; // eax
  int v98; // edx
  signed __int32 v100[8]; // [rsp+0h] [rbp-108h] BYREF
  LARGE_INTEGER v101; // [rsp+50h] [rbp-B8h]
  __int64 v102; // [rsp+58h] [rbp-B0h]
  __int64 v103; // [rsp+60h] [rbp-A8h]
  unsigned __int64 v104; // [rsp+68h] [rbp-A0h]
  __int64 v105; // [rsp+70h] [rbp-98h]
  int v106; // [rsp+78h] [rbp-90h] BYREF
  int v107; // [rsp+7Ch] [rbp-8Ch]
  _QWORD *v108; // [rsp+80h] [rbp-88h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+88h] [rbp-80h] BYREF
  LARGE_INTEGER v110; // [rsp+90h] [rbp-78h] BYREF
  __int64 v111; // [rsp+98h] [rbp-70h]
  LARGE_INTEGER v112; // [rsp+A0h] [rbp-68h] BYREF
  LARGE_INTEGER v113; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v114; // [rsp+B0h] [rbp-58h]
  struct _KTHREAD *CurrentThread; // [rsp+C0h] [rbp-48h]
  unsigned int v117; // [rsp+118h] [rbp+10h]
  int v118; // [rsp+120h] [rbp+18h]
  int v119; // [rsp+128h] [rbp+20h] BYREF

  v1 = a1;
  CurrentThread = KeGetCurrentThread();
  v2 = 0;
  v119 = 0;
  v118 = 0;
  *((_DWORD *)&CurrentThread[1].SwapListEntry + 3) |= 0x400u;
  v3 = *(_QWORD *)(a1 + 88);
  v114 = v3;
  v4 = *(_QWORD *)(v3 + 168);
  v111 = v4;
  v5 = *(_QWORD **)(v4 + 48);
  v108 = v5;
  v107 = MiSetZeroPageThreadPriority(a1, 0);
  v117 = 0;
  _InterlockedExchange((volatile __int32 *)(v1 + 140), 0);
  PerformanceFrequency.QuadPart = 0LL;
  v6 = 0;
  v7 = KeQueryPerformanceCounter(&PerformanceFrequency);
  v101 = v7;
  if ( PerformanceFrequency.QuadPart != 10000000 )
  {
    v101.QuadPart = 10000000 * v7.QuadPart / PerformanceFrequency.QuadPart;
  }
  _InterlockedOr(v100, 0);
  do
  {
    if ( !(unsigned int)MiReadyToZeroNextLargePage(v1, &v119) )
    {
LABEL_216:
      ++dword_140C13064;
      goto LABEL_217;
    }
    if ( v119 )
    {
      _InterlockedExchange((volatile __int32 *)(v1 + 140), 0);
      v6 = 0;
      v110.QuadPart = 0LL;
      v117 = 0;
      v8 = KeQueryPerformanceCounter(&v110);
      v101 = v8;
      if ( v110.QuadPart != 10000000 )
      {
        v101.QuadPart = 10000000 * v8.QuadPart / v110.QuadPart;
      }
      _InterlockedOr(v100, 0);
    }
    if ( !*(_QWORD *)(v1 + 392) )
    {
      v9 = MiReferencePageRuns(*(_QWORD *)(v4 + 48), 0);
      if ( !v9 )
      {
        goto LABEL_216;
      }
      *(_QWORD *)(v1 + 392) = v9;
    }
    ++*(_DWORD *)(v3 + 276);
    if ( !v6 )
    {
      HugePageToZero = MiGetHugePageToZero((__int64)v5, v1);
      goto LABEL_191;
    }
    v11 = *(_DWORD *)(v1 + 364) >> byte_140C65B4D;
    *(_QWORD *)(v1 + 32) = 0LL;
    *(_BYTE *)(v1 + 70) = 0;
    if ( v6 < 3 )
    {
      v12 = MiUnlinkNodeLargePages((__int64)v5, 0LL, v6, 1LL, v11, 4, 1, 512, v1);
      v103 = v12;
      goto LABEL_103;
    }
    v13 = 3;
LABEL_17:
    v14 = *(_DWORD *)(v1 + 364);
    LODWORD(v105) = v13 - 1;
    v15 = 0;
    LODWORD(v104) = v14;
    v16 = 88LL * (unsigned int)(dword_140C65BBC * (v13 - 1));
    v17 = v14;
    v18 = v5[313] + v16;
    v102 = v18;
    v19 = 0;
    while ( 1 )
    {
      v20 = *(_QWORD *)(88 * v17 + v18 + 16);
      if ( v20 != 0x3FFFFFFFFFLL )
      {
        break;
      }
LABEL_22:
      v1 = a1;
      *(_DWORD *)(a1 + 364) = *(_DWORD *)(a1 + 364) & ~dword_140C65B40 | dword_140C65B40 & (*(_DWORD *)(a1 + 364) + 1);
LABEL_23:
      v17 = *(unsigned int *)(v1 + 364);
      v18 = v102;
      if ( (_DWORD)v17 == (_DWORD)v104 )
      {
        if ( !v15 || (++v19, v19 >= 2) )
        {
          v13 = v105;
          if ( (_DWORD)v105 )
          {
            v5 = v108;
            goto LABEL_17;
          }
          goto LABEL_101;
        }
      }
    }
    v21 = 48 * v20;
    v12 = 48 * v20 - 0x220000000000LL;
    v103 = v12;
    if ( !v19 && *(__int64 *)(v12 + 24) < 0 )
    {
      v15 = 1;
      goto LABEL_22;
    }
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
    {
      SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
      if ( CurrentIrql == 2 )
      {
        LODWORD(v24) = 4;
      }
      else
      {
        v24 = (-1LL << (CurrentIrql + 1)) & 4;
      }
      SchedulerAssist[5] |= v24;
    }
    v25 = 0;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(v12 + 24), 0x3FuLL) )
    {
      do
      {
        if ( (++v25 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait();
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(__int64 *)(v12 + 24) < 0 || _interlockedbittestandset64((volatile signed __int32 *)(v12 + 24), 0x3FuLL) );
    }
    if ( v20 > qword_140C65C60
      || !_bittest64((const signed __int64 *)(v21 - 0x21FFFFFFFFD8LL), 0x36u)
      || (v26 = *(_BYTE *)(v12 + 34), (v26 & 7) != 1)
      || _bittest64((const signed __int64 *)(v12 + 40), 0x28u) )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v12 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( (_DWORD)KiIrqlFlags )
      {
        v32 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v32 <= 0xFu && CurrentIrql <= 0xFu && v32 >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          v34 = CurrentPrcb->SchedulerAssist;
          v35 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
          v31 = (v35 & v34[5]) == 0;
          v34[5] &= v35;
          if ( v31 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      __writecr8(CurrentIrql);
      v1 = a1;
      goto LABEL_23;
    }
    if ( (v26 & 8) != 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v12 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( (_DWORD)KiIrqlFlags )
      {
        v27 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v27 <= 0xFu && CurrentIrql <= 0xFu && v27 >= 2u )
        {
          v28 = KeGetCurrentPrcb();
          v29 = v28->SchedulerAssist;
          v30 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
          v31 = (v30 & v29[5]) == 0;
          v29[5] &= v30;
          if ( v31 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v28);
          }
        }
      }
      __writecr8(CurrentIrql);
      goto LABEL_22;
    }
    if ( *(_WORD *)(v12 + 32) )
    {
      KeBugCheckEx(
        0x4Eu,
        0x8DuLL,
        0xAAAAAAAAAAAAAAABuLL * (v21 >> 4),
        *(unsigned int *)(v12 + 32),
        *(_QWORD *)(v12 + 8));
    }
    v1 = a1;
    *(_BYTE *)(a1 + 72) = 0;
    if ( (*(_BYTE *)(v12 + 34) & 8) != 0 )
    {
      v36 = 0;
    }
    else
    {
      *(_QWORD *)(a1 + 24) = v12;
      v37 = qword_140C65C00;
      *(_BYTE *)(v12 + 34) |= 8u;
      v38 = *(_QWORD *)(v12 + 16);
      if ( v37 && (v38 & 0x10) == 0 )
      {
        v38 &= ~v37;
      }
      v39 = *(_BYTE *)(a1 + 72);
      if ( HIDWORD(v38) == 4294967293 )
      {
        v39 = 1;
      }
      *(_BYTE *)(a1 + 72) = v39;
      *(_QWORD *)(v12 + 16) = a1;
      v40 = KeGetCurrentThread();
      v31 = *(_BYTE *)(a1 + 73) == 0;
      *(_QWORD *)(a1 + 56) = v40;
      *(_QWORD *)(a1 + 32) = 0LL;
      *(_WORD *)(a1 + 70) = 0;
      if ( v31 )
      {
        *(_BYTE *)(a1 + 69) = 1;
      }
      else
      {
        ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140C67320);
        v41 = 0;
        if ( *(_BYTE *)(a1 + 73) )
        {
          v42 = (_QWORD *)qword_140C67328;
          if ( qword_140C67328 )
          {
            while ( 1 )
            {
              while ( (unsigned __int64)v40 < v42[7] )
              {
                if ( !*v42 )
                {
                  goto LABEL_90;
                }
                v42 = (_QWORD *)*v42;
              }
              if ( !v42[1] )
              {
                break;
              }
              v42 = (_QWORD *)v42[1];
            }
            v41 = 1;
          }
LABEL_90:
          v43 = &qword_140C67328;
        }
        else
        {
          v42 = (_QWORD *)qword_140C67338;
          if ( qword_140C67338 )
          {
            while ( 1 )
            {
              while ( a1 < (unsigned __int64)v42 )
              {
                if ( !*v42 )
                {
                  goto LABEL_82;
                }
                v42 = (_QWORD *)*v42;
              }
              if ( !v42[1] )
              {
                break;
              }
              v42 = (_QWORD *)v42[1];
            }
            v41 = 1;
          }
LABEL_82:
          v43 = &qword_140C67338;
        }
        RtlAvlInsertNodeEx((unsigned __int64 *)v43, (unsigned __int64)v42, v41, a1);
        *(_BYTE *)(a1 + 69) = 1;
        ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140C67320);
      }
      v36 = 1;
    }
    _InterlockedAnd64((volatile signed __int64 *)(v12 + 24), 0x7FFFFFFFFFFFFFFFuLL);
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
          KiRemoveSystemWorkPriorityKick((__int64)v45);
        }
      }
    }
    __writecr8(CurrentIrql);
    if ( !v36 )
    {
LABEL_101:
      v12 = 0LL;
      v103 = 0LL;
    }
    v6 = v117;
    v5 = v108;
    v2 = v118;
    v4 = v111;
LABEL_103:
    if ( !v12 )
    {
      goto LABEL_205;
    }
    v48 = v6;
    if ( v6 >= 3 )
    {
      v49 = 1LL;
      v102 = 1LL;
    }
    else
    {
      _mm_lfence();
      v49 = MiLargePageSizes[v6];
      v102 = v49;
    }
    UltraMapping = MiGetUltraMapping((unsigned __int64 *)(32LL * v6 + v1 + 208), v6, v49, 0);
    v104 = UltraMapping;
    v51 = KeGetCurrentIrql();
    v105 = v51;
    __writecr8(2uLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)v51 <= 0xFu )
    {
      v52 = KeGetCurrentPrcb()->SchedulerAssist;
      if ( (_BYTE)v51 == 2 )
      {
        LODWORD(v53) = 4;
      }
      else
      {
        v53 = (-1LL << ((unsigned __int8)v51 + 1)) & 4;
      }
      v52[5] |= v53;
    }
    v106 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v12 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v106);
      }
      while ( *(__int64 *)(v12 + 24) < 0 );
    }
    if ( *(_BYTE *)(a1 + 70) )
    {
      v1 = a1;
      MiRemoveFaultNode(a1);
      _InterlockedAnd64((volatile signed __int64 *)(v12 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( (_DWORD)KiIrqlFlags )
      {
        v54 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v54 <= 0xFu && (unsigned __int8)v51 <= 0xFu && v54 >= 2u )
        {
          v55 = KeGetCurrentPrcb();
          v56 = v55->SchedulerAssist;
          v57 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v51 + 1));
          v31 = (v57 & v56[5]) == 0;
          v56[5] &= v57;
          if ( v31 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v55);
          }
        }
      }
      __writecr8((unsigned __int8)v51);
      ++dword_140C130C8;
      HugePageToZero = 0;
      goto LABEL_190;
    }
    if ( v49 == 1 && *(unsigned __int8 *)(v12 + 34) >> 6 == 3 )
    {
      MiFinalizePageAttribute(v12, 1, 1);
    }
    v58 = *(_BYTE *)(v12 + 34) >> 6;
    if ( v58 )
    {
      v59 = 4;
      if ( v58 == 2 )
      {
        v59 = 28;
      }
    }
    else
    {
      v59 = 12;
    }
    v60 = -1543503872;
    if ( v117 > 1 )
    {
      v60 = -1610612736;
    }
    v61 = v59 | v60;
    v62 = ((UltraMapping >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    if ( v48 <= 1 )
    {
      v63 = 2 - v48;
      do
      {
        v62 = ((v62 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        --v63;
      }
      while ( v63 );
    }
    v64 = 0x140000000uLL;
    v65 = ((0xAAAAAAAAAAAAAAABuLL * ((v12 + 0x220000000000LL) >> 4)) & 0xFFFFFFFFFFLL) << 12;
    v66 = v65 | MmProtectToPteMask[v61 & 0x1F] & 0xFFF0000000000E7FuLL | 0x21;
    if ( v62 < 0xFFFFF68000000000uLL || (v67 = 0xFFFFF6FFFFFFFFFFuLL, v62 > 0xFFFFF6FFFFFFFFFFuLL) )
    {
      v71 = v65 | MmProtectToPteMask[v61 & 0x1F] & 0xFFF0000000000E7FuLL | 0x121;
      v72 = v61 & 0x4000000;
    }
    else
    {
      LeafVa = (__int64)(v62 << 25) >> 16;
      if ( v62 >= 0xFFFFF6FB40000000uLL && v62 <= 0xFFFFF6FB7FFFFFFFuLL )
      {
        if ( v62 == 0xFFFFF6FB7DBEDF68uLL )
        {
          v66 |= 0x8000000000000000uLL;
        }
        else if ( (v61 & 0x4000000) == 0 )
        {
          v66 &= ~0x8000000000000000uLL;
        }
        v69 = MiUserPdeOrAbove(v62);
        v64 = 0x140000000uLL;
        v67 = 0xFFFFF6FFFFFFFFFFuLL;
        if ( v69 )
        {
          v66 |= 4uLL;
        }
      }
      v70 = v66;
      v71 = v66 | 4;
      if ( v62 > 0xFFFFF6BFFFFFFF78uLL )
      {
        v71 = v70;
      }
      v72 = v61 & 0x4000000;
      if ( v72 )
      {
        LeafVa = MiGetLeafVa(LeafVa);
      }
      if ( LeafVa < 0xFFFF800000000000uLL )
      {
        v73 = HIBYTE(word_140C66DBC);
        goto LABEL_160;
      }
      if ( *(_BYTE *)(((LeafVa >> 39) & 0x1FF) - 256 + v64 + 13018264) != 1
        && (LeafVa < 0xFFFFF68000000000uLL || LeafVa > v67) )
      {
        if ( LeafVa < qword_140C6A618 || (v73 = HIBYTE(word_140C66DBC), LeafVa > qword_140C67130) )
        {
          v73 = (unsigned __int8)word_140C66DBC;
        }
LABEL_160:
        if ( v73 )
        {
          v71 |= 0x100uLL;
        }
      }
    }
    v74 = (((unsigned __int16)v71 | 0x42) ^ (unsigned __int16)((unsigned __int8)word_140C66DBC << 8)) & 0x100 ^ (v71 | 0x42);
    if ( v72 )
    {
      v74 |= 0x80uLL;
    }
    v6 = v117;
    v75 = 0;
    v76 = v74 & 0xF0FFFFFFFFFFFFFFuLL | 0xA00000000000000LL;
    if ( v117 > 2 )
    {
      v77 = 1LL;
      goto LABEL_168;
    }
    v77 = *(_QWORD *)(v64 + 8 * v48 + 93472);
    if ( v77 )
    {
LABEL_168:
      v78 = 0LL;
      while ( 1 )
      {
        v79 = (unsigned __int64 *)(v62 + 8 * v78);
        v80 = v76;
        if ( (unsigned __int64)v79 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v79 <= 0xFFFFF6FB7DBED7F8uLL )
        {
          if ( MiPteHasShadow() )
          {
            if ( !HIBYTE(word_140C66DBC) && (v76 & 1) != 0 )
            {
              v80 |= 0x8000000000000000uLL;
            }
            *v79 = v80;
            MiWritePteShadow((__int64)v79);
            goto LABEL_180;
          }
          if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
            && (v76 & 1) != 0 )
          {
            v80 |= 0x8000000000000000uLL;
          }
        }
        *v79 = v80;
LABEL_180:
        ++v75;
        v76 ^= (v76 ^ (v76 + 4096)) & 0xFFFFFFFFFF000LL;
        v78 = v75;
        if ( v75 >= v77 )
        {
          LOBYTE(v51) = v105;
          v6 = v117;
          break;
        }
      }
    }
    v1 = a1;
    v81 = v104;
    v82 = v102 << 12;
    *(_QWORD *)(a1 + 40) = v104;
    *(_QWORD *)(a1 + 32) = v62;
    *(_QWORD *)(a1 + 48) = v81 - 1 + v82;
    v83 = v103;
    *(_QWORD *)(a1 + 200) = v103;
    *(_DWORD *)(a1 + 64) = v6;
    _InterlockedAnd64((volatile signed __int64 *)(v83 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( (_DWORD)KiIrqlFlags )
    {
      v84 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v84 <= 0xFu && (unsigned __int8)v51 <= 0xFu && v84 >= 2u )
      {
        v85 = KeGetCurrentPrcb();
        v86 = v85->SchedulerAssist;
        v87 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v51 + 1));
        v31 = (v87 & v86[5]) == 0;
        v86[5] &= v87;
        if ( v31 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v85);
        }
      }
    }
    __writecr8((unsigned __int8)v51);
    HugePageToZero = 1;
LABEL_190:
    v5 = v108;
    v3 = v114;
    v2 = v118;
    v4 = v111;
LABEL_191:
    if ( HugePageToZero )
    {
      v118 = MiZeroPage((_BYTE *)v1, v5);
      v2 = v118;
      if ( v6 == 3 )
      {
        v88 = 1LL;
      }
      else
      {
        v89 = v6;
        if ( !v6 )
        {
          v89 = 1LL;
        }
        v88 = MiLargePageSizes[v89];
      }
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v3 + 176), v88);
      if ( (unsigned __int64)(v88 + _InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 140), v88)) >= 0x1000 )
      {
        _InterlockedOr(v100, 0);
        v112.QuadPart = 0LL;
        v90 = KeQueryPerformanceCounter(&v112);
        if ( v112.QuadPart != 10000000 )
        {
          v90.QuadPart = 10000000 * v90.QuadPart / v112.QuadPart;
        }
        if ( v90.QuadPart < (unsigned __int64)v101.QuadPart )
        {
          v90 = v101;
        }
        MiReassessZeroThreads(v1, v90.QuadPart - v101.QuadPart);
        _InterlockedExchange((volatile __int32 *)(v1 + 140), 0);
        v113.QuadPart = 0LL;
        v91 = KeQueryPerformanceCounter(&v113);
        v101 = v91;
        if ( v113.QuadPart != 10000000 )
        {
          v101.QuadPart = 10000000 * v91.QuadPart / v113.QuadPart;
        }
        _InterlockedOr(v100, 0);
      }
      continue;
    }
LABEL_205:
    if ( v6 >= 3 )
    {
      goto LABEL_217;
    }
    v3 = v114;
    v117 = ++v6;
  }
  while ( !v2 );
  v92 = *(_QWORD *)(v3 + 200);
  ++dword_140C13068;
  v93 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v92 + 23160));
  *(_DWORD *)(v1 + 136) |= 4u;
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(*(_QWORD *)(v3 + 200) + 23160LL));
  if ( (_DWORD)KiIrqlFlags )
  {
    v94 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v94 <= 0xFu && (unsigned __int8)v93 <= 0xFu && v94 >= 2u )
    {
      v95 = KeGetCurrentPrcb();
      v96 = v95->SchedulerAssist;
      v97 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v93 + 1));
      v31 = (v97 & v96[5]) == 0;
      v96[5] &= v97;
      if ( v31 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v95);
      }
    }
  }
  __writecr8(v93);
LABEL_217:
  v98 = v107;
  *((_DWORD *)&CurrentThread[1].SwapListEntry + 3) &= ~0x400u;
  return MiSetZeroPageThreadPriority(v1, v98);
}
