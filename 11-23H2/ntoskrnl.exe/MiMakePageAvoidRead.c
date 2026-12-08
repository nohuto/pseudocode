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
  signed __int64 v8; // r15
  _QWORD *v9; // rbx
  struct _KPRCB *CurrentPrcb; // r8
  int NodeShiftedColor; // r9d
  int v12; // eax
  signed __int32 v13; // edx
  int v14; // r8d
  __int64 Page; // rax
  __int64 v16; // r14
  __int64 v17; // rcx
  unsigned __int64 v18; // rdi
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
  bool v40; // r15
  __int64 v41; // rcx
  unsigned __int64 v42; // rdx
  int v43; // ebx
  __int64 v44; // rcx
  unsigned __int16 *v45; // r14
  struct _KPRCB *v46; // rdx
  signed __int32 CachedResidentAvailable; // eax
  signed __int32 v48; // ett
  volatile signed __int64 *v49; // r14
  char v50; // al
  unsigned __int64 v51; // rax
  unsigned __int64 v52; // rax
  unsigned __int64 v53; // rax
  __int64 v54; // rdx
  __int64 *v55; // r13
  int v56; // r15d
  __int64 v57; // rax
  unsigned __int64 v58; // r8
  signed __int64 v59; // rax
  struct _KTHREAD *CurrentThread; // rax
  unsigned int v61; // ebx
  unsigned __int64 v62; // rdx
  volatile signed __int32 *v63; // r14
  __int64 v64; // rdx
  _BYTE *v65; // r9
  __int64 v66; // r15
  int *v67; // rbx
  unsigned __int8 v68; // r14
  int v69; // edi
  unsigned __int64 v70; // r8
  ULONG_PTR v71; // rbx
  unsigned __int64 v72; // rbx
  char *v73; // r9
  volatile signed __int64 *v74; // rdi
  __int64 v75; // rdx
  ULONG_PTR v76; // r15
  _QWORD *v77; // r12
  unsigned __int64 UltraMapping; // r9
  __int64 v79; // rdi
  __int64 v80; // r13
  __int64 v81; // r15
  int v82; // r8d
  int v83; // edx
  unsigned __int64 ValidPte; // rbx
  unsigned __int64 *MmInternal; // r14
  unsigned __int64 *v86; // rdx
  __int64 v87; // rax
  __int64 v88; // r14
  __int64 v89; // rcx
  __int64 v90; // rax
  unsigned __int64 v91; // rax
  __int16 v92; // cx
  bool v93; // zf
  __int16 v94; // cx
  __int64 v95; // r8
  __int64 v96; // rax
  int v97; // edx
  BOOL v98; // ebx
  unsigned __int64 v99; // rdx
  char v100; // al
  __int64 v101; // rcx
  __int64 v102; // rdi
  unsigned __int64 v103; // r9
  struct _KPRCB *v104; // r8
  __int64 v105; // rdx
  signed __int32 v106; // eax
  unsigned __int8 v107; // bl
  _DWORD *SchedulerAssist; // r8
  __int64 v110; // r9
  __int64 v111; // rdx
  __int64 v112; // r8
  size_t v113; // r13
  signed __int64 v114; // rcx
  unsigned __int8 v115; // cl
  struct _KPRCB *v116; // r10
  _DWORD *v117; // r9
  int v118; // eax
  unsigned __int8 v119; // cl
  struct _KPRCB *v120; // r10
  _DWORD *v121; // r9
  int v122; // edx
  struct _LIST_ENTRY *Flink; // r9
  __int64 v124; // rcx
  struct _LIST_ENTRY *v125; // rcx
  __int64 v126; // rcx
  signed __int64 v127; // rdx
  _DWORD *v128; // r9
  __int64 v129; // rdx
  unsigned __int8 v130; // cl
  struct _KPRCB *v131; // r10
  _DWORD *v132; // r9
  int v133; // eax
  char v134; // al
  char v135; // al
  char v136; // al
  unsigned __int8 v137; // cl
  struct _KPRCB *v138; // r9
  _DWORD *v139; // r8
  int v140; // eax
  unsigned __int8 v141; // cl
  struct _KPRCB *v142; // r9
  _DWORD *v143; // r8
  int v144; // eax
  unsigned __int8 v145; // [rsp+30h] [rbp-188h]
  BOOL v146; // [rsp+34h] [rbp-184h]
  BOOL v147; // [rsp+34h] [rbp-184h]
  __int64 v148; // [rsp+38h] [rbp-180h]
  int v149; // [rsp+40h] [rbp-178h]
  _DWORD Size[3]; // [rsp+44h] [rbp-174h] BYREF
  _BYTE *v151; // [rsp+50h] [rbp-168h]
  int v152; // [rsp+58h] [rbp-160h]
  int v153; // [rsp+5Ch] [rbp-15Ch]
  ULONG_PTR v154; // [rsp+60h] [rbp-158h]
  unsigned __int64 v155; // [rsp+68h] [rbp-150h]
  volatile signed __int32 *v156; // [rsp+70h] [rbp-148h]
  __int64 v157; // [rsp+78h] [rbp-140h]
  unsigned __int64 v158; // [rsp+80h] [rbp-138h]
  unsigned __int64 *v159; // [rsp+88h] [rbp-130h] BYREF
  __int64 v160; // [rsp+90h] [rbp-128h]
  __int64 v161; // [rsp+98h] [rbp-120h]
  __int64 v162; // [rsp+A0h] [rbp-118h] BYREF
  __int64 v163; // [rsp+A8h] [rbp-110h] BYREF
  void *Src; // [rsp+B0h] [rbp-108h] BYREF
  unsigned __int64 v165; // [rsp+B8h] [rbp-100h]
  _DWORD *v166; // [rsp+C0h] [rbp-F8h]
  unsigned __int64 v167; // [rsp+C8h] [rbp-F0h]
  __int64 v168; // [rsp+D0h] [rbp-E8h]
  __int64 v169; // [rsp+D8h] [rbp-E0h] BYREF
  __int128 v170; // [rsp+E0h] [rbp-D8h] BYREF
  __int128 v171; // [rsp+F0h] [rbp-C8h]
  __int128 v172; // [rsp+100h] [rbp-B8h]
  __int128 v173; // [rsp+110h] [rbp-A8h]
  __int128 v174; // [rsp+120h] [rbp-98h]
  __int128 v175; // [rsp+130h] [rbp-88h]
  __int128 v176; // [rsp+140h] [rbp-78h]
  __int128 v177; // [rsp+150h] [rbp-68h]
  _QWORD v178[2]; // [rsp+168h] [rbp-50h] BYREF
  __int64 retaddr; // [rsp+1B8h] [rbp+0h]

  Size[0] = a3;
  Src = a2;
  v155 = a1;
  v158 = a1;
  v159 = a6;
  v178[0] = a7;
  v145 = 0;
  v170 = 0LL;
  v171 = 0LL;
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
  v168 = v8 >> 16;
  v162 = v8 >> 16;
  v160 = *(_QWORD *)(v8 >> 16);
  v163 = v160;
  v9 = *(_QWORD **)(qword_140C67488 + 8LL * (*(_WORD *)(v160 + 60) & 0x3FF));
  v166 = (_DWORD *)(v160 + 56);
  if ( ((*(_DWORD *)(v160 + 56) >> 20) & 0x7F) != 0 )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    NodeShiftedColor = (((*(_DWORD *)(v160 + 56) >> 20) & 0x7F) - 1) << byte_140C65B4D;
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
  v154 = Page;
  if ( Page == -1 )
  {
    MiWaitForFreePage(v9);
    return 1LL;
  }
  v16 = 48 * Page;
  *(_QWORD *)&Size[1] = 48 * Page;
  v157 = 48 * Page;
  v17 = 48 * Page - 0x220000000000LL;
  v148 = v17;
  v18 = (*a6 >> 5) & 0x1F;
  v167 = v18;
  v153 = v18;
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
  v146 = 0;
  v149 = 0;
  if ( a4 != 4096 )
  {
    v20 = MiPfnZeroingNeeded(v17, v19);
    v146 = v20;
    v17 = v148;
  }
  v151 = (_BYTE *)(v16 - 0x21FFFFFFFFDELL);
  if ( *(unsigned __int8 *)(v16 - 0x21FFFFFFFFDELL) >> 6 != v19 )
  {
    MiChangePageAttribute(v17, v19, 0);
  }
  v156 = (volatile signed __int32 *)(v16 - 0x21FFFFFFFFE8LL);
  v21 = *(_QWORD *)(v16 - 0x21FFFFFFFFE8LL);
  v22 = _InterlockedCompareExchange64(
          (volatile signed __int64 *)(v16 - 0x21FFFFFFFFE8LL),
          v21 & 0xC7FFFFFFFFFFFFFFuLL,
          v21);
  if ( v21 != v22 )
  {
    do
    {
      v114 = v22;
      v22 = _InterlockedCompareExchange64(
              (volatile signed __int64 *)(v16 - 0x21FFFFFFFFE8LL),
              v22 & 0xC7FFFFFFFFFFFFFFuLL,
              v22);
    }
    while ( v114 != v22 );
  }
  v24 = MiReservePtes((__int64)&qword_140C69A00, 1u);
  v165 = v24;
  if ( v24 )
  {
    v25 = 4;
    if ( v154 <= qword_140C65C60 )
    {
      if ( _bittest64((const signed __int64 *)(*(_QWORD *)&Size[1] - 0x21FFFFFFFFD8LL), 0x36u) )
      {
        v27 = (unsigned __int8)*v151 >> 6;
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
    v28 = ((v154 & 0xFFFFFFFFFFLL) << 12) | MmProtectToPteMask[v25 & 0x1F] & 0xFFF0000000000E7FuLL | 0x21;
    if ( v24 < 0xFFFFF68000000000uLL || v24 > 0xFFFFF6FFFFFFFFFFuLL )
    {
      goto LABEL_221;
    }
    v29 = (__int64)(v24 << 25) >> 16;
    if ( v24 >= 0xFFFFF6FB40000000uLL && v24 <= 0xFFFFF6FB7FFFFFFFuLL )
    {
      v28 = v24 == 0xFFFFF6FB7DBEDF68uLL
          ? ((v154 & 0xFFFFFFFFFFLL) << 12) | MmProtectToPteMask[v25 & 0x1F] & 0xFFF0000000000E7FuLL | 0x8000000000000021uLL
          : ((v154 & 0xFFFFFFFFFFLL) << 12) & 0x7FFFFFFFFFFFFFFFLL | MmProtectToPteMask[v25 & 0x1F] & 0x7FF0000000000E7FLL | 0x21;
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
    if ( v146 )
    {
      if ( Size[0] )
      {
        memset((void *)v31, 0, Size[0]);
      }
      v113 = 4096 - a4 - Size[0];
      if ( v113 )
      {
        memset(&v32[a4], 0, v113);
      }
    }
    v152 = 0;
    memmove(v32, Src, a4);
    MiReleasePtes((__int64)&qword_140C69A00, v24, 1u);
    goto LABEL_43;
  }
  if ( (a5 & 1) == 0 )
  {
    MiReleaseFreshPage(v148);
    return 4LL;
  }
  if ( v20 )
  {
    MiZeroPhysicalPage(v23, v154, 0, v19);
  }
  v149 = 1;
LABEL_43:
  v147 = (BYTE4(PerfGlobalGroupMask[0]) & 1) != 0;
  v33 = (unsigned __int64 *)(((v155 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  v165 = (unsigned __int64)v33;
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
        v161 = 48 * v36;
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
        LODWORD(v110) = 4;
      }
      else
      {
        v110 = (-1LL << (CurrentIrql + 1)) & 4;
      }
      SchedulerAssist[5] |= v110;
    }
    LODWORD(v162) = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v37 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v162);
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
          v141 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v141 <= 0xFu && CurrentIrql <= 0xFu && v141 >= 2u )
          {
            v142 = KeGetCurrentPrcb();
            v143 = v142->SchedulerAssist;
            v144 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
            v93 = (v144 & v143[5]) == 0;
            v143[5] &= v144;
            if ( v93 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v142);
            }
          }
        }
        __writecr8(CurrentIrql);
      }
LABEL_355:
      MiLockAndInsertPageInFreeList(v148);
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
        v115 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v115 <= 0xFu && CurrentIrql <= 0xFu && v115 >= 2u )
        {
          v116 = KeGetCurrentPrcb();
          v117 = v116->SchedulerAssist;
          v118 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
          v93 = (v118 & v117[5]) == 0;
          v117[5] &= v118;
          if ( v93 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v116);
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
  v40 = 0;
  v41 = *(_QWORD *)(v37 + 40);
  if ( v41 < 0 && (*(_DWORD *)(v37 + 16) & 0x400LL) != 0 )
  {
    v40 = 1;
LABEL_57:
    v43 = 1;
    goto LABEL_58;
  }
  v42 = *(_QWORD *)(v37 + 8) | 0x8000000000000000uLL;
  if ( v42 > 0xFFFFF6BFFFFFFF78uLL || v42 < 0xFFFFF68000000000uLL )
  {
    goto LABEL_57;
  }
  v43 = 1;
  v40 = (*(_BYTE *)(v37 + 35) & 0x20) != 0;
LABEL_58:
  v44 = ((unsigned __int64)v41 >> 43) & 0x3FF;
  v45 = *(unsigned __int16 **)(qword_140C67488 + 8 * v44);
  if ( !v40 || (unsigned int)MiChargeCommit(*(_QWORD *)(qword_140C67488 + 8 * v44), 1uLL, 4) )
  {
    if ( v45 == MiSystemPartition )
    {
      v46 = KeGetCurrentPrcb();
      CachedResidentAvailable = v46->CachedResidentAvailable;
      while ( CachedResidentAvailable )
      {
        if ( CachedResidentAvailable == -1 )
        {
          break;
        }
        v48 = CachedResidentAvailable;
        CachedResidentAvailable = _InterlockedCompareExchange(
                                    (volatile signed __int32 *)&v46->CachedResidentAvailable,
                                    CachedResidentAvailable - 1,
                                    CachedResidentAvailable);
        if ( v48 == CachedResidentAvailable )
        {
          goto LABEL_63;
        }
      }
    }
    v43 = MiChargePartitionResidentAvailable((__int64)v45, 1uLL, 0xFFFFFFFFLL);
    if ( !v43 && v40 )
    {
      MiReturnCommit((__int64)v45, 1uLL);
    }
LABEL_63:
    if ( v43 )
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
    v145 = CurrentIrql;
    v49 = (volatile signed __int64 *)(*(_QWORD *)(v37 + 8) | 0x8000000000000000uLL);
    v157 = (__int64)v49;
    v50 = *(_BYTE *)(v37 + 34);
    if ( (v50 & 0x20) != 0 )
    {
      do
      {
        _InterlockedAnd64((volatile signed __int64 *)(v37 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( (_DWORD)KiIrqlFlags )
        {
          v119 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v119 <= 0xFu && CurrentIrql <= 0xFu && v119 >= 2u )
          {
            v120 = KeGetCurrentPrcb();
            v121 = v120->SchedulerAssist;
            v122 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
            v93 = (v122 & v121[5]) == 0;
            v121[5] &= v122;
            if ( v93 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v120);
            }
          }
        }
        __writecr8(CurrentIrql);
        LODWORD(v158) = 0;
        while ( (*(_BYTE *)(v37 + 34) & 0x20) != 0 )
        {
          LODWORD(v158) = v158 + 1;
          if ( ((unsigned int)v158 & HvlLongSpinCountMask) == 0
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
        v50 = *(_BYTE *)(v37 + 34);
      }
      while ( (v50 & 0x20) != 0 );
      LODWORD(v18) = v167;
      v49 = (volatile signed __int64 *)v157;
    }
    *(_BYTE *)(v37 + 34) = v50 | 0x20;
    if ( (*(_QWORD *)(v37 + 24) & 0x4000000000000000LL) == 0 && (*v49 & 0x20) == 0 )
    {
      MiWriteValidPteVolatile(v49, 1, 0);
    }
    _InterlockedAnd64((volatile signed __int64 *)(v37 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
  v51 = *(_QWORD *)v155;
  if ( (*(_QWORD *)v155 & 1) != 0 || (v51 & 0x800) != 0 && (v51 & 0x400) == 0 || (_DWORD)v18 != ((v51 >> 5) & 0x1F) )
  {
    MiUnlockProtoPoolPage(v37, v145);
    MiLockAndInsertPageInFreeList(v148);
    return 1LL;
  }
  LODWORD(v163) = 0;
  while ( _interlockedbittestandset64(v156, 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v163);
    }
    while ( *(__int64 *)v156 < 0 );
  }
  v52 = *(_QWORD *)v155;
  if ( v155 >= 0xFFFFF6FB7DBED000uLL
    && v155 <= 0xFFFFF6FB7DBED7F8uLL
    && (MiFlags & 0x600000) != 0
    && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
    && (v52 & 1) != 0
    && ((v52 & 0x20) == 0 || (v52 & 0x42) == 0) )
  {
    Flink = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
    if ( Flink )
    {
      v124 = *((_QWORD *)&Flink->Flink + ((v155 >> 3) & 0x1FF));
      if ( (v124 & 0x20) != 0 )
      {
        v52 |= 0x20uLL;
      }
      if ( (v124 & 0x42) != 0 )
      {
        v52 |= 0x42uLL;
      }
    }
  }
  if ( (v52 & 0x400) != 0 )
  {
    v53 = v52 & 0xFFFFFFFFFFFFF7FFuLL;
  }
  else
  {
    v53 = v52 & 0xFFFFFFFFFFFFFFF7uLL;
  }
  v54 = *(_QWORD *)&Size[1];
  v55 = (__int64 *)(*(_QWORD *)&Size[1] - 0x21FFFFFFFFF0LL);
  v157 = (__int64)v55;
  *v55 = v53;
  *(_QWORD *)(v148 + 40) |= 0x8000000000000000uLL;
  v56 = 1;
  if ( (_DWORD)v18 )
  {
    if ( (_DWORD)v18 != 31 )
    {
      if ( (unsigned int)v18 >> 3 == 3 && (v18 & 7) != 0 )
      {
        v56 = 2;
      }
      else if ( (unsigned int)v18 >> 3 == 1 )
      {
        v56 = 0;
      }
    }
  }
  else
  {
    v56 = 3;
  }
  *(_WORD *)(v54 - 0x21FFFFFFFFE0LL) = 1;
  v57 = *(_QWORD *)v165;
  if ( v165 >= 0xFFFFF6FB7DBED000uLL
    && v165 <= 0xFFFFF6FB7DBED7F8uLL
    && (MiFlags & 0x600000) != 0
    && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
    && (v57 & 1) != 0
    && ((v57 & 0x20) == 0 || (v57 & 0x42) == 0) )
  {
    v125 = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
    if ( v125 )
    {
      v126 = *((_QWORD *)&v125->Flink + ((v165 >> 3) & 0x1FF));
      if ( (v126 & 0x20) != 0 )
      {
        v57 |= 0x20uLL;
      }
      if ( (v126 & 0x42) != 0 )
      {
        v57 |= 0x42uLL;
      }
    }
  }
  v169 = v57;
  v58 = ((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v169) >> 12) & 0xFFFFFFFFFFLL;
  v172 = 0LL;
  v173 = 0LL;
  v174 = 0LL;
  v175 = 0LL;
  v176 = 0LL;
  v177 = 0LL;
  *((_QWORD *)&v174 + 1) = *(_QWORD *)(v148 + 40);
  *((_QWORD *)&v177 + 1) = v58 | *((_QWORD *)&v174 + 1) & 0xFFFFFF0000000000uLL;
  v59 = _InterlockedCompareExchange64(
          (volatile signed __int64 *)(v148 + 40),
          *((signed __int64 *)&v177 + 1),
          *((signed __int64 *)&v174 + 1));
  *((_QWORD *)&v177 + 1) = v59;
  if ( *((_QWORD *)&v174 + 1) != v59 )
  {
    do
    {
      v127 = v59;
      *((_QWORD *)&v174 + 1) = v59;
      *((_QWORD *)&v177 + 1) = v58 | v59 & 0xFFFFFF0000000000uLL;
      v59 = _InterlockedCompareExchange64((volatile signed __int64 *)(v148 + 40), *((signed __int64 *)&v177 + 1), v59);
      *((_QWORD *)&v177 + 1) = v59;
    }
    while ( v127 != v59 );
  }
  CurrentThread = KeGetCurrentThread();
  if ( ((__int64)CurrentThread[1].Queue & 0x100) != 0 )
  {
    v61 = (unsigned __int64)((__int64)CurrentThread[1].Queue & 0xE00) >> 9;
  }
  else
  {
    v61 = (*((_DWORD *)&CurrentThread[1].SwapListEntry + 2) >> 12) & 7;
    v62 = CurrentThread->Process[1].Affinity.StaticBitmap[16];
    if ( v62 && v61 >= *(_DWORD *)(v62 + 1076) )
    {
      LOBYTE(v61) = *(_DWORD *)(v62 + 1076);
    }
  }
  LODWORD(Src) = 0;
  v63 = (volatile signed __int32 *)(48 * v58 - 0x21FFFFFFFFE8LL);
  while ( _interlockedbittestandset64(v63, 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&Src);
    }
    while ( *(__int64 *)v63 < 0 );
  }
  *(_QWORD *)v63 ^= (*(_QWORD *)v63 ^ ((*(_QWORD *)v63 & 0x3FFFFFFFFFFFFFFFLL) + 1)) & 0x3FFFFFFFFFFFFFFFLL;
  _InterlockedAnd64((volatile signed __int64 *)v63, 0x7FFFFFFFFFFFFFFFuLL);
  if ( (unsigned __int8)*v151 >> 6 != v56 )
  {
    MiChangePageAttribute(v148, v56, 1u);
  }
  *(_QWORD *)v156 = *(_QWORD *)v156 & 0xC000000000000000uLL | 1;
  v64 = *(_QWORD *)&Size[1];
  *(_BYTE *)(*(_QWORD *)&Size[1] - 0x21FFFFFFFFDDLL) ^= (*(_BYTE *)(*(_QWORD *)&Size[1] - 0x21FFFFFFFFDDLL) ^ v61) & 7;
  *(_QWORD *)(v64 - 0x21FFFFFFFFF8LL) = v155;
  v65 = v151;
  *v151 = *v151 & 0xF8 | 6;
  *v65 |= 0x10u;
  if ( (a5 & 2) != 0 && (unsigned int)MiGetPfnPriority(v148) > 2 )
  {
    *(_BYTE *)(v111 + v112) = *(_BYTE *)(v111 + v112) & 0xF8 | 2;
  }
  if ( (*v166 & 0x20) != 0 || !*(_QWORD *)(v160 + 64) )
  {
    v66 = 0LL;
  }
  else
  {
    v66 = v168;
  }
  v67 = (int *)(v160 + 72);
  v68 = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v68 <= 0xFu )
  {
    v128 = KeGetCurrentPrcb()->SchedulerAssist;
    if ( v68 == 2 )
    {
      LODWORD(v129) = 4;
    }
    else
    {
      v129 = (-1LL << (v68 + 1)) & 4;
    }
    v128[5] |= v129;
  }
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) != 0 )
  {
    ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented(v67, v68);
  }
  else
  {
    Size[0] = 0;
    if ( _interlockedbittestandset(v67, 0x1Fu) )
    {
      Size[0] = ExpWaitForSpinLockExclusiveAndAcquire(v67, v68);
    }
    while ( (*v67 & 0xBFFFFFFF) != 0x80000000 )
    {
      if ( (*v67 & 0x40000000) == 0 )
      {
        _InterlockedOr(v67, 0x40000000u);
      }
      KeYieldProcessorEx(Size);
    }
  }
  ++*(_QWORD *)(v160 + 32);
  if ( v66 )
  {
    ++*(_DWORD *)(v66 + 104);
  }
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 )
  {
    ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(v67, retaddr);
  }
  else
  {
    *v67 = 0;
  }
  if ( (_DWORD)KiIrqlFlags )
  {
    v130 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v130 <= 0xFu && v68 <= 0xFu && v130 >= 2u )
    {
      v131 = KeGetCurrentPrcb();
      v132 = v131->SchedulerAssist;
      v133 = ~(unsigned __int16)(-1LL << (v68 + 1));
      v93 = (v133 & v132[5]) == 0;
      v132[5] &= v133;
      if ( v93 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v131);
      }
    }
  }
  __writecr8(v68);
  v69 = v18 | 0x80000000;
  v70 = v154;
  v71 = ((v154 & 0xFFFFFFFFFFLL) << 12) | MmProtectToPteMask[v69 & 0x1F] & 0xFFF0000000000E7FuLL | 0x121;
  if ( (v69 & 5) == 4 && v69 < 0 )
  {
    v71 = ((v154 & 0xFFFFFFFFFFLL) << 12) | MmProtectToPteMask[v69 & 0x1F] & 0xFFF0000000000E7FuLL | 0x163;
  }
  v72 = v71 & 0xF0FFFFFFFFFFFEFFuLL | 0xA00000000000000LL;
  *(_QWORD *)v155 = v72;
  *v159 = v72;
  if ( v147 )
  {
    MiIdentifyPfn(v70, &v170);
  }
  v73 = v151;
  if ( (*v151 & 7) != 6 )
  {
    MiBadShareCount(v148);
  }
  v74 = (volatile signed __int64 *)v156;
  v75 = (*(_QWORD *)v156 & 0x3FFFFFFFFFFFFFFFLL) - 1;
  *(_QWORD *)v156 ^= (v75 ^ *(_QWORD *)v156) & 0x3FFFFFFFFFFFFFFFLL;
  if ( !v75 )
  {
    v76 = v148;
    if ( *(__int64 *)(v148 + 40) < 0 )
    {
      v77 = (_QWORD *)v148;
      UltraMapping = 0LL;
      v79 = *v55;
      v80 = 0LL;
      do
      {
        v81 = ((unsigned int)v77[1] >> 3) & 0x1FF;
        if ( !UltraMapping )
        {
          v82 = 4;
          v83 = *(unsigned __int8 *)(48 * (v77[5] & 0xFFFFFFFFFFLL) - 0x21FFFFFFFFDELL) >> 6;
          if ( !v83 || v83 == 3 )
          {
            v82 = 12;
          }
          else if ( v83 == 2 )
          {
            v82 = 28;
          }
          ValidPte = MiMakeValidPte(0LL, v77[5] & 0xFFFFFFFFFFLL, v82 | 0xA0000000);
          MmInternal = (unsigned __int64 *)KeGetCurrentPrcb()->MmInternal;
          UltraMapping = MiGetUltraMapping(MmInternal + 1556, 3u, 1LL, 0);
          v86 = (unsigned __int64 *)(((UltraMapping >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
          MmInternal[1543] = (unsigned __int64)v86;
          *v86 = ValidPte;
        }
        if ( (_QWORD *)(48 * ((*(_QWORD *)(UltraMapping + 8 * v81) >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL) != v77 )
        {
          KeBugCheckEx(
            0x4Eu,
            6uLL,
            0xAAAAAAAAAAAAAAABuLL * ((__int64)(v77 + 0x44000000000LL) >> 4),
            (unsigned int)v81 + UltraMapping,
            *(_QWORD *)(UltraMapping + 8 * v81));
        }
        v87 = v79 & 0x3E0 | (((*(_QWORD *)(UltraMapping + 8 * v81) >> 12) & 0xFFFFFFFFFFLL) << 12) | 0x800;
        if ( qword_140C65C00 )
        {
          if ( (qword_140C65C00 & v87) != 0 )
          {
            v87 = v79 & 0x3E0 | (((*(_QWORD *)(UltraMapping + 8 * v81) >> 12) & 0xFFFFFFFFFFLL) << 12) | 0x810;
          }
          else
          {
            v87 |= qword_140C65C00;
          }
        }
        *(_QWORD *)(UltraMapping + 8 * v81) = v87;
        if ( ++v80 == 1 )
        {
          break;
        }
        v77 = (_QWORD *)(48 * (*v77 & 0xFFFFFFFFFFLL) - 0x220000000000LL);
      }
      while ( !v80 );
      *((_QWORD *)KeGetCurrentPrcb()->MmInternal + 1543) = 0LL;
      *(_QWORD *)(((UltraMapping >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) = ZeroPte;
      v55 = (__int64 *)v157;
      v74 = (volatile signed __int64 *)v156;
      v73 = v151;
      v76 = v148;
    }
    v88 = *(_QWORD *)&Size[1];
    --*(_WORD *)(*(_QWORD *)&Size[1] - 0x21FFFFFFFFE0LL);
    v89 = ((unsigned __int64)*v74 >> 62) & 1;
    if ( *(_WORD *)(v88 - 0x21FFFFFFFFE0LL) )
    {
      v134 = *v73;
      if ( (_DWORD)v89 )
      {
        v135 = v134 | 7;
      }
      else if ( (v134 & 0x10) != 0 )
      {
        v135 = v134 & 0xF8 | 3;
      }
      else if ( (v134 & 8) != 0 )
      {
        v135 = v134 & 0xF8 | 3;
      }
      else
      {
        v135 = v134 & 0xF8 | 2;
      }
      *v73 = v135;
      if ( (*(_DWORD *)v55 & 0x400LL) == 0 && (unsigned int)MiGetPagingFileOffset((unsigned __int64)v55) )
      {
        *(_BYTE *)(*(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(v76 + 40) >> 43) & 0x3FFLL)) + 715LL) = 1;
      }
    }
    else if ( (_DWORD)v89 )
    {
      v136 = *(_BYTE *)(v88 - 0x21FFFFFFFFDDLL);
      if ( (v136 & 0x10) != 0 )
      {
        *(_BYTE *)(v88 - 0x21FFFFFFFFDDLL) = v136 & 0xEF;
      }
      MiReleasePageFileSpace(*(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(v76 + 40) >> 43) & 0x3FFLL)), *v55, 1);
      *(_QWORD *)&Size[1] = v88 >> 4;
      MiInsertPageInFreeOrZeroedList(0xAAAAAAAAAAAAAAABuLL * (v88 >> 4), 2);
    }
    else
    {
      v90 = *v55;
      if ( (*v55 & 0x400) != 0 )
      {
        v91 = v90 & 0xFFFFFFFFFFFFF7FFuLL;
      }
      else
      {
        v91 = v90 & 0xFFFFFFFFFFFFFFF7uLL;
      }
      *v55 = v91;
      if ( (*v73 & 0x10) != 0 )
      {
        MiInsertPageInList(v76, 8);
      }
      else
      {
        *v73 = *v73 & 0xF8 | 2;
        MiInsertPageInList(v76, 4);
      }
    }
  }
  _InterlockedAnd64(v74, 0x7FFFFFFFFFFFFFFFuLL);
  LODWORD(v159) = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v37 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v159);
    }
    while ( *(__int64 *)(v37 + 24) < 0 );
  }
  *(_BYTE *)(v37 + 34) &= ~0x20u;
  v92 = *(_WORD *)(v37 + 32);
  if ( !v92 )
  {
    MiBadRefCount(v37);
  }
  v93 = v92 == 1;
  v94 = v92 - 1;
  *(_WORD *)(v37 + 32) = v94;
  if ( !v93 || (*(_QWORD *)(v37 + 40) & 0x20000000000000LL) == 0 )
  {
    v95 = *(_QWORD *)(v37 + 40);
    if ( (v95 & 0x10000000000LL) != 0 || (v95 & 0x20000000000000LL) != 0 )
    {
      goto LABEL_152;
    }
    v96 = *(_QWORD *)(v37 + 24) & 0x3FFFFFFFFFFFFFFFLL;
    v97 = 0;
    if ( !v94 )
    {
      goto LABEL_140;
    }
    if ( v94 == 1 )
    {
      if ( v96 || (*(_BYTE *)(v37 + 34) & 8) != 0 )
      {
LABEL_140:
        v97 = 1;
      }
    }
    else if ( v94 == 2 && v96 && (*(_BYTE *)(v37 + 34) & 8) != 0 )
    {
      goto LABEL_140;
    }
    if ( !v97 )
    {
      goto LABEL_152;
    }
    v98 = v94 == 0;
    v99 = *(_QWORD *)(v37 + 8) | 0x8000000000000000uLL;
    if ( v99 > 0xFFFFF6BFFFFFFF78uLL || v99 < 0xFFFFF68000000000uLL )
    {
      v100 = *(_BYTE *)(v37 + 35);
      if ( (v100 & 0x20) != 0 )
      {
        *(_BYTE *)(v37 + 35) = v100 & 0xDF;
        goto LABEL_151;
      }
    }
    v101 = ((unsigned __int64)v95 >> 43) & 0x3FF;
    v102 = *(_QWORD *)(qword_140C67488 + 8 * v101);
    if ( v95 < 0 && (*(_DWORD *)(v37 + 16) & 0x400LL) != 0
      || v99 <= 0xFFFFF6BFFFFFFF78uLL && v99 >= 0xFFFFF68000000000uLL && (*(_BYTE *)(v37 + 35) & 0x20) != 0
      || v98 && (*(_QWORD *)(v37 + 24) & 0x4000000000000000LL) != 0 )
    {
      MiReturnCommit(*(_QWORD *)(qword_140C67488 + 8 * v101), 1uLL);
    }
    v103 = 1LL;
    if ( (unsigned __int16 *)v102 == MiSystemPartition )
    {
      v104 = KeGetCurrentPrcb();
      v105 = (int)v104->CachedResidentAvailable;
      if ( (_DWORD)v105 != -1 )
      {
        if ( (unsigned __int64)(v105 + 1) <= 0x100 )
        {
          while ( 1 )
          {
            v106 = _InterlockedCompareExchange(
                     (volatile signed __int32 *)&v104->CachedResidentAvailable,
                     v105 + 1,
                     v105);
            v93 = (_DWORD)v105 == v106;
            LODWORD(v105) = v106;
            if ( v93 )
            {
              break;
            }
            if ( v106 == -1 || (unsigned __int64)(v106 + 1LL) > 0x100 )
            {
              goto LABEL_335;
            }
          }
LABEL_151:
          if ( !v98 )
          {
            goto LABEL_152;
          }
          goto LABEL_320;
        }
LABEL_335:
        if ( (int)v105 > 192
          && (_DWORD)v105 == _InterlockedCompareExchange(
                               (volatile signed __int32 *)&v104->CachedResidentAvailable,
                               192,
                               v105) )
        {
          v103 = (int)v105 - 192 + 1LL;
        }
        if ( !v103 )
        {
          goto LABEL_151;
        }
      }
    }
    _InterlockedExchangeAdd64((volatile signed __int64 *)(v102 + 17280), v103);
    goto LABEL_151;
  }
LABEL_320:
  MiPfnReferenceCountIsZero(v37, 0xAAAAAAAAAAAAAAABuLL * (v161 >> 4));
LABEL_152:
  _InterlockedAnd64((volatile signed __int64 *)(v37 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  v107 = v145;
  if ( (_DWORD)KiIrqlFlags )
  {
    v137 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v137 <= 0xFu && v145 <= 0xFu && v137 >= 2u )
    {
      v138 = KeGetCurrentPrcb();
      v139 = v138->SchedulerAssist;
      v107 = v145;
      v140 = ~(unsigned __int16)(-1LL << (v145 + 1));
      v93 = (v140 & v139[5]) == 0;
      v139[5] &= v140;
      if ( v93 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v138);
      }
    }
  }
  __writecr8(v107);
  *(_DWORD *)v178[0] = 0;
  if ( v147 )
  {
    *((_QWORD *)&v171 + 1) |= 4uLL;
    v178[0] = &v170;
    v178[1] = 32LL;
    EtwTraceKernelEvent((__int64)v178, 1u, 0x20000001u, 642, 289413892);
  }
  return v149 != 0 ? 4 : 0;
}
