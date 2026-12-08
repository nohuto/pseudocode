/*
 * XREFs of MiCompletePrivateZeroFault
 * Callers:
 *     MiResolvePrivateZeroFault
 * Callees:
 *     KeYieldProcessorEx
 *     KiRemoveSystemWorkPriorityKick
 *     MI_READ_PTE_LOCK_FREE
 *     MiAdvanceFaultList
 *     MiAllocateWsle
 *     MiCapturePageFileInfoInline
 *     MiChangePageAttribute
 *     MiDecrementShareCount
 *     MiEmptyDeferredWorkingSetEntries
 *     MiFreePageChain
 *     MiGetLeafVa
 *     MiGetSystemRegionType
 *     MiLocateAddress
 *     MiLockAndDecrementShareCount
 *     MiLockPageInline
 *     MiLockVadTree
 *     MiMapPageInHyperSpaceWorker
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiSetPfnIdentity
 *     MiSwizzleInvalidPte
 *     MiUnlockVadTree
 *     MiUnmapPageInHyperSpaceWorker
 *     MiUserPdeOrAbove
 *     MiWritePteShadow
 */

__int64 __fastcall MiCompletePrivateZeroFault(_QWORD *a1, __int64 a2, unsigned __int64 a3)
{
  _QWORD *v3; // rdi
  _QWORD *v4; // r15
  __int64 v5; // r14
  unsigned __int64 *v6; // rcx
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // rax
  __int64 v9; // rdx
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 v11; // rcx
  __int64 v12; // rdx
  int v13; // r13d
  __int64 v14; // rsi
  int v15; // r9d
  unsigned __int64 v16; // rdi
  unsigned __int64 LeafVa; // rbx
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rdi
  int v20; // r12d
  int v21; // eax
  __int64 v22; // rbx
  unsigned __int64 v23; // rbx
  unsigned __int64 v24; // rdx
  __int64 v25; // rsi
  unsigned __int64 v26; // rdi
  __int64 v27; // r13
  volatile signed __int64 *v28; // r8
  __int64 v29; // rax
  volatile signed __int64 v30; // rdx
  signed __int64 v31; // rdi
  __int64 v32; // r12
  int v33; // r8d
  unsigned int v34; // edi
  unsigned __int64 v35; // rax
  unsigned __int64 v36; // r9
  __int64 v37; // rcx
  unsigned __int64 v38; // rcx
  unsigned __int64 v39; // rdi
  __int64 v40; // rax
  unsigned __int64 v41; // rax
  __int64 v42; // r10
  __int64 v43; // rdi
  signed __int64 v44; // rax
  signed __int64 v45; // rax
  __int64 v46; // r13
  struct _KTHREAD *v47; // rax
  unsigned int Queue; // edi
  unsigned int v49; // edi
  unsigned __int64 v50; // rcx
  char v51; // r8
  unsigned __int8 v52; // r11
  int v53; // edx
  char v54; // al
  __int64 v55; // r12
  __int64 v56; // rdi
  char v57; // dl
  int v58; // eax
  __int16 v59; // ax
  __int64 v60; // rcx
  char v61; // r12
  unsigned int v62; // esi
  __int64 v64; // rax
  void *v65; // rdi
  unsigned int v66; // r8d
  unsigned __int64 v67; // rdi
  unsigned __int64 v68; // rdi
  __int64 v69; // rax
  unsigned __int64 v70; // rdi
  __int64 v71; // rax
  __int64 v72; // rcx
  char v73; // al
  __int64 v74; // rcx
  unsigned __int64 v75; // rdi
  __int64 v76; // rax
  __int64 **Address; // rdi
  struct _LIST_ENTRY *Flink; // rdx
  __int64 v79; // rax
  signed __int64 v80; // rcx
  volatile signed __int32 *v81; // r13
  struct _LIST_ENTRY *v82; // r8
  __int64 v83; // rdx
  __int64 v84; // rcx
  struct _LIST_ENTRY *v85; // rcx
  __int64 v86; // rcx
  signed __int64 v87; // rdx
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *SchedulerAssist; // r8
  int v91; // eax
  bool v92; // zf
  __int64 v93; // rdi
  struct _KTHREAD *v94; // rdi
  struct _LIST_ENTRY *v95; // rcx
  __int64 v96; // rcx
  int v97; // [rsp+40h] [rbp-C0h]
  char v98; // [rsp+44h] [rbp-BCh]
  __int64 v99; // [rsp+48h] [rbp-B8h]
  int v100; // [rsp+50h] [rbp-B0h]
  int v101; // [rsp+54h] [rbp-ACh]
  int v102; // [rsp+5Ch] [rbp-A4h]
  int v103; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v104; // [rsp+68h] [rbp-98h]
  volatile signed __int64 *v105; // [rsp+70h] [rbp-90h]
  int v106; // [rsp+78h] [rbp-88h]
  int v107; // [rsp+7Ch] [rbp-84h] BYREF
  int v108; // [rsp+80h] [rbp-80h] BYREF
  int v109; // [rsp+84h] [rbp-7Ch] BYREF
  _KPROCESS *Process; // [rsp+88h] [rbp-78h]
  unsigned __int64 v111; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int64 v112; // [rsp+98h] [rbp-68h]
  __int64 v113; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD *v114; // [rsp+A8h] [rbp-58h]
  __int64 v115; // [rsp+B0h] [rbp-50h]
  __int64 **v116; // [rsp+B8h] [rbp-48h]
  __int64 v117; // [rsp+C0h] [rbp-40h]
  __int128 v118; // [rsp+C8h] [rbp-38h]
  __int128 v119; // [rsp+D8h] [rbp-28h]
  __int64 v120; // [rsp+E8h] [rbp-18h]
  signed __int64 v121; // [rsp+F0h] [rbp-10h]
  __int128 v122; // [rsp+F8h] [rbp-8h]
  __int128 v123; // [rsp+108h] [rbp+8h]
  unsigned __int64 v124[11]; // [rsp+118h] [rbp+18h]
  _QWORD *v125; // [rsp+180h] [rbp+80h] BYREF
  __int64 v126; // [rsp+188h] [rbp+88h]
  unsigned __int64 v127; // [rsp+190h] [rbp+90h] BYREF
  char v128; // [rsp+198h] [rbp+98h]

  v127 = a3;
  v126 = a2;
  v125 = a1;
  v3 = (_QWORD *)a1[7];
  v4 = a1;
  v5 = (a1[2] >> 9) & 0x7FFFFFFFF8LL;
  v114 = v3;
  v6 = (unsigned __int64 *)a1[1];
  v7 = v5 - 0x98000000000LL;
  v98 = 0;
  v111 = v6[7];
  v101 = 0;
  v8 = v6[2];
  if ( (v8 & 1) != 0 )
  {
    v101 = *(_BYTE *)(v8 & 0xFFFFFFFFFFFFFFFEuLL) == 3;
  }
  v9 = 0LL;
  CurrentThread = KeGetCurrentThread();
  v11 = *v6;
  if ( (*(_DWORD *)v4 & 8) != 0 )
  {
    v9 = (__int64)v3;
  }
  v117 = v9;
  Process = CurrentThread->ApcState.Process;
  v12 = v4[8];
  v115 = ((v11 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v97 = 16;
  v116 = (__int64 **)v12;
  v103 = 0;
  if ( v12 )
  {
    v71 = *(unsigned int *)(v12 + 52);
    LODWORD(v71) = v71 & 0x7FFFFFFF;
    if ( (v71 | ((unsigned __int64)*(unsigned __int8 *)(v12 + 34) << 31)) == 0x7FFFFFFFELL )
    {
      v97 = 80;
    }
  }
  v13 = *((_DWORD *)v4 + 8);
  v106 = v13;
  if ( (v13 & 2) == 0 || (v112 = 0xFFFFF6BFFFFFFF78uLL, v7 > 0xFFFFF6BFFFFFFF78uLL) || v7 < 0xFFFFF68000000000uLL )
  {
    v13 |= 0x80000000;
    v106 = v13;
    v112 = 0xFFFFF6BFFFFFFF78uLL;
  }
  if ( !*((_DWORD *)v4 + 9) )
  {
    __incgsdword(0x2E9Cu);
  }
  v14 = v13 & 0x1F;
  v15 = 0;
  v102 = 0;
  v16 = MmProtectToPteMask[v14] & 0xFFF0000000000E5EuLL | 0x21;
  if ( v7 >= 0xFFFFF68000000000uLL && v7 <= 0xFFFFF6FFFFFFFFFFuLL )
  {
    LeafVa = (__int64)(v7 << 25) >> 16;
    if ( v7 >= 0xFFFFF6FB40000000uLL && v7 <= 0xFFFFF6FB7FFFFFFFuLL )
    {
      if ( v7 == 0xFFFFF6FB7DBEDF68uLL )
      {
        v16 = MmProtectToPteMask[v14] & 0x7FF0000000000E5ELL | 0x8000000000000021uLL;
      }
      else if ( (v13 & 0x4000000) == 0 )
      {
        v16 = MmProtectToPteMask[v14] & 0x7FF0000000000E5ELL | 0x21;
      }
      if ( (unsigned int)MiUserPdeOrAbove(v7) )
      {
        v16 |= 4uLL;
      }
    }
    v18 = v16;
    v19 = v16 | 4;
    if ( v7 > 0xFFFFF6BFFFFFFF78uLL )
    {
      v19 = v18;
    }
    v20 = v13 & 0x4000000;
    if ( (v13 & 0x4000000) != 0 )
    {
      LeafVa = MiGetLeafVa(LeafVa);
    }
    if ( LeafVa >= 0xFFFF800000000000uLL )
    {
      if ( (unsigned int)MiGetSystemRegionType(LeafVa) == 1
        || LeafVa >= 0xFFFFF68000000000uLL && LeafVa <= 0xFFFFF6FFFFFFFFFFuLL )
      {
LABEL_21:
        a3 = v127;
        v15 = 0;
        goto LABEL_22;
      }
      if ( LeafVa > qword_140C67130 || LeafVa < qword_140C6A618 )
      {
        v21 = (unsigned __int8)word_140C66DBC;
      }
      else
      {
        v21 = HIBYTE(word_140C66DBC);
      }
    }
    else
    {
      v21 = HIBYTE(word_140C66DBC);
    }
    if ( v21 )
    {
      v19 |= 0x100uLL;
    }
    goto LABEL_21;
  }
  v19 = MmProtectToPteMask[v14] & 0xFFF0000000000E5EuLL | 0x121;
  v20 = v13 & 0x4000000;
LABEL_22:
  v22 = v19 | 0x42;
  if ( (v13 & 5) != 4 || v13 >= 0 )
  {
    v22 = v19;
  }
  if ( (v13 & 0x40000000) != 0 )
  {
    v22 &= ~4uLL;
  }
  if ( (v13 & 0x20000000) != 0 )
  {
    v22 = ((unsigned __int16)v22 ^ (unsigned __int16)((unsigned __int8)word_140C66DBC << 8)) & 0x100 ^ (unsigned __int64)v22;
  }
  if ( (v13 & 0x8000000) != 0 )
  {
    v22 &= ~0x100uLL;
  }
  if ( v20 )
  {
    v22 |= 0x80uLL;
  }
  v23 = v22 & 0xF0FFFFFFFFFFFFFFuLL | 0xA00000000000000LL;
  if ( a3 > 1 )
  {
    v72 = v4[1];
    v73 = *(_BYTE *)(v72 + 69);
    if ( (v73 & 4) == 0 )
    {
      v98 = 1;
      v24 = 0LL;
      *(_BYTE *)(v72 + 69) = v73 | 4;
      v104 = 0LL;
      goto LABEL_34;
    }
  }
  v24 = 0LL;
  v104 = 0LL;
  if ( !a3 )
  {
    v62 = 273;
    goto LABEL_102;
  }
  while ( 1 )
  {
LABEL_34:
    v25 = *(_QWORD *)v7;
    if ( v7 >= 0xFFFFF6FB7DBED000uLL
      && v7 <= 0xFFFFF6FB7DBED7F8uLL
      && (MiFlags & 0x600000) != 0
      && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
      && (v25 & 1) != 0
      && ((v25 & 0x20) == 0 || (v25 & 0x42) == 0) )
    {
      Flink = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
      if ( Flink )
      {
        v79 = *((_QWORD *)&Flink->Flink + ((v7 >> 3) & 0x1FF));
        if ( (v79 & 0x20) != 0 )
        {
          v25 |= 0x20uLL;
        }
        if ( (v79 & 0x42) != 0 )
        {
          v25 |= 0x42uLL;
        }
      }
      v24 = v104;
    }
    if ( *((_DWORD *)v4 + 9) )
    {
      if ( (v25 & 0x400) == 0 && (v25 & 0x4000000) != 0 && !v24 )
      {
        v23 |= 0x40uLL;
      }
    }
    else
    {
      if ( v25 )
      {
        goto LABEL_42;
      }
      v25 = 32LL * (v4[4] & 0x1F);
      v102 = v15 + 1;
      if ( qword_140C65C00 )
      {
        if ( (qword_140C65C00 & v25) != 0 )
        {
          v25 |= 0x10uLL;
        }
        else
        {
          v25 |= qword_140C65C00;
        }
      }
      v26 = v25;
      if ( !MiPteInShadowRange(v7) )
      {
        goto LABEL_41;
      }
      if ( !MiPteHasShadow() )
      {
        if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
          && (v25 & 1) != 0 )
        {
          v26 = v25 | 0x8000000000000000uLL;
        }
LABEL_41:
        *(_QWORD *)v7 = v26;
        goto LABEL_42;
      }
      if ( !HIBYTE(word_140C66DBC) && (v25 & 1) != 0 )
      {
        v26 = v25 | 0x8000000000000000uLL;
      }
      *(_QWORD *)v7 = v26;
      MiWritePteShadow(v7);
    }
LABEL_42:
    v27 = v126;
    v99 = v126;
    v28 = (volatile signed __int64 *)(v126 + 24);
    v29 = *(_QWORD *)(v126 + 24) & 0xFFFFFFFFFFLL;
    v105 = (volatile signed __int64 *)(v126 + 24);
    if ( v29 == 0x3FFFFFFFFFLL )
    {
      v126 = 0LL;
    }
    else
    {
      v126 = 48 * v29 - 0x220000000000LL;
    }
    v30 = *v28;
    v31 = _InterlockedCompareExchange64(v28, *v28 & 0xFFFFFF0000000000uLL, *v28);
    if ( v30 != v31 )
    {
      do
      {
        v80 = v31;
        v31 = _InterlockedCompareExchange64(v28, v31 & 0xFFFFFF0000000000uLL, v31);
      }
      while ( v80 != v31 );
    }
    v32 = 0xAAAAAAAAAAAAAAABuLL * ((v27 + 0x220000000000LL) >> 4);
    if ( *((_DWORD *)v4 + 9) && !v4[9] && (v25 & 0x400) != 0 )
    {
      v64 = v25;
      if ( qword_140C65C00 && (v25 & 0x10) == 0 )
      {
        v64 = v25 & ~qword_140C65C00;
      }
      if ( v64 >> 16 )
      {
        v107 = 0;
        if ( _interlockedbittestandset64((volatile signed __int32 *)v28, 0x3FuLL) )
        {
          v81 = (volatile signed __int32 *)v28;
          do
          {
            do
            {
              KeYieldProcessorEx(&v107);
            }
            while ( *(__int64 *)v81 < 0 );
          }
          while ( _interlockedbittestandset64(v81, 0x3FuLL) );
          v27 = v99;
        }
        MiSetPfnIdentity(v27, 4);
        _InterlockedAnd64(v105, 0x7FFFFFFFFFFFFFFFuLL);
      }
      else if ( (v25 & 0x3E0) != 0 )
      {
        v25 &= ~0x400uLL;
      }
      else
      {
        v25 = 0LL;
      }
      v65 = (void *)MiMapPageInHyperSpaceWorker(v32, 0LL, 0x80000000);
      memset64(v65, v25 & 0xFFFFFFFFFFFFFFFDuLL, 0x200uLL);
      MiUnmapPageInHyperSpaceWorker((unsigned __int64)v65, 0x11u);
      v25 = MiSwizzleInvalidPte(128LL);
      v33 = v97 | 8;
      v97 |= 8u;
    }
    else
    {
      v33 = v97;
    }
    if ( (*(_DWORD *)v4 & 4) != 0 )
    {
      v33 |= 0x20u;
      v97 = v33;
    }
    v34 = *((_DWORD *)v4 + 8);
    v35 = *(_QWORD *)v7;
    v36 = 0xFFFFF6FB7DBED000uLL;
    if ( v7 >= 0xFFFFF6FB7DBED000uLL
      && v7 <= 0xFFFFF6FB7DBED7F8uLL
      && (MiFlags & 0x600000) != 0
      && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
      && (v35 & 1) != 0
      && ((v35 & 0x20) == 0 || (v35 & 0x42) == 0) )
    {
      v82 = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
      if ( v82 )
      {
        v83 = *((_QWORD *)&v82->Flink + ((v7 >> 3) & 0x1FF));
        if ( (v83 & 0x20) != 0 )
        {
          v35 |= 0x20uLL;
        }
        if ( (v83 & 0x42) != 0 )
        {
          v35 |= 0x42uLL;
        }
      }
      LOBYTE(v33) = v97;
    }
    if ( (v33 & 4) != 0 )
    {
      v84 = 32LL * (v34 & 0x1F);
      if ( v35 )
      {
        v35 = v84 | v35 & 0xFFFFFFFFFFFFFC1FuLL;
      }
      else
      {
        v35 = MiSwizzleInvalidPte(v84);
      }
    }
    v37 = -9LL;
    if ( (v35 & 0x400) != 0 )
    {
      v37 = -2049LL;
    }
    v38 = v35 & v37;
    *(_QWORD *)(v27 + 16) = v38;
    if ( (v33 & 2) != 0 )
    {
      *(_QWORD *)(v27 + 40) |= 0x8000000000000000uLL;
    }
    else if ( (v33 & 8) == 0 )
    {
      *(_QWORD *)v27 &= 0xFFFFFFFFFFFFC00FuLL;
      *(_QWORD *)(v27 + 16) = v38 & 0xFFFFFFFFFC00FFFFuLL;
    }
    v100 = 1;
    if ( v34 )
    {
      if ( v34 == 31 )
      {
        v100 = 1;
      }
      else if ( v34 >> 3 == 3 )
      {
        if ( (v34 & 7) != 0 )
        {
          v100 = 2;
        }
      }
      else
      {
        v100 = v34 >> 3 != 1;
      }
    }
    else
    {
      v100 = 3;
    }
    *(_WORD *)(v27 + 32) = 1;
    v39 = ((v7 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v40 = *(_QWORD *)v39;
    if ( v39 >= v36
      && v39 <= 0xFFFFF6FB7DBED7F8uLL
      && (MiFlags & 0x600000) != 0
      && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
      && (v40 & 1) != 0
      && ((v40 & 0x20) == 0 || (v40 & 0x42) == 0) )
    {
      v85 = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
      if ( v85 )
      {
        v86 = *((_QWORD *)&v85->Flink + ((v39 >> 3) & 0x1FF));
        if ( (v86 & 0x20) != 0 )
        {
          v40 |= 0x20uLL;
        }
        if ( (v86 & 0x42) != 0 )
        {
          v40 |= 0x42uLL;
        }
      }
    }
    v113 = v40;
    v41 = MI_READ_PTE_LOCK_FREE((unsigned __int64)&v113);
    v42 = v99;
    v43 = (v41 >> 12) & 0xFFFFFFFFFFLL;
    v44 = *(_QWORD *)(v99 + 40);
    v120 = 0LL;
    v121 = v44;
    v124[0] = 0LL;
    v124[1] = v43 | v44 & 0xFFFFFF0000000000uLL;
    v118 = 0LL;
    v119 = 0LL;
    v122 = 0LL;
    v123 = 0LL;
    v45 = _InterlockedCompareExchange64((volatile signed __int64 *)(v99 + 40), v124[1], v44);
    v124[1] = v45;
    if ( v121 != v45 )
    {
      do
      {
        v121 = v45;
        v87 = v45;
        v124[1] = v43 | v45 & 0xFFFFFF0000000000uLL;
        v45 = _InterlockedCompareExchange64((volatile signed __int64 *)(v99 + 40), v124[1], v45);
        v124[1] = v45;
      }
      while ( v87 != v45 );
    }
    v46 = 48 * v43 - 0x220000000000LL;
    v47 = KeGetCurrentThread();
    Queue = (unsigned int)v47[1].Queue;
    if ( (Queue & 0x100) != 0 )
    {
      v49 = Queue >> 9;
    }
    else
    {
      v49 = (*((_DWORD *)&v47[1].SwapListEntry + 2) >> 12) & 7;
      v50 = v47->Process[1].Affinity.StaticBitmap[16];
      if ( v50 && v49 >= *(_DWORD *)(v50 + 1076) )
      {
        LOBYTE(v49) = *(_DWORD *)(v50 + 1076);
      }
    }
    v51 = v97;
    v52 = 17;
    v128 = 17;
    v53 = v97 & 1;
    if ( (v97 & 1) == 0 )
    {
      if ( (v97 & 0x10) != 0 )
      {
        v108 = 0;
        if ( !_interlockedbittestandset64((volatile signed __int32 *)v105, 0x3FuLL) )
        {
          goto LABEL_67;
        }
        do
        {
          do
          {
            KeYieldProcessorEx(&v108);
          }
          while ( *(__int64 *)v105 < 0 );
        }
        while ( _interlockedbittestandset64((volatile signed __int32 *)v105, 0x3FuLL) );
        v4 = v125;
        v52 = v128;
      }
      else
      {
        v52 = MiLockPageInline(v99);
        v128 = v52;
      }
      v51 = v97;
      v42 = v99;
      v53 = v97 & 1;
    }
LABEL_67:
    v109 = 0;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(v46 + 24), 0x3FuLL) )
    {
      do
      {
        do
        {
          KeYieldProcessorEx(&v109);
        }
        while ( *(__int64 *)(v46 + 24) < 0 );
      }
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v46 + 24), 0x3FuLL) );
      v53 = v97 & 1;
      v42 = v99;
      v52 = v128;
      v51 = v97;
    }
    *(_QWORD *)(v46 + 24) ^= (*(_QWORD *)(v46 + 24) ^ (*(_QWORD *)(v46 + 24) + 1LL)) & 0x3FFFFFFFFFFFFFFFLL;
    _InterlockedAnd64((volatile signed __int64 *)(v46 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( *(unsigned __int8 *)(v42 + 34) >> 6 != v100 )
    {
      MiChangePageAttribute(v42, v100, 1u);
      v53 = v97 & 1;
      v42 = v99;
      v52 = v128;
      v51 = v97;
    }
    *(_BYTE *)(v42 + 35) ^= (*(_BYTE *)(v42 + 35) ^ v49) & 7;
    *(_QWORD *)(v42 + 8) = v7;
    *v105 = *v105 & 0xC000000000000000uLL | 1;
    v54 = *(_BYTE *)(v42 + 34) & 0xF8 | 6;
    *(_BYTE *)(v42 + 34) = v54;
    if ( (v51 & 0x20) == 0 )
    {
      *(_BYTE *)(v42 + 34) = v54 | 0x10;
    }
    if ( (v51 & 0x40) != 0 )
    {
      *(_BYTE *)(v42 + 35) |= 0x20u;
    }
    if ( !v53 )
    {
      _InterlockedAnd64(v105, 0x7FFFFFFFFFFFFFFFuLL);
      if ( (v51 & 0x10) == 0 )
      {
        if ( (_DWORD)KiIrqlFlags )
        {
          CurrentIrql = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && v52 <= 0xFu && CurrentIrql >= 2u )
          {
            CurrentPrcb = KeGetCurrentPrcb();
            SchedulerAssist = CurrentPrcb->SchedulerAssist;
            v91 = ~(unsigned __int16)(-1LL << (v52 + 1));
            v92 = (v91 & SchedulerAssist[5]) == 0;
            SchedulerAssist[5] &= v91;
            if ( v92 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
              v42 = v99;
              v52 = v128;
            }
            v51 = v97;
          }
        }
        __writecr8(v52);
      }
    }
    if ( (v51 & 8) != 0 )
    {
      *(_QWORD *)(v42 + 16) = v25;
    }
    v55 = v32 & 0xFFFFFFFFFFLL;
    if ( (*(_DWORD *)v4 & 4) != 0 )
    {
      v93 = MiSwizzleInvalidPte(32 * ((v55 << 7) | v4[4] & 0x1F | 0x40));
      if ( MiPteInShadowRange(v7) )
      {
        if ( MiPteHasShadow() )
        {
          if ( !HIBYTE(word_140C66DBC) && (v93 & 1) != 0 )
          {
            v93 |= 0x8000000000000000uLL;
          }
          *(_QWORD *)v7 = v93;
          MiWritePteShadow(v7);
          goto LABEL_266;
        }
        if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
          && (v93 & 1) != 0 )
        {
          v93 |= 0x8000000000000000uLL;
        }
      }
      *(_QWORD *)v7 = v93;
LABEL_266:
      if ( (*(_DWORD *)v4 & 0x40) != 0 )
      {
        _InterlockedExchangeAdd64((volatile signed __int64 *)&Process[1].Affinity.StaticBitmap[13], 1uLL);
      }
      MiLockAndDecrementShareCount((struct _KTHREAD *)v99, 0);
      if ( v114
        && (__int64)(v7 << 25) >> 16 == *(_QWORD *)(v114[1] + 16LL * v114[3]) + (v114[4] << 12)
        && *(_BYTE *)v114 != 5 )
      {
        MiAdvanceFaultList(v114);
      }
      goto LABEL_99;
    }
    v23 = (v55 << 12) | v23 & 0xFFF0000000000FFFuLL | 0x20;
    if ( !v4[9] )
    {
      break;
    }
    v75 = v23;
    if ( MiPteInShadowRange(v7) )
    {
      if ( MiPteHasShadow() )
      {
        if ( !HIBYTE(word_140C66DBC) && (v23 & 1) != 0 )
        {
          v75 = v23 | 0x8000000000000000uLL;
        }
        *(_QWORD *)v7 = v75;
        MiWritePteShadow(v7);
        goto LABEL_99;
      }
      if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
        && (v23 & 1) != 0 )
      {
        v75 = v23 | 0x8000000000000000uLL;
      }
    }
    *(_QWORD *)v7 = v75;
LABEL_99:
    v7 += 8LL;
    v15 = v102;
    v24 = v104 + 1;
    v104 = v24;
    if ( v24 >= v127 )
    {
      v62 = 273;
      goto LABEL_101;
    }
  }
  if ( v7 != v115 && (*(_DWORD *)v4 & 0x80u) != 0 )
  {
    v23 &= ~0x20uLL;
    if ( v106 < 0
      && v7 <= v112
      && v7 >= 0xFFFFF68000000000uLL
      && (Process[1].DirectoryTableBase & 0x800000000000LL) != 0 )
    {
      if ( v103 )
      {
        if ( v103 != 2 )
        {
          goto LABEL_86;
        }
      }
      else
      {
        if ( v116 )
        {
          Address = v116;
        }
        else
        {
          MiLockVadTree(1);
          Address = MiLocateAddress(v4[2]);
          MiUnlockVadTree(1, 0x11u);
          v42 = v99;
        }
        if ( ((_DWORD)Address[6] & 0x600000) != 0x600000 )
        {
          v103 = 1;
          goto LABEL_86;
        }
        v103 = 2;
      }
      v23 &= 0xFFFFFFFFFFFFFFBDuLL;
    }
  }
LABEL_86:
  v56 = v4[1];
  v57 = *(_BYTE *)(v56 + 69);
  if ( (v57 & 5) != 4 || (v57 & 2) != 0 )
  {
    v61 = v101 & 0xFB;
    v101 &= ~4u;
  }
  else
  {
    v58 = *(unsigned __int16 *)(v56 + 66);
    if ( (_WORD)v58 )
    {
      if ( v58 + *(unsigned __int16 *)(v56 + 64) == (((unsigned int)v7 >> 3) & 0x1FF) )
      {
        if ( *(__int64 *)(v42 + 40) < 0 )
        {
          if ( (v57 & 0x10) == 0 )
          {
            goto LABEL_92;
          }
        }
        else if ( (v57 & 0x10) != 0 )
        {
          goto LABEL_92;
        }
      }
      MiEmptyDeferredWorkingSetEntries(v56 + 56);
      v42 = v99;
    }
LABEL_92:
    v59 = *(_WORD *)(v56 + 66);
    if ( v59 )
    {
      *(_WORD *)(v56 + 66) = v59 + 1;
    }
    else
    {
      *(_WORD *)(v56 + 66) = 1;
      *(_WORD *)(v56 + 64) = ((unsigned int)v7 >> 3) & 0x1FF;
      if ( *(__int64 *)(v42 + 40) < 0 )
      {
        *(_BYTE *)(v56 + 69) &= ~0x10u;
      }
      else
      {
        *(_BYTE *)(v56 + 69) |= 0x10u;
      }
    }
    v60 = v4[1];
    v61 = v101 | 4;
    v101 |= 4u;
    if ( (*(_BYTE *)(v60 + 69) & 8) != 0 )
    {
      v76 = *(_QWORD *)(v60 + 16);
      if ( (v76 & 1) == 0 || *(_BYTE *)(v76 & 0xFFFFFFFFFFFFFFFEuLL) != 2 )
      {
        v23 &= ~0x20uLL;
      }
    }
  }
  if ( (unsigned int)MiAllocateWsle(v111, v7, (_QWORD *)v42, 0, v23, v61, v117) )
  {
    if ( (*(_DWORD *)v4 & 0x40) != 0 )
    {
      _InterlockedExchangeAdd64((volatile signed __int64 *)&Process[1].Affinity.StaticBitmap[13], 1uLL);
    }
    __incgsdword(0x2E9Cu);
    goto LABEL_99;
  }
  v94 = (struct _KTHREAD *)(48 * (*(_QWORD *)(v99 + 40) & 0xFFFFFFFFFFLL) - 0x220000000000LL);
  LODWORD(v127) = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)v105, 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v127);
    }
    while ( *(__int64 *)v105 < 0 );
  }
  MiCapturePageFileInfoInline((unsigned __int64 *)(v99 + 16), 1, 0);
  *(_QWORD *)(v99 + 16) &= ~2uLL;
  *v105 |= 0x4000000000000000uLL;
  MiDecrementShareCount(v99);
  _InterlockedAnd64(v105, 0x7FFFFFFFFFFFFFFFuLL);
  MiLockAndDecrementShareCount(v94, 0);
  v62 = -1073741801;
  MiFreePageChain(v126);
  if ( (v61 & 4) != 0 )
  {
    --*(_WORD *)(v4[1] + 66LL);
  }
LABEL_101:
  if ( v98 )
  {
    v74 = v4[1];
    if ( (*(_BYTE *)(v74 + 69) & 4) != 0 && *(_WORD *)(v74 + 66) )
    {
      MiEmptyDeferredWorkingSetEntries(v74 + 56);
    }
    *(_BYTE *)(v4[1] + 69LL) &= ~4u;
  }
LABEL_102:
  if ( !*((_DWORD *)v4 + 9) && v102 )
  {
    v66 = 0;
    v67 = v4[2];
    while ( v67 > 0x7FFFFFFEFFFFLL )
    {
      ++v66;
      v67 = (__int64)(v67 << 25) >> 16;
      if ( v66 >= 3 )
      {
        return v62;
      }
    }
    v68 = ((v4[2] >> 18) & 0x3FFFFFF8LL) - 0x904C0000000LL;
    v69 = *(_QWORD *)v68;
    if ( v68 >= 0xFFFFF6FB7DBED000uLL
      && v68 <= 0xFFFFF6FB7DBED7F8uLL
      && (MiFlags & 0x600000) != 0
      && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
      && (v69 & 1) != 0
      && ((v69 & 0x20) == 0 || (v69 & 0x42) == 0) )
    {
      v95 = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
      if ( v95 )
      {
        v96 = *((_QWORD *)&v95->Flink + ((v68 >> 3) & 0x1FF));
        if ( (v96 & 0x20) != 0 )
        {
          v69 |= 0x20uLL;
        }
        if ( (v96 & 0x42) != 0 )
        {
          v69 |= 0x42uLL;
        }
      }
    }
    v111 = v69;
    v70 = 48 * (((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v111) >> 12) & 0xFFFFFFFFFFLL)
        - 0x220000000000LL;
    LODWORD(v125) = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v70 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v125);
      }
      while ( *(__int64 *)(v70 + 24) < 0 );
    }
    *(_QWORD *)(v70 + 16) ^= ((unsigned int)*(_QWORD *)(v70 + 16) ^ ((unsigned int)*(_QWORD *)(v70 + 16)
                                                                   + ((unsigned __int16)v102 << 16))) & 0x3FF0000;
    _InterlockedAnd64((volatile signed __int64 *)(v70 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
  return v62;
}
