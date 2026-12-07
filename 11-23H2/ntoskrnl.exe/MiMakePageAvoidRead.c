/*
 * XREFs of MiMakePageAvoidRead
 * Callers:
 *     MmCopyToCachedPage
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 *     ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     ExpWaitForSpinLockExclusiveAndAcquire
 *     HvlNotifyLongSpinWait
 *     KeBugCheckEx
 *     KeYieldProcessorEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiRemoveSystemWorkPriorityKick
 *     memmove
 *     memset
 *     MI_READ_PTE_LOCK_FREE
 *     MiAreChargesNeededToLockPage
 *     MiBadRefCount
 *     MiBadShareCount
 *     MiChangePageAttribute
 *     MiChargeCommit
 *     MiChargePartitionResidentAvailable
 *     MiGetPage
 *     MiGetPagingFileOffset
 *     MiGetPfnPriority
 *     MiGetUltraMapping
 *     MiIdentifyPfn
 *     MiInsertPageInFreeOrZeroedList
 *     MiInsertPageInList
 *     MiIsAddressGlobal
 *     MiLockAndInsertPageInFreeList
 *     MiLockOwnedProtoPage
 *     MiLockPageInline
 *     MiMakeValidPte
 *     MiMapCacheExceptionFilter
 *     MiPfnReferenceCountIsZero
 *     MiPfnZeroingNeeded
 *     MiReleaseFreshPage
 *     MiReleasePageFileSpace
 *     MiReleasePtes
 *     MiReservePtes
 *     MiReturnCommit
 *     MiUnlockProtoPoolPage
 *     MiUserPdeOrAbove
 *     MiWaitForFreePage
 *     MiWriteValidPteVolatile
 *     MiZeroPhysicalPage
 */

__int64 __fastcall MiMakePageAvoidRead(
        unsigned __int64 a1,
        void *a2,
        int a3,
        size_t a4,
        char a5,
        unsigned __int64 *a6,
        _DWORD *a7)
{
  __int64 v8; // r15
  _QWORD *v9; // rbx
  struct _KPRCB *CurrentPrcb; // r8
  int NodeShiftedColor; // r9d
  int v12; // eax
  signed __int32 v13; // edx
  int v14; // r8d
  __int64 Page; // rax
  __int64 v16; // r14
  __int64 v17; // rcx
  __int64 v18; // rdi
  int v19; // ebx
  BOOL v20; // esi
  signed __int64 v21; // rdx
  signed __int64 v22; // r8
  __int64 v23; // rcx
  unsigned __int64 v24; // r14
  char v25; // r15
  int v27; // eax
  ULONG_PTR v28; // rbx
  unsigned __int64 v29; // rsi
  int v30; // eax
  __int64 v31; // rcx
  char *v32; // rsi
  unsigned __int64 *v33; // r14
  unsigned __int64 v34; // rax
  __int64 v35; // r8
  unsigned __int64 v36; // rbx
  __int64 v37; // rsi
  unsigned __int8 CurrentIrql; // r13
  unsigned __int64 v39; // rax
  __int64 v40; // r9
  bool v41; // r15
  __int64 v42; // rcx
  unsigned __int64 v43; // rdx
  int v44; // ebx
  __int64 v45; // rcx
  unsigned __int16 *v46; // r14
  struct _KPRCB *v47; // rdx
  signed __int32 CachedResidentAvailable; // eax
  signed __int32 v49; // ett
  volatile signed __int64 *v50; // r14
  char v51; // al
  unsigned __int64 v52; // rax
  unsigned __int64 v53; // rax
  unsigned __int64 v54; // rax
  __int64 v55; // rdx
  __int64 *v56; // r13
  int v57; // r15d
  __int64 v58; // rax
  unsigned __int64 v59; // r8
  signed __int64 v60; // rax
  struct _KTHREAD *CurrentThread; // rax
  unsigned int v62; // ebx
  unsigned __int64 v63; // rdx
  volatile signed __int32 *v64; // r14
  __int64 v65; // rdx
  _BYTE *v66; // r9
  __int64 v67; // r15
  int *v68; // rbx
  unsigned __int8 v69; // r14
  int v70; // edi
  unsigned __int64 v71; // r8
  ULONG_PTR v72; // rbx
  unsigned __int64 v73; // rbx
  char *v74; // r9
  volatile signed __int64 *v75; // rdi
  __int64 v76; // rdx
  ULONG_PTR v77; // r15
  _QWORD *v78; // r12
  unsigned __int64 UltraMapping; // r9
  __int64 v80; // rdi
  __int64 v81; // r13
  __int64 v82; // r15
  int v83; // r8d
  int v84; // edx
  unsigned __int64 ValidPte; // rbx
  unsigned __int64 *MmInternal; // r14
  unsigned __int64 *v87; // rdx
  __int64 v88; // rax
  __int64 v89; // r14
  __int64 v90; // rcx
  __int64 v91; // rax
  unsigned __int64 v92; // rax
  __int16 v93; // cx
  bool v94; // zf
  __int16 v95; // cx
  __int64 v96; // r8
  __int64 v97; // rax
  int v98; // edx
  BOOL v99; // ebx
  unsigned __int64 v100; // rdx
  char v101; // al
  __int64 v102; // rcx
  __int64 v103; // rdi
  unsigned __int64 v104; // r9
  struct _KPRCB *v105; // r8
  __int64 v106; // rdx
  signed __int32 v107; // eax
  unsigned __int8 v108; // bl
  _DWORD *SchedulerAssist; // r8
  __int64 v111; // r9
  __int64 v112; // rdx
  __int64 v113; // r8
  size_t v114; // r13
  __int64 v115; // r8
  __int64 v116; // r9
  signed __int64 v117; // rcx
  unsigned __int8 v118; // cl
  struct _KPRCB *v119; // r10
  _DWORD *v120; // r9
  int v121; // eax
  unsigned __int8 v122; // cl
  struct _KPRCB *v123; // r10
  _DWORD *v124; // r9
  int v125; // edx
  struct _LIST_ENTRY *Flink; // r9
  __int64 v127; // rcx
  struct _LIST_ENTRY *v128; // rcx
  __int64 v129; // rcx
  signed __int64 v130; // rdx
  _DWORD *v131; // r9
  __int64 v132; // rdx
  unsigned __int8 v133; // cl
  struct _KPRCB *v134; // r10
  _DWORD *v135; // r9
  int v136; // eax
  char v137; // al
  char v138; // al
  char v139; // al
  unsigned __int8 v140; // cl
  struct _KPRCB *v141; // r9
  _DWORD *v142; // r8
  int v143; // eax
  unsigned __int8 v144; // cl
  struct _KPRCB *v145; // r9
  _DWORD *v146; // r8
  int v147; // eax
  unsigned __int8 v148; // [rsp+30h] [rbp-188h]
  BOOL v149; // [rsp+34h] [rbp-184h]
  BOOL v150; // [rsp+34h] [rbp-184h]
  __int64 v151; // [rsp+38h] [rbp-180h]
  int v152; // [rsp+40h] [rbp-178h]
  _DWORD Size[3]; // [rsp+44h] [rbp-174h] BYREF
  _BYTE *v154; // [rsp+50h] [rbp-168h]
  int v155; // [rsp+58h] [rbp-160h]
  int v156; // [rsp+5Ch] [rbp-15Ch]
  ULONG_PTR v157; // [rsp+60h] [rbp-158h]
  unsigned __int64 v158; // [rsp+68h] [rbp-150h]
  volatile signed __int32 *v159; // [rsp+70h] [rbp-148h]
  __int64 v160; // [rsp+78h] [rbp-140h]
  unsigned __int64 v161; // [rsp+80h] [rbp-138h]
  unsigned __int64 *v162; // [rsp+88h] [rbp-130h] BYREF
  __int64 v163; // [rsp+90h] [rbp-128h]
  __int64 v164; // [rsp+98h] [rbp-120h]
  __int64 v165; // [rsp+A0h] [rbp-118h] BYREF
  __int64 v166; // [rsp+A8h] [rbp-110h] BYREF
  void *Src; // [rsp+B0h] [rbp-108h] BYREF
  unsigned __int64 v168; // [rsp+B8h] [rbp-100h]
  _DWORD *v169; // [rsp+C0h] [rbp-F8h]
  __int64 v170; // [rsp+C8h] [rbp-F0h]
  __int64 v171; // [rsp+D0h] [rbp-E8h]
  __int64 v172; // [rsp+D8h] [rbp-E0h] BYREF
  __int128 v173; // [rsp+E0h] [rbp-D8h] BYREF
  __int128 v174; // [rsp+F0h] [rbp-C8h]
  __int128 v175; // [rsp+100h] [rbp-B8h]
  __int128 v176; // [rsp+110h] [rbp-A8h]
  __int128 v177; // [rsp+120h] [rbp-98h]
  __int128 v178; // [rsp+130h] [rbp-88h]
  __int128 v179; // [rsp+140h] [rbp-78h]
  __int128 v180; // [rsp+150h] [rbp-68h]
  _QWORD v181[2]; // [rsp+168h] [rbp-50h] BYREF
  __int64 retaddr; // [rsp+1B8h] [rbp+0h]

  Size[0] = a3;
  Src = a2;
  v158 = a1;
  v161 = a1;
  v162 = a6;
  v181[0] = a7;
  v148 = 0;
  v173 = 0LL;
  v174 = 0LL;
  *a7 = 0;
  v8 = *a6;
  if ( qword_140C65C00 )
  {
    if ( (v8 & 0x10) != 0 )
    {
      v8 &= ~0x10uLL;
    }
    else
    {
      v8 &= ~qword_140C65C00;
    }
  }
  v171 = v8 >> 16;
  v165 = v8 >> 16;
  v163 = *(_QWORD *)(v8 >> 16);
  v166 = v163;
  v9 = *(_QWORD **)(qword_140C67488 + 8LL * (*(_WORD *)(v163 + 60) & 0x3FF));
  v169 = (_DWORD *)(v163 + 56);
  if ( ((*(_DWORD *)(v163 + 56) >> 20) & 0x7F) != 0 )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    NodeShiftedColor = (((*(_DWORD *)(v163 + 56) >> 20) & 0x7F) - 1) << byte_140C65B4D;
  }
  else
  {
    CurrentPrcb = (struct _KPRCB *)KiProcessorBlock[KeGetCurrentThread()->IdealProcessor];
    NodeShiftedColor = CurrentPrcb->NodeShiftedColor;
  }
  v12 = (1 << byte_140C65B4E) - 1;
  v13 = v12 & _InterlockedExchangeAdd((volatile signed __int32 *)&CurrentPrcb->PageColor, 1u);
  v14 = 0;
  if ( a4 != 4096 )
  {
    v14 = 2;
  }
  Page = MiGetPage((__int64)v9, NodeShiftedColor | (unsigned int)v13, v14);
  v157 = Page;
  if ( Page == -1 )
  {
    MiWaitForFreePage(v9);
    return 1LL;
  }
  v16 = 48 * Page;
  *(_QWORD *)&Size[1] = 48 * Page;
  v160 = 48 * Page;
  v17 = 48 * Page - 0x220000000000LL;
  v151 = v17;
  v18 = (*a6 >> 5) & 0x1F;
  v170 = v18;
  v156 = v18;
  v19 = 1;
  if ( (_DWORD)v18 )
  {
    if ( (_DWORD)v18 != 31 )
    {
      if ( (unsigned int)v18 >> 3 == 3 && (v18 & 7) != 0 )
      {
        v19 = 2;
      }
      else if ( (unsigned int)v18 >> 3 == 1 )
      {
        v19 = 0;
      }
    }
  }
  else
  {
    v19 = 3;
  }
  v20 = 0;
  v149 = 0;
  v152 = 0;
  if ( a4 != 4096 )
  {
    v20 = MiPfnZeroingNeeded(v17, v19);
    v149 = v20;
    v17 = v151;
  }
  v154 = (_BYTE *)(v16 - 0x21FFFFFFFFDELL);
  if ( *(unsigned __int8 *)(v16 - 0x21FFFFFFFFDELL) >> 6 != v19 )
  {
    MiChangePageAttribute(v17, v19, 0);
  }
  v159 = (volatile signed __int32 *)(v16 - 0x21FFFFFFFFE8LL);
  v21 = *(_QWORD *)(v16 - 0x21FFFFFFFFE8LL);
  v22 = _InterlockedCompareExchange64(
          (volatile signed __int64 *)(v16 - 0x21FFFFFFFFE8LL),
          v21 & 0xC7FFFFFFFFFFFFFFuLL,
          v21);
  if ( v21 != v22 )
  {
    do
    {
      v117 = v22;
      v22 = _InterlockedCompareExchange64(
              (volatile signed __int64 *)(v16 - 0x21FFFFFFFFE8LL),
              v22 & 0xC7FFFFFFFFFFFFFFuLL,
              v22);
    }
    while ( v117 != v22 );
  }
  v24 = MiReservePtes((__int64)&qword_140C69A00, 1u);
  v168 = v24;
  if ( v24 )
  {
    v25 = 4;
    if ( v157 <= qword_140C65C60 )
    {
      if ( _bittest64((const signed __int64 *)(*(_QWORD *)&Size[1] - 0x21FFFFFFFFD8LL), 0x36u) )
      {
        v27 = (unsigned __int8)*v154 >> 6;
        if ( !v27 || v27 == 3 )
        {
          v25 = 12;
        }
        else if ( v27 == 2 )
        {
          v25 = 28;
        }
      }
    }
    v28 = ((v157 & 0xFFFFFFFFFFLL) << 12) | MmProtectToPteMask[v25 & 0x1F] & 0xFFF0000000000E7FuLL | 0x21;
    if ( v24 < 0xFFFFF68000000000uLL || v24 > 0xFFFFF6FFFFFFFFFFuLL )
    {
      goto LABEL_221;
    }
    v29 = (__int64)(v24 << 25) >> 16;
    if ( v24 >= 0xFFFFF6FB40000000uLL && v24 <= 0xFFFFF6FB7FFFFFFFuLL )
    {
      v28 = v24 == 0xFFFFF6FB7DBEDF68uLL
          ? ((v157 & 0xFFFFFFFFFFLL) << 12) | MmProtectToPteMask[v25 & 0x1F] & 0xFFF0000000000E7FuLL | 0x8000000000000021uLL
          : ((v157 & 0xFFFFFFFFFFLL) << 12) & 0x7FFFFFFFFFFFFFFFLL | MmProtectToPteMask[v25 & 0x1F] & 0x7FF0000000000E7FLL | 0x21;
      if ( (unsigned int)MiUserPdeOrAbove(v24) )
      {
        v28 |= 4uLL;
      }
    }
    if ( v24 <= 0xFFFFF6BFFFFFFF78uLL )
    {
      v28 |= 4uLL;
    }
    if ( v29 < 0xFFFF800000000000uLL )
    {
      v30 = HIBYTE(word_140C66DBC);
    }
    else
    {
      if ( byte_140C6A498[((v29 >> 39) & 0x1FF) - 256] == 1
        || v29 >= 0xFFFFF68000000000uLL && v29 <= 0xFFFFF6FFFFFFFFFFuLL )
      {
        goto LABEL_41;
      }
      v30 = v29 > qword_140C67130 || v29 < qword_140C6A618 ? (unsigned __int8)word_140C66DBC : HIBYTE(word_140C66DBC);
    }
    if ( v30 )
    {
LABEL_221:
      v28 |= 0x100uLL;
    }
LABEL_41:
    *(_QWORD *)v24 = ((((unsigned __int16)v28 | 0x42) ^ (unsigned __int16)((unsigned __int8)word_140C66DBC << 8)) & 0x100 ^ (v28 | 0x42)) & 0xF0FFFFFFFFFFFFFFuLL | 0xA00000000000000LL;
    v31 = (__int64)(v24 << 25) >> 16;
    v32 = (char *)(Size[0] + v31);
    if ( v149 )
    {
      if ( Size[0] )
      {
        memset((void *)v31, 0, Size[0]);
      }
      v114 = 4096 - a4 - Size[0];
      if ( v114 )
      {
        memset(&v32[a4], 0, v114);
      }
    }
    v155 = 0;
    memmove(v32, Src, a4);
    MiReleasePtes((__int64)&qword_140C69A00, v24, 1u);
    goto LABEL_43;
  }
  if ( (a5 & 1) == 0 )
  {
    MiReleaseFreshPage(v151);
    return 4LL;
  }
  if ( v20 )
  {
    MiZeroPhysicalPage(v23, v157, 0, v19);
  }
  v152 = 1;
LABEL_43:
  v150 = (BYTE4(PerfGlobalGroupMask[0]) & 1) != 0;
  v33 = (unsigned __int64 *)(((v158 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  v168 = (unsigned __int64)v33;
  while ( 1 )
  {
    v34 = *v33;
    v35 = *v33 & 1;
    while ( 1 )
    {
      if ( !v35 || (v34 & 0x200) != 0 )
      {
        goto LABEL_355;
      }
      v36 = (v34 >> 12) & 0xFFFFFFFFFFLL;
      if ( v36 <= qword_140C65C60 )
      {
        v164 = 48 * v36;
        if ( (*(_QWORD *)(48 * v36 - 0x21FFFFFFFFD8LL) & 0x40000000000000LL) != 0 )
        {
          break;
        }
      }
    }
    v37 = 48 * v36 - 0x220000000000LL;
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
    {
      SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
      if ( CurrentIrql == 2 )
      {
        LODWORD(v111) = 4;
      }
      else
      {
        v111 = (-1LL << (CurrentIrql + 1)) & 4;
      }
      SchedulerAssist[5] |= v111;
    }
    LODWORD(v165) = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v37 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v165);
      }
      while ( *(__int64 *)(v37 + 24) < 0 );
    }
    v39 = *v33;
    if ( (*v33 & 1) == 0 || (v39 & 0x200) != 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v37 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( CurrentIrql != 17 )
      {
        if ( (_DWORD)KiIrqlFlags )
        {
          v144 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v144 <= 0xFu && CurrentIrql <= 0xFu && v144 >= 2u )
          {
            v145 = KeGetCurrentPrcb();
            v146 = v145->SchedulerAssist;
            v147 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
            v94 = (v147 & v146[5]) == 0;
            v146[5] &= v147;
            if ( v94 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v145);
            }
          }
        }
        __writecr8(CurrentIrql);
      }
LABEL_355:
      MiLockAndInsertPageInFreeList(v151);
      return 1LL;
    }
    if ( v36 == ((v39 >> 12) & 0xFFFFFFFFFFLL) )
    {
      break;
    }
    _InterlockedAnd64((volatile signed __int64 *)(v37 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( CurrentIrql != 17 )
    {
      if ( (_DWORD)KiIrqlFlags )
      {
        v118 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v118 <= 0xFu && CurrentIrql <= 0xFu && v118 >= 2u )
        {
          v119 = KeGetCurrentPrcb();
          v120 = v119->SchedulerAssist;
          v121 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
          v94 = (v121 & v120[5]) == 0;
          v120[5] &= v121;
          if ( v94 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v119);
          }
        }
      }
      __writecr8(CurrentIrql);
    }
  }
  if ( !(unsigned int)MiAreChargesNeededToLockPage(v37) )
  {
    goto LABEL_64;
  }
  v41 = 0;
  v42 = *(_QWORD *)(v37 + 40);
  if ( v42 < 0 && (*(_DWORD *)(v37 + 16) & 0x400LL) != 0 )
  {
    v41 = 1;
LABEL_57:
    v44 = 1;
    goto LABEL_58;
  }
  v43 = *(_QWORD *)(v37 + 8) | 0x8000000000000000uLL;
  if ( v43 > 0xFFFFF6BFFFFFFF78uLL || v43 < 0xFFFFF68000000000uLL )
  {
    goto LABEL_57;
  }
  v44 = 1;
  v41 = (*(_BYTE *)(v37 + 35) & 0x20) != 0;
LABEL_58:
  v45 = ((unsigned __int64)v42 >> 43) & 0x3FF;
  v46 = *(unsigned __int16 **)(qword_140C67488 + 8 * v45);
  if ( !v41 || (unsigned int)MiChargeCommit(*(_QWORD *)(qword_140C67488 + 8 * v45), 1uLL, 4uLL, v40) )
  {
    if ( v46 == MiSystemPartition )
    {
      v47 = KeGetCurrentPrcb();
      CachedResidentAvailable = v47->CachedResidentAvailable;
      while ( CachedResidentAvailable )
      {
        if ( CachedResidentAvailable == -1 )
        {
          break;
        }
        v49 = CachedResidentAvailable;
        CachedResidentAvailable = _InterlockedCompareExchange(
                                    (volatile signed __int32 *)&v47->CachedResidentAvailable,
                                    CachedResidentAvailable - 1,
                                    CachedResidentAvailable);
        if ( v49 == CachedResidentAvailable )
        {
          goto LABEL_63;
        }
      }
    }
    v44 = MiChargePartitionResidentAvailable((__int64)v46, 1uLL, 0xFFFFFFFFLL);
    if ( !v44 && v41 )
    {
      MiReturnCommit((__int64)v46, 1uLL, v115, v116);
    }
LABEL_63:
    if ( v44 )
    {
LABEL_64:
      ++*(_WORD *)(v37 + 32);
    }
  }
  if ( CurrentIrql == 17 )
  {
    MiLockOwnedProtoPage(v37, 0x11u);
  }
  else
  {
    v148 = CurrentIrql;
    v50 = (volatile signed __int64 *)(*(_QWORD *)(v37 + 8) | 0x8000000000000000uLL);
    v160 = (__int64)v50;
    v51 = *(_BYTE *)(v37 + 34);
    if ( (v51 & 0x20) != 0 )
    {
      do
      {
        _InterlockedAnd64((volatile signed __int64 *)(v37 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( (_DWORD)KiIrqlFlags )
        {
          v122 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v122 <= 0xFu && CurrentIrql <= 0xFu && v122 >= 2u )
          {
            v123 = KeGetCurrentPrcb();
            v124 = v123->SchedulerAssist;
            v125 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
            v94 = (v125 & v124[5]) == 0;
            v124[5] &= v125;
            if ( v94 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v123);
            }
          }
        }
        __writecr8(CurrentIrql);
        LODWORD(v161) = 0;
        while ( (*(_BYTE *)(v37 + 34) & 0x20) != 0 )
        {
          LODWORD(v161) = v161 + 1;
          if ( ((unsigned int)v161 & HvlLongSpinCountMask) == 0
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
        MiLockPageInline(v37);
        v51 = *(_BYTE *)(v37 + 34);
      }
      while ( (v51 & 0x20) != 0 );
      LODWORD(v18) = v170;
      v50 = (volatile signed __int64 *)v160;
    }
    *(_BYTE *)(v37 + 34) = v51 | 0x20;
    if ( (*(_QWORD *)(v37 + 24) & 0x4000000000000000LL) == 0 && (*v50 & 0x20) == 0 )
    {
      MiWriteValidPteVolatile(v50, 1, 0);
    }
    _InterlockedAnd64((volatile signed __int64 *)(v37 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
  v52 = *(_QWORD *)v158;
  if ( (*(_QWORD *)v158 & 1) != 0 || (v52 & 0x800) != 0 && (v52 & 0x400) == 0 || (_DWORD)v18 != ((v52 >> 5) & 0x1F) )
  {
    MiUnlockProtoPoolPage(v37, v148);
    MiLockAndInsertPageInFreeList(v151);
    return 1LL;
  }
  LODWORD(v166) = 0;
  while ( _interlockedbittestandset64(v159, 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v166);
    }
    while ( *(__int64 *)v159 < 0 );
  }
  v53 = *(_QWORD *)v158;
  if ( v158 >= 0xFFFFF6FB7DBED000uLL
    && v158 <= 0xFFFFF6FB7DBED7F8uLL
    && (MiFlags & 0x600000) != 0
    && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
    && (v53 & 1) != 0
    && ((v53 & 0x20) == 0 || (v53 & 0x42) == 0) )
  {
    Flink = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
    if ( Flink )
    {
      v127 = *((_QWORD *)&Flink->Flink + ((v158 >> 3) & 0x1FF));
      if ( (v127 & 0x20) != 0 )
      {
        v53 |= 0x20uLL;
      }
      if ( (v127 & 0x42) != 0 )
      {
        v53 |= 0x42uLL;
      }
    }
  }
  if ( (v53 & 0x400) != 0 )
  {
    v54 = v53 & 0xFFFFFFFFFFFFF7FFuLL;
  }
  else
  {
    v54 = v53 & 0xFFFFFFFFFFFFFFF7uLL;
  }
  v55 = *(_QWORD *)&Size[1];
  v56 = (__int64 *)(*(_QWORD *)&Size[1] - 0x21FFFFFFFFF0LL);
  v160 = (__int64)v56;
  *v56 = v54;
  *(_QWORD *)(v151 + 40) |= 0x8000000000000000uLL;
  v57 = 1;
  if ( (_DWORD)v18 )
  {
    if ( (_DWORD)v18 != 31 )
    {
      if ( (unsigned int)v18 >> 3 == 3 && (v18 & 7) != 0 )
      {
        v57 = 2;
      }
      else if ( (unsigned int)v18 >> 3 == 1 )
      {
        v57 = 0;
      }
    }
  }
  else
  {
    v57 = 3;
  }
  *(_WORD *)(v55 - 0x21FFFFFFFFE0LL) = 1;
  v58 = *(_QWORD *)v168;
  if ( v168 >= 0xFFFFF6FB7DBED000uLL
    && v168 <= 0xFFFFF6FB7DBED7F8uLL
    && (MiFlags & 0x600000) != 0
    && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
    && (v58 & 1) != 0
    && ((v58 & 0x20) == 0 || (v58 & 0x42) == 0) )
  {
    v128 = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
    if ( v128 )
    {
      v129 = *((_QWORD *)&v128->Flink + ((v168 >> 3) & 0x1FF));
      if ( (v129 & 0x20) != 0 )
      {
        v58 |= 0x20uLL;
      }
      if ( (v129 & 0x42) != 0 )
      {
        v58 |= 0x42uLL;
      }
    }
  }
  v172 = v58;
  v59 = ((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v172) >> 12) & 0xFFFFFFFFFFLL;
  v175 = 0LL;
  v176 = 0LL;
  v177 = 0LL;
  v178 = 0LL;
  v179 = 0LL;
  v180 = 0LL;
  *((_QWORD *)&v177 + 1) = *(_QWORD *)(v151 + 40);
  *((_QWORD *)&v180 + 1) = v59 | *((_QWORD *)&v177 + 1) & 0xFFFFFF0000000000uLL;
  v60 = _InterlockedCompareExchange64(
          (volatile signed __int64 *)(v151 + 40),
          *((signed __int64 *)&v180 + 1),
          *((signed __int64 *)&v177 + 1));
  *((_QWORD *)&v180 + 1) = v60;
  if ( *((_QWORD *)&v177 + 1) != v60 )
  {
    do
    {
      v130 = v60;
      *((_QWORD *)&v177 + 1) = v60;
      *((_QWORD *)&v180 + 1) = v59 | v60 & 0xFFFFFF0000000000uLL;
      v60 = _InterlockedCompareExchange64((volatile signed __int64 *)(v151 + 40), *((signed __int64 *)&v180 + 1), v60);
      *((_QWORD *)&v180 + 1) = v60;
    }
    while ( v130 != v60 );
  }
  CurrentThread = KeGetCurrentThread();
  if ( ((__int64)CurrentThread[1].Queue & 0x100) != 0 )
  {
    v62 = (unsigned __int64)((__int64)CurrentThread[1].Queue & 0xE00) >> 9;
  }
  else
  {
    v62 = (*((_DWORD *)&CurrentThread[1].SwapListEntry + 2) >> 12) & 7;
    v63 = CurrentThread->Process[1].Affinity.StaticBitmap[16];
    if ( v63 && v62 >= *(_DWORD *)(v63 + 1076) )
    {
      LOBYTE(v62) = *(_DWORD *)(v63 + 1076);
    }
  }
  LODWORD(Src) = 0;
  v64 = (volatile signed __int32 *)(48 * v59 - 0x21FFFFFFFFE8LL);
  while ( _interlockedbittestandset64(v64, 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&Src);
    }
    while ( *(__int64 *)v64 < 0 );
  }
  *(_QWORD *)v64 ^= (*(_QWORD *)v64 ^ ((*(_QWORD *)v64 & 0x3FFFFFFFFFFFFFFFLL) + 1)) & 0x3FFFFFFFFFFFFFFFLL;
  _InterlockedAnd64((volatile signed __int64 *)v64, 0x7FFFFFFFFFFFFFFFuLL);
  if ( (unsigned __int8)*v154 >> 6 != v57 )
  {
    MiChangePageAttribute(v151, v57, 1u);
  }
  *(_QWORD *)v159 = *(_QWORD *)v159 & 0xC000000000000000uLL | 1;
  v65 = *(_QWORD *)&Size[1];
  *(_BYTE *)(*(_QWORD *)&Size[1] - 0x21FFFFFFFFDDLL) ^= (*(_BYTE *)(*(_QWORD *)&Size[1] - 0x21FFFFFFFFDDLL) ^ v62) & 7;
  *(_QWORD *)(v65 - 0x21FFFFFFFFF8LL) = v158;
  v66 = v154;
  *v154 = *v154 & 0xF8 | 6;
  *v66 |= 0x10u;
  if ( (a5 & 2) != 0 && (unsigned int)MiGetPfnPriority(v151) > 2 )
  {
    *(_BYTE *)(v112 + v113) = *(_BYTE *)(v112 + v113) & 0xF8 | 2;
  }
  if ( (*v169 & 0x20) != 0 || !*(_QWORD *)(v163 + 64) )
  {
    v67 = 0LL;
  }
  else
  {
    v67 = v171;
  }
  v68 = (int *)(v163 + 72);
  v69 = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v69 <= 0xFu )
  {
    v131 = KeGetCurrentPrcb()->SchedulerAssist;
    if ( v69 == 2 )
    {
      LODWORD(v132) = 4;
    }
    else
    {
      v132 = (-1LL << (v69 + 1)) & 4;
    }
    v131[5] |= v132;
  }
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) != 0 )
  {
    ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented(v68, v69);
  }
  else
  {
    Size[0] = 0;
    if ( _interlockedbittestandset(v68, 0x1Fu) )
    {
      Size[0] = ExpWaitForSpinLockExclusiveAndAcquire(v68, v69);
    }
    while ( (*v68 & 0xBFFFFFFF) != 0x80000000 )
    {
      if ( (*v68 & 0x40000000) == 0 )
      {
        _InterlockedOr(v68, 0x40000000u);
      }
      KeYieldProcessorEx(Size);
    }
  }
  ++*(_QWORD *)(v163 + 32);
  if ( v67 )
  {
    ++*(_DWORD *)(v67 + 104);
  }
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 )
  {
    ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(v68, retaddr);
  }
  else
  {
    *v68 = 0;
  }
  if ( (_DWORD)KiIrqlFlags )
  {
    v133 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v133 <= 0xFu && v69 <= 0xFu && v133 >= 2u )
    {
      v134 = KeGetCurrentPrcb();
      v135 = v134->SchedulerAssist;
      v136 = ~(unsigned __int16)(-1LL << (v69 + 1));
      v94 = (v136 & v135[5]) == 0;
      v135[5] &= v136;
      if ( v94 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v134);
      }
    }
  }
  __writecr8(v69);
  v70 = v18 | 0x80000000;
  v71 = v157;
  v72 = ((v157 & 0xFFFFFFFFFFLL) << 12) | MmProtectToPteMask[v70 & 0x1F] & 0xFFF0000000000E7FuLL | 0x121;
  if ( (v70 & 5) == 4 && v70 < 0 )
  {
    v72 = ((v157 & 0xFFFFFFFFFFLL) << 12) | MmProtectToPteMask[v70 & 0x1F] & 0xFFF0000000000E7FuLL | 0x163;
  }
  v73 = v72 & 0xF0FFFFFFFFFFFEFFuLL | 0xA00000000000000LL;
  *(_QWORD *)v158 = v73;
  *v162 = v73;
  if ( v150 )
  {
    MiIdentifyPfn(v71, &v173);
  }
  v74 = v154;
  if ( (*v154 & 7) != 6 )
  {
    MiBadShareCount(v151);
  }
  v75 = (volatile signed __int64 *)v159;
  v76 = (*(_QWORD *)v159 & 0x3FFFFFFFFFFFFFFFLL) - 1;
  *(_QWORD *)v159 ^= (v76 ^ *(_QWORD *)v159) & 0x3FFFFFFFFFFFFFFFLL;
  if ( !v76 )
  {
    v77 = v151;
    if ( *(__int64 *)(v151 + 40) < 0 )
    {
      v78 = (_QWORD *)v151;
      UltraMapping = 0LL;
      v80 = *v56;
      v81 = 0LL;
      do
      {
        v82 = ((unsigned int)v78[1] >> 3) & 0x1FF;
        if ( !UltraMapping )
        {
          v83 = 4;
          v84 = *(unsigned __int8 *)(48 * (v78[5] & 0xFFFFFFFFFFLL) - 0x21FFFFFFFFDELL) >> 6;
          if ( !v84 || v84 == 3 )
          {
            v83 = 12;
          }
          else if ( v84 == 2 )
          {
            v83 = 28;
          }
          ValidPte = MiMakeValidPte(0LL, v78[5] & 0xFFFFFFFFFFLL, v83 | 0xA0000000);
          MmInternal = (unsigned __int64 *)KeGetCurrentPrcb()->MmInternal;
          UltraMapping = MiGetUltraMapping(MmInternal + 1556, 3u, 1LL, 0);
          v87 = (unsigned __int64 *)(((UltraMapping >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
          MmInternal[1543] = (unsigned __int64)v87;
          *v87 = ValidPte;
        }
        if ( (_QWORD *)(48 * ((*(_QWORD *)(UltraMapping + 8 * v82) >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL) != v78 )
        {
          KeBugCheckEx(
            0x4Eu,
            6uLL,
            0xAAAAAAAAAAAAAAABuLL * ((__int64)(v78 + 0x44000000000LL) >> 4),
            (unsigned int)v82 + UltraMapping,
            *(_QWORD *)(UltraMapping + 8 * v82));
        }
        v88 = v80 & 0x3E0 | (((*(_QWORD *)(UltraMapping + 8 * v82) >> 12) & 0xFFFFFFFFFFLL) << 12) | 0x800;
        if ( qword_140C65C00 )
        {
          if ( (qword_140C65C00 & v88) != 0 )
          {
            v88 = v80 & 0x3E0 | (((*(_QWORD *)(UltraMapping + 8 * v82) >> 12) & 0xFFFFFFFFFFLL) << 12) | 0x810;
          }
          else
          {
            v88 |= qword_140C65C00;
          }
        }
        *(_QWORD *)(UltraMapping + 8 * v82) = v88;
        if ( ++v81 == 1 )
        {
          break;
        }
        v78 = (_QWORD *)(48 * (*v78 & 0xFFFFFFFFFFLL) - 0x220000000000LL);
      }
      while ( !v81 );
      *((_QWORD *)KeGetCurrentPrcb()->MmInternal + 1543) = 0LL;
      *(_QWORD *)(((UltraMapping >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) = ZeroPte;
      v56 = (__int64 *)v160;
      v75 = (volatile signed __int64 *)v159;
      v74 = v154;
      v77 = v151;
    }
    v89 = *(_QWORD *)&Size[1];
    --*(_WORD *)(*(_QWORD *)&Size[1] - 0x21FFFFFFFFE0LL);
    v90 = ((unsigned __int64)*v75 >> 62) & 1;
    if ( *(_WORD *)(v89 - 0x21FFFFFFFFE0LL) )
    {
      v137 = *v74;
      if ( (_DWORD)v90 )
      {
        v138 = v137 | 7;
      }
      else if ( (v137 & 0x10) != 0 )
      {
        v138 = v137 & 0xF8 | 3;
      }
      else if ( (v137 & 8) != 0 )
      {
        v138 = v137 & 0xF8 | 3;
      }
      else
      {
        v138 = v137 & 0xF8 | 2;
      }
      *v74 = v138;
      if ( (*(_DWORD *)v56 & 0x400LL) == 0 && (unsigned int)MiGetPagingFileOffset((unsigned __int64)v56) )
      {
        *(_BYTE *)(*(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(v77 + 40) >> 43) & 0x3FFLL)) + 715LL) = 1;
      }
    }
    else if ( (_DWORD)v90 )
    {
      v139 = *(_BYTE *)(v89 - 0x21FFFFFFFFDDLL);
      if ( (v139 & 0x10) != 0 )
      {
        *(_BYTE *)(v89 - 0x21FFFFFFFFDDLL) = v139 & 0xEF;
      }
      MiReleasePageFileSpace(*(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(v77 + 40) >> 43) & 0x3FFLL)), *v56, 1);
      *(_QWORD *)&Size[1] = v89 >> 4;
      MiInsertPageInFreeOrZeroedList(0xAAAAAAAAAAAAAAABuLL * (v89 >> 4), 2);
    }
    else
    {
      v91 = *v56;
      if ( (*v56 & 0x400) != 0 )
      {
        v92 = v91 & 0xFFFFFFFFFFFFF7FFuLL;
      }
      else
      {
        v92 = v91 & 0xFFFFFFFFFFFFFFF7uLL;
      }
      *v56 = v92;
      if ( (*v74 & 0x10) != 0 )
      {
        MiInsertPageInList(v77, 8);
      }
      else
      {
        *v74 = *v74 & 0xF8 | 2;
        MiInsertPageInList(v77, 4);
      }
    }
  }
  _InterlockedAnd64(v75, 0x7FFFFFFFFFFFFFFFuLL);
  LODWORD(v162) = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v37 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v162);
    }
    while ( *(__int64 *)(v37 + 24) < 0 );
  }
  *(_BYTE *)(v37 + 34) &= ~0x20u;
  v93 = *(_WORD *)(v37 + 32);
  if ( !v93 )
  {
    MiBadRefCount(v37);
  }
  v94 = v93 == 1;
  v95 = v93 - 1;
  *(_WORD *)(v37 + 32) = v95;
  if ( !v94 || (*(_QWORD *)(v37 + 40) & 0x20000000000000LL) == 0 )
  {
    v96 = *(_QWORD *)(v37 + 40);
    if ( (v96 & 0x10000000000LL) != 0 || (v96 & 0x20000000000000LL) != 0 )
    {
      goto LABEL_152;
    }
    v97 = *(_QWORD *)(v37 + 24) & 0x3FFFFFFFFFFFFFFFLL;
    v98 = 0;
    if ( !v95 )
    {
      goto LABEL_140;
    }
    if ( v95 == 1 )
    {
      if ( v97 || (*(_BYTE *)(v37 + 34) & 8) != 0 )
      {
LABEL_140:
        v98 = 1;
      }
    }
    else if ( v95 == 2 && v97 && (*(_BYTE *)(v37 + 34) & 8) != 0 )
    {
      goto LABEL_140;
    }
    if ( !v98 )
    {
      goto LABEL_152;
    }
    v99 = v95 == 0;
    v100 = *(_QWORD *)(v37 + 8) | 0x8000000000000000uLL;
    if ( v100 > 0xFFFFF6BFFFFFFF78uLL || v100 < 0xFFFFF68000000000uLL )
    {
      v101 = *(_BYTE *)(v37 + 35);
      if ( (v101 & 0x20) != 0 )
      {
        *(_BYTE *)(v37 + 35) = v101 & 0xDF;
        goto LABEL_151;
      }
    }
    v102 = ((unsigned __int64)v96 >> 43) & 0x3FF;
    v103 = *(_QWORD *)(qword_140C67488 + 8 * v102);
    if ( v96 < 0 && (*(_DWORD *)(v37 + 16) & 0x400LL) != 0
      || v100 <= 0xFFFFF6BFFFFFFF78uLL && v100 >= 0xFFFFF68000000000uLL && (*(_BYTE *)(v37 + 35) & 0x20) != 0
      || v99 && (*(_QWORD *)(v37 + 24) & 0x4000000000000000LL) != 0 )
    {
      MiReturnCommit(*(_QWORD *)(qword_140C67488 + 8 * v102), 1uLL, v96, 0xFFFFF6BFFFFFFF78uLL);
    }
    v104 = 1LL;
    if ( (unsigned __int16 *)v103 == MiSystemPartition )
    {
      v105 = KeGetCurrentPrcb();
      v106 = (int)v105->CachedResidentAvailable;
      if ( (_DWORD)v106 != -1 )
      {
        if ( (unsigned __int64)(v106 + 1) <= 0x100 )
        {
          while ( 1 )
          {
            v107 = _InterlockedCompareExchange(
                     (volatile signed __int32 *)&v105->CachedResidentAvailable,
                     v106 + 1,
                     v106);
            v94 = (_DWORD)v106 == v107;
            LODWORD(v106) = v107;
            if ( v94 )
            {
              break;
            }
            if ( v107 == -1 || (unsigned __int64)(v107 + 1LL) > 0x100 )
            {
              goto LABEL_335;
            }
          }
LABEL_151:
          if ( !v99 )
          {
            goto LABEL_152;
          }
          goto LABEL_320;
        }
LABEL_335:
        if ( (int)v106 > 192
          && (_DWORD)v106 == _InterlockedCompareExchange(
                               (volatile signed __int32 *)&v105->CachedResidentAvailable,
                               192,
                               v106) )
        {
          v104 = (int)v106 - 192 + 1LL;
        }
        if ( !v104 )
        {
          goto LABEL_151;
        }
      }
    }
    _InterlockedExchangeAdd64((volatile signed __int64 *)(v103 + 17280), v104);
    goto LABEL_151;
  }
LABEL_320:
  MiPfnReferenceCountIsZero(v37, 0xAAAAAAAAAAAAAAABuLL * (v164 >> 4));
LABEL_152:
  _InterlockedAnd64((volatile signed __int64 *)(v37 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  v108 = v148;
  if ( (_DWORD)KiIrqlFlags )
  {
    v140 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v140 <= 0xFu && v148 <= 0xFu && v140 >= 2u )
    {
      v141 = KeGetCurrentPrcb();
      v142 = v141->SchedulerAssist;
      v108 = v148;
      v143 = ~(unsigned __int16)(-1LL << (v148 + 1));
      v94 = (v143 & v142[5]) == 0;
      v142[5] &= v143;
      if ( v94 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v141);
      }
    }
  }
  __writecr8(v108);
  *(_DWORD *)v181[0] = 0;
  if ( v150 )
  {
    *((_QWORD *)&v174 + 1) |= 4uLL;
    v181[0] = &v173;
    v181[1] = 32LL;
    EtwTraceKernelEvent((__int64)v181, 1u, 0x20000001u, 642, 289413892);
  }
  return v152 != 0 ? 4 : 0;
}
