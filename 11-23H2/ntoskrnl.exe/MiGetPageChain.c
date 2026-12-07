/*
 * XREFs of MiGetPageChain
 * Callers:
 *     MiCreateSharedZeroPages
 *     MiGetClusterPage
 *     MiGetHardFaultPages
 *     MiPfPrepareSequentialReadList
 *     MiResolvePageFileFault
 *     MiResolvePrivateZeroFault
 *     MiStealPage
 * Callees:
 *     __security_check_cookie
 *     EtwTraceShouldYieldProcessor
 *     KeBugCheckEx
 *     KeFlushSingleTb
 *     KeShouldYieldProcessor
 *     KeZeroPages
 *     KiRemoveSystemWorkPriorityKick
 *     MiChangePageAttribute
 *     MiChangePageAttributeBatch
 *     MiConvertEntireLargePageToSmall
 *     MiGetLargePage
 *     MiGetPage
 *     MiGetUltraMapping
 *     MiIsAddressGlobal
 *     MiMakeValidPte
 *     MiNotifyPageHeat
 *     MiPerformFinalZeroing
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiSearchNumaNodeTable
 *     MiSetPfnBlink
 *     MiTbFlushTimeStampMayNeedFlush
 *     MiUserPdeOrAbove
 *     MiWorkingSetIsContended
 *     MiWritePteShadow
 *     MiZeroPhysicalPage
 *     MxGetPhase0Mapping
 */

__int64 __fastcall MiGetPageChain(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        int a4,
        unsigned int a5,
        int a6,
        ULONG_PTR a7,
        unsigned __int64 *a8)
{
  __int64 v9; // r11
  __int64 CurrentIrql; // r10
  unsigned int v11; // ebx
  struct _KPRCB *CurrentPrcb; // rdx
  unsigned int NodeShiftedColor; // eax
  int v14; // ebp
  int v15; // eax
  unsigned __int64 v16; // rdi
  ULONG_PTR v17; // rsi
  unsigned int v18; // r15d
  __int64 v19; // r13
  unsigned __int64 v20; // r14
  signed __int32 v21; // eax
  unsigned int v22; // ebx
  unsigned __int64 v23; // rcx
  ULONG_PTR Page; // r10
  unsigned __int8 *v25; // rsi
  int v26; // edi
  int v27; // eax
  signed __int64 v28; // rdx
  volatile signed __int64 *v29; // rbx
  signed __int64 v30; // r8
  volatile signed __int64 v31; // rdx
  __int64 v32; // r9
  signed __int64 v33; // r8
  _DWORD *v34; // rcx
  struct _KPRCB *v35; // rcx
  int v36; // r8d
  volatile int DpcRequestSummary; // edx
  unsigned int DpcWatchdogCount; // ebx
  unsigned int DpcTimeCount; // esi
  _KTHREAD *NextThread; // rax
  int v42; // eax
  ULONG_PTR v43; // rcx
  unsigned __int8 *v44; // rdx
  BOOL v45; // r8d
  char v46; // di
  int v47; // eax
  unsigned __int64 v48; // rbx
  unsigned __int64 v49; // rbx
  __int64 v50; // rcx
  unsigned __int64 *MmInternal; // rdi
  unsigned __int64 UltraMapping; // rsi
  unsigned __int64 *v53; // rdx
  unsigned __int8 v54; // bl
  ULONG_PTR v55; // rax
  signed __int64 v56; // rdx
  unsigned __int64 v57; // r9
  signed __int64 v58; // r8
  _DWORD *v59; // r8
  __int64 v60; // r9
  int v61; // edi
  unsigned __int64 v62; // rbp
  int v63; // r15d
  unsigned __int64 v64; // rdx
  __int64 v65; // r10
  unsigned __int64 v66; // rdi
  _DWORD *SchedulerAssist; // r10
  __int64 v68; // r8
  struct _KPRCB *v69; // rcx
  signed __int32 *v70; // r8
  signed __int32 v71; // eax
  signed __int32 v72; // ett
  unsigned __int64 Phase0Mapping; // rax
  __m128i *v74; // rsi
  unsigned __int64 *v75; // rdi
  unsigned __int64 ValidPte; // rbx
  unsigned __int64 v77; // rbx
  unsigned __int8 v78; // cl
  struct _KPRCB *v79; // r11
  _DWORD *v80; // r9
  int v81; // eax
  bool v82; // zf
  __int64 v83; // rdi
  ULONG_PTR v84; // rsi
  ULONG_PTR v85; // rax
  unsigned int v86; // ecx
  unsigned __int8 v87; // cl
  struct _KPRCB *v88; // r10
  _DWORD *v89; // r9
  int v90; // eax
  unsigned __int8 v91; // r8
  __int64 v92; // rax
  signed __int64 v93; // rcx
  signed __int64 v94; // rcx
  signed __int32 v95[8]; // [rsp+0h] [rbp-228h] BYREF
  ULONG_PTR LargePage; // [rsp+40h] [rbp-1E8h]
  unsigned int v97; // [rsp+48h] [rbp-1E0h]
  int v98; // [rsp+50h] [rbp-1D8h]
  unsigned int v99; // [rsp+54h] [rbp-1D4h]
  __int64 v100; // [rsp+58h] [rbp-1D0h]
  ULONG_PTR BugCheckParameter2; // [rsp+60h] [rbp-1C8h]
  unsigned int v102; // [rsp+68h] [rbp-1C0h]
  unsigned __int64 v103; // [rsp+70h] [rbp-1B8h]
  __int64 v104; // [rsp+78h] [rbp-1B0h]
  unsigned __int64 v105; // [rsp+80h] [rbp-1A8h]
  int v106; // [rsp+88h] [rbp-1A0h]
  volatile signed __int32 *p_PageColor; // [rsp+90h] [rbp-198h]
  unsigned __int64 v108; // [rsp+98h] [rbp-190h]
  __int64 v109; // [rsp+A0h] [rbp-188h]
  __int64 v110; // [rsp+A8h] [rbp-180h]
  unsigned __int64 v111; // [rsp+B0h] [rbp-178h]
  unsigned __int64 *v112; // [rsp+B8h] [rbp-170h]
  _OWORD v113[8]; // [rsp+C0h] [rbp-168h] BYREF
  __int64 v114; // [rsp+140h] [rbp-E8h]
  int v115; // [rsp+148h] [rbp-E0h]
  ULONG_PTR v116[16]; // [rsp+150h] [rbp-D8h] BYREF

  v105 = a3;
  v112 = a8;
  v9 = a1;
  v110 = a2;
  v100 = a1;
  memset(v113, 0, sizeof(v113));
  v114 = 0LL;
  v115 = 0;
  CurrentIrql = KeGetCurrentIrql();
  v104 = CurrentIrql;
  v11 = a4 - 1;
  if ( a4 )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    NodeShiftedColor = v11 << byte_140C65B4D;
  }
  else
  {
    CurrentPrcb = (struct _KPRCB *)KiProcessorBlock[KeGetCurrentThread()->IdealProcessor];
    NodeShiftedColor = CurrentPrcb->NodeShiftedColor;
  }
  v14 = (1 << byte_140C65B4E) - 1;
  v102 = NodeShiftedColor;
  v98 = v14;
  if ( a2 && (*(_BYTE *)(a2 + 184) & 7u) < 2 )
  {
    p_PageColor = (volatile signed __int32 *)a2;
  }
  else
  {
    p_PageColor = (volatile signed __int32 *)&CurrentPrcb->PageColor;
  }
  if ( !a4 )
  {
    v11 = *(_DWORD *)(KiProcessorBlock[KeGetCurrentThread()->IdealProcessor] + 33364);
  }
  if ( a5 == 2 )
  {
    v15 = 2048;
  }
  else
  {
    v15 = 512;
    if ( !a5 )
    {
      v15 = 1024;
    }
  }
  v16 = *a8;
  v17 = a7;
  v111 = *a8;
  v18 = (v15 | a6) & 0xFFFFFEFF;
  v103 = 0x3FFFFFFFFFLL;
  v99 = v18;
  v19 = 0LL;
  v108 = 0LL;
  v20 = 0LL;
  v97 = 0;
  if ( a7 != -1LL )
  {
    v18 = (v15 | a6) & 0xFFFFBEFF | 0x4000;
    goto LABEL_13;
  }
  if ( v16 < 0x10 )
  {
    goto LABEL_13;
  }
  v62 = v105;
  LOBYTE(v17) = 17;
  *(_QWORD *)&v113[0] = 1LL;
  BugCheckParameter2 = v17;
  v63 = 1;
  DWORD2(v113[0]) = 16;
  v64 = v16;
  while ( 1 )
  {
    _InterlockedIncrement(p_PageColor);
    if ( (unsigned __int8)CurrentIrql < 2u )
    {
      v17 = KeGetCurrentIrql();
      BugCheckParameter2 = v17;
      __writecr8(2uLL);
      if ( (_DWORD)KiIrqlFlags )
      {
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)v17 <= 0xFu )
        {
          SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
          if ( (_BYTE)v17 == 2 )
          {
            LODWORD(v68) = 4;
          }
          else
          {
            v68 = (-1LL << ((unsigned __int8)v17 + 1)) & 4;
          }
          SchedulerAssist[5] |= v68;
        }
      }
    }
    if ( v64 < 0x200 || v63 != 1 )
    {
      goto LABEL_80;
    }
    LargePage = MiGetLargePage(v9, v62, 1, v11, a5, 4, (__int64)v113);
    v65 = LargePage;
    if ( !LargePage )
    {
      v9 = v100;
LABEL_80:
      v63 = 2;
      LargePage = MiGetLargePage(v9, v62, 2, v11, a5, 4, (__int64)v113);
      v65 = LargePage;
      if ( !LargePage )
      {
        goto LABEL_82;
      }
    }
    MiConvertEntireLargePageToSmall(v65, v63, 2, 1, 0LL, 0LL, 0LL);
    v65 = LargePage;
LABEL_82:
    if ( (unsigned __int8)v104 < 2u )
    {
      if ( (_DWORD)KiIrqlFlags )
      {
        v78 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v78 <= 0xFu && (unsigned __int8)v17 <= 0xFu && v78 >= 2u )
        {
          v79 = KeGetCurrentPrcb();
          v80 = v79->SchedulerAssist;
          v81 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v17 + 1));
          v82 = (v81 & v80[5]) == 0;
          v80[5] &= v81;
          if ( v82 )
          {
            KiRemoveSystemWorkPriorityKick(v79);
            v65 = LargePage;
          }
        }
      }
      __writecr8((unsigned __int8)v17);
    }
    if ( !v65 )
    {
      break;
    }
    v62 += MiLargePageSizes[v63] << 12;
    v66 = 0xAAAAAAAAAAAAAAABuLL * ((v65 + 0x220000000000LL) >> 4);
    MiSetPfnBlink(
      48 * (MiLargePageSizes[v63] - 0x5555555555555555LL * ((v65 + 0x220000000000LL) >> 4)) - 0x220000000030LL,
      v103,
      0);
    v20 += MiLargePageSizes[v63];
    v19 = LargePage;
    LOBYTE(v17) = BugCheckParameter2;
    v9 = v100;
    v103 = v66;
    v16 = v111;
    v64 = v111 - v20;
    if ( v111 - v20 < 0x10 )
    {
      break;
    }
    LOBYTE(CurrentIrql) = v104;
  }
  v14 = v98;
  v18 = v99;
  if ( DWORD1(v113[0]) )
  {
    MiNotifyPageHeat((__int64)v113);
  }
  if ( (unsigned __int8)v104 >= 2u && v20 && (MiWorkingSetIsContended(v110) || KeShouldYieldProcessor()) )
  {
    *v112 = v20;
    return v19;
  }
  v17 = -1LL;
  v9 = v100;
LABEL_13:
  if ( v20 >= v16 )
  {
    goto LABEL_35;
  }
  while ( 2 )
  {
    v21 = v14 & _InterlockedExchangeAdd(p_PageColor, 1u);
    v22 = v21 | v102;
    if ( v17 == -1LL )
    {
LABEL_15:
      LargePage = MiGetPage(v9, v22, v18);
      Page = LargePage;
      if ( LargePage == -1LL )
      {
        break;
      }
    }
    else
    {
      v83 = 15LL;
      if ( (unsigned int)dword_140C65BB8 < 0xFuLL )
      {
        v83 = (unsigned int)dword_140C65BB8;
      }
      v84 = v83 & v17;
      v22 = v84 | v22 & 0xFFFFFFF0;
      Page = MiGetPage(v9, v22, v18);
      LargePage = Page;
      v85 = v84 + 1;
      if ( Page == -1LL )
      {
        v9 = v100;
        v18 &= ~0x4000u;
        v17 = (unsigned int)v85 & (unsigned int)v83;
        a7 = v17;
        goto LABEL_15;
      }
      v17 = v83 & v85;
      a7 = v83 & v85;
    }
    if ( v17 != -1LL )
    {
      v18 |= 0x4000u;
    }
    v19 = 48 * Page - 0x220000000000LL;
    v25 = (unsigned __int8 *)(v19 + 34);
    v26 = *(unsigned __int8 *)(v19 + 34) >> 6;
    v98 = v26;
    if ( v26 != a5 )
    {
      v23 = (unsigned __int8)(1 << v26);
      LODWORD(v23) = v23 | (1 << a5);
      if ( ((unsigned __int8)v23 & (unsigned __int8)byte_140C65C58) != 0 )
      {
        v86 = v97;
        v116[v97] = Page;
        v97 = v86 + 1;
        if ( v86 == 15 )
        {
          MiPerformFinalZeroing(v116, 0x10u, a5);
          Page = LargePage;
          v97 = 0;
        }
        v29 = (volatile signed __int64 *)(v19 + 24);
        goto LABEL_23;
      }
    }
    if ( (*(_DWORD *)(v19 + 16) & 0x3E0LL) == 0 || (a6 & 0x100) == 0 )
    {
      goto LABEL_20;
    }
    v42 = *(_DWORD *)(qword_140C65B60
                    + 376LL
                    * *((unsigned int *)MiSearchNumaNodeTable(0xAAAAAAAAAAAAAAABuLL * ((__int64)(48 * Page) >> 4)) + 2)
                    + 4 * ((int)a5 + 4 * ((unsigned __int64)*v25 >> 6))
                    + 112);
    v106 = v42;
    if ( v42 != v26 )
    {
      MiChangePageAttribute(v19, v42, 0);
    }
    v43 = LargePage;
    v44 = (unsigned __int8 *)(v19 + 34);
    BugCheckParameter2 = LargePage;
    v105 = v19 + 34;
    v45 = KeGetCurrentPrcb()->MmInternal != 0LL;
    v99 = v45;
    while ( 2 )
    {
      if ( !v45 )
      {
        Phase0Mapping = MxGetPhase0Mapping();
        v74 = (__m128i *)Phase0Mapping;
        if ( !Phase0Mapping )
        {
          KeBugCheckEx(0x1Au, 0x3030305uLL, BugCheckParameter2, 0LL, 0LL);
        }
        v75 = (unsigned __int64 *)(((Phase0Mapping >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
        ValidPte = MiMakeValidPte((unsigned __int64)v75, BugCheckParameter2, -1610612732);
        if ( MiPteInShadowRange((unsigned __int64)v75) )
        {
          if ( MiPteHasShadow() )
          {
            if ( !HIBYTE(word_140C66DBC) && (ValidPte & 1) != 0 )
            {
              ValidPte |= 0x8000000000000000uLL;
            }
            *v75 = ValidPte;
            MiWritePteShadow((__int64)v75, ValidPte);
LABEL_115:
            KeZeroPages(v74, 0x1000uLL);
            v77 = ZeroPte;
            if ( MiPteInShadowRange((unsigned __int64)v75) )
            {
              if ( MiPteHasShadow() )
              {
                if ( !HIBYTE(word_140C66DBC) && (ZeroPte & 1) != 0 )
                {
                  v77 = ZeroPte | 0x8000000000000000uLL;
                }
                *v75 = v77;
                MiWritePteShadow((__int64)v75, v77);
                goto LABEL_117;
              }
              if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
                && (ZeroPte & 1) != 0 )
              {
                v77 = ZeroPte | 0x8000000000000000uLL;
              }
            }
            *v75 = v77;
LABEL_117:
            KeFlushSingleTb((unsigned __int64)v74, 0, 1);
            goto LABEL_53;
          }
          if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
            && (ValidPte & 1) != 0 )
          {
            ValidPte |= 0x8000000000000000uLL;
          }
        }
        *v75 = ValidPte;
        goto LABEL_115;
      }
      v46 = 4;
      v47 = *v44 >> 6;
      if ( !v47 || v47 == 3 )
      {
        v46 = 12;
      }
      else if ( v47 == 2 )
      {
        v46 = 28;
      }
      v48 = ((v43 & 0xFFFFFFFFFFLL) << 12) | MmProtectToPteMask[v46 & 0x1F] & 0xFFF0000000000E7FuLL | 0x121;
      v49 = ((((unsigned __int16)v48 | 0x42) ^ (unsigned __int16)((unsigned __int8)word_140C66DBC << 8)) & 0x100 ^ (v48 | 0x42)) & 0xF0FFFFFFFFFFFFFFuLL | 0xA00000000000000LL;
      v50 = KeGetCurrentIrql();
      v109 = v50;
      __writecr8(2uLL);
      if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)v50 <= 0xFu )
      {
        v59 = KeGetCurrentPrcb()->SchedulerAssist;
        if ( (_BYTE)v50 == 2 )
        {
          LODWORD(v60) = 4;
        }
        else
        {
          v60 = (-1LL << ((unsigned __int8)v50 + 1)) & 4;
        }
        v59[5] |= v60;
      }
      MmInternal = (unsigned __int64 *)KeGetCurrentPrcb()->MmInternal;
      UltraMapping = MiGetUltraMapping(MmInternal + 1556, 3u, 1LL, 0);
      v53 = (unsigned __int64 *)(((UltraMapping >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
      MmInternal[1543] = (unsigned __int64)v53;
      *v53 = v49;
      KeZeroPages((__m128i *)UltraMapping, 0x1000uLL);
      v54 = v109;
      *((_QWORD *)KeGetCurrentPrcb()->MmInternal + 1543) = 0LL;
      *(_QWORD *)(((UltraMapping >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) = ZeroPte;
      if ( v54 != 17 )
      {
        if ( (_DWORD)KiIrqlFlags )
        {
          v87 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v87 <= 0xFu && v54 <= 0xFu && v87 >= 2u )
          {
            v88 = KeGetCurrentPrcb();
            v89 = v88->SchedulerAssist;
            v90 = ~(unsigned __int16)(-1LL << (v54 + 1));
            v82 = (v90 & v89[5]) == 0;
            v89[5] &= v90;
            if ( v82 )
            {
              KiRemoveSystemWorkPriorityKick(v88);
            }
          }
        }
        __writecr8(v54);
      }
LABEL_53:
      v43 = BugCheckParameter2 + 1;
      Page = LargePage;
      v44 = (unsigned __int8 *)(v105 + 48);
      v45 = v99;
      v55 = ++BugCheckParameter2 - LargePage;
      v105 += 48LL;
      if ( !v55 )
      {
        continue;
      }
      break;
    }
    if ( v106 != v98 && v106 != a5 )
    {
      MiChangePageAttribute(v19, v98, 0);
      Page = LargePage;
    }
    *(_QWORD *)(v19 + 16) &= 0xFFFFFFFFFFFFFC1FuLL;
    _InterlockedOr(v95, 0);
    v56 = *(_QWORD *)(v19 + 24);
    v57 = (unsigned __int64)(KiTbFlushTimeStamp & 7) << 59;
    v23 = v57 | v56 & 0xC7FFFFFFFFFFFFFFuLL;
    v58 = _InterlockedCompareExchange64((volatile signed __int64 *)(v19 + 24), v23, v56);
    if ( v56 != v58 )
    {
      do
      {
        v23 = v58;
        v58 = _InterlockedCompareExchange64(
                (volatile signed __int64 *)(v19 + 24),
                v57 | v58 & 0xC7FFFFFFFFFFFFFFuLL,
                v58);
      }
      while ( v23 != v58 );
    }
    v25 = (unsigned __int8 *)(v19 + 34);
LABEL_20:
    v27 = *v25 >> 6;
    if ( v27 == a5 )
    {
LABEL_21:
      v28 = *(_QWORD *)(v19 + 24);
      v29 = (volatile signed __int64 *)(v19 + 24);
      v30 = _InterlockedCompareExchange64((volatile signed __int64 *)(v19 + 24), v28 & 0xC7FFFFFFFFFFFFFFuLL, v28);
      if ( v28 != v30 )
      {
        do
        {
          v93 = v30;
          v30 = _InterlockedCompareExchange64(v29, v30 & 0xC7FFFFFFFFFFFFFFuLL, v30);
        }
        while ( v93 != v30 );
      }
      goto LABEL_22;
    }
    if ( v27 != 1 )
    {
      if ( v27 == 3 )
      {
        v91 = 0;
      }
      else
      {
        v29 = (volatile signed __int64 *)(v19 + 24);
        v92 = (*(_QWORD *)(v19 + 24) >> 59) & 7LL;
        if ( ((*(_QWORD *)(v19 + 24) >> 59) & 7) == 0 )
        {
          goto LABEL_129;
        }
        _InterlockedOr(v95, 0);
        if ( MiTbFlushTimeStampMayNeedFlush(v92, KiTbFlushTimeStamp, 7) )
        {
          goto LABEL_129;
        }
        v91 = 4;
      }
      MiChangePageAttribute(v19, a5, v91);
      goto LABEL_21;
    }
    v29 = (volatile signed __int64 *)(v19 + 24);
LABEL_129:
    if ( (*(_DWORD *)(v19 + 16) & 0x3E0LL) != 0 )
    {
      MiZeroPhysicalPage(v23, Page, 0, a5);
    }
    *(_QWORD *)(v19 + 16) = v108;
    v108 = v19;
LABEL_22:
    Page = LargePage;
LABEL_23:
    v31 = *v29;
    v32 = v103 & 0xFFFFFFFFFFLL;
    v33 = _InterlockedCompareExchange64(v29, v103 & 0xFFFFFFFFFFLL | *v29 & 0xFFFFFF0000000000uLL, *v29);
    if ( v31 != v33 )
    {
      do
      {
        v94 = v33;
        v33 = _InterlockedCompareExchange64(v29, v32 | v33 & 0xFFFFFF0000000000uLL, v33);
      }
      while ( v94 != v33 );
    }
    ++v20;
    v103 = Page;
    if ( (unsigned __int8)v104 < 2u )
    {
      goto LABEL_34;
    }
    if ( (*(_BYTE *)(v110 + 184) & 7) == 2 )
    {
      v34 = &unk_140C6A240;
    }
    else
    {
      v34 = (_DWORD *)(v110 + 192);
    }
    if ( (*v34 & 0x40000000) != 0 )
    {
      break;
    }
    v35 = KeGetCurrentPrcb();
    v36 = 0;
    DpcRequestSummary = v35->DpcRequestSummary;
    DpcWatchdogCount = v35->DpcWatchdogCount;
    DpcTimeCount = v35->DpcTimeCount;
    if ( (DpcRequestSummary & 1) != 0 )
    {
      v36 = 1;
      if ( DpcTimeCount <= 7 )
      {
        goto LABEL_33;
      }
      if ( v35->QuantumEnd )
      {
        v61 = 1;
        goto LABEL_66;
      }
      goto LABEL_186;
    }
    if ( v35->NestingLevel )
    {
      if ( DpcWatchdogCount <= 7 )
      {
        goto LABEL_34;
      }
      if ( v35->QuantumEnd )
      {
        v61 = 7;
        goto LABEL_66;
      }
LABEL_186:
      if ( (DpcRequestSummary & 0x1E) != 0 )
      {
        v61 = 5;
        goto LABEL_66;
      }
      if ( v35->CurrentThread != v35->IdleThread )
      {
        v61 = 6;
        goto LABEL_66;
      }
LABEL_101:
      _disable();
      v35->DpcWatchdogCount = 0;
      v35->DpcTimeCount = 0;
      v69 = KeGetCurrentPrcb();
      v70 = (signed __int32 *)v69->SchedulerAssist;
      if ( v70 )
      {
        _m_prefetchw(v70);
        v71 = *v70;
        do
        {
          v72 = v71;
          v71 = _InterlockedCompareExchange(v70, v71 & 0xFFDFFFFF, v71);
        }
        while ( v72 != v71 );
        if ( (v71 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick(v69);
        }
      }
      _enable();
      v61 = 0;
LABEL_66:
      if ( (DWORD1(PerfGlobalGroupMask) & 0x4000000) != 0 )
      {
        EtwTraceShouldYieldProcessor(v61, DpcWatchdogCount, DpcTimeCount);
      }
      if ( !v61 )
      {
        goto LABEL_34;
      }
      break;
    }
    if ( (DpcRequestSummary & 0x1E) != 0 )
    {
      v61 = 2;
      goto LABEL_66;
    }
    if ( v35->QuantumEnd )
    {
      v61 = 3;
      goto LABEL_66;
    }
    NextThread = v35->NextThread;
    if ( NextThread && NextThread != v35->CurrentThread )
    {
      v61 = 4;
      goto LABEL_66;
    }
LABEL_33:
    if ( DpcWatchdogCount > 7 )
    {
      if ( !v36 )
      {
        goto LABEL_101;
      }
      goto LABEL_186;
    }
LABEL_34:
    if ( v20 < v111 )
    {
      v17 = a7;
      v9 = v100;
      continue;
    }
    break;
  }
LABEL_35:
  *v112 = v20;
  if ( v97 )
  {
    MiPerformFinalZeroing(v116, v97, a5);
  }
  if ( v108 )
  {
    MiChangePageAttributeBatch(v108, a5, ZeroPte);
  }
  return v19;
}
