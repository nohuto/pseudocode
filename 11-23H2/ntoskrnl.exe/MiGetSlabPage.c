/*
 * XREFs of MiGetSlabPage
 * Callers:
 *     MiAllocateDriverPage
 *     MiAllocateKernelStackPages
 *     MiAllocateMdlPagesByLists
 *     MiAllocateSlabPageForMdl
 *     MiCompleteSecureProcessFault
 *     MiFinalizeImageHeaderPage
 *     MiGetHardFaultPages
 *     MiGetPageTablePages
 *     MiGetUltraPage
 *     MiPfPrepareReadList
 *     MiPfPrepareSequentialReadList
 *     MiPfPutPagesInTransition
 *     MiProtectDriverSectionPte
 *     MiReplenishCombineResources
 *     MiResolveMappedFileFault
 *     MiResolvePageFileFault
 *     MiResolvePrivateZeroFault
 *     MiWalkEntireImage
 *     MmAllocateIndependentPagesEx
 *     MmAllocateNonChargedSecurePages
 *     MmAllocateSecureKernelPages
 * Callees:
 *     ExpAcquireSpinLockSharedAtDpcLevelInstrumented
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     ExpWaitForSpinLockSharedAndAcquire
 *     KiRemoveSystemWorkPriorityKick
 *     MiAsyncSlabReplenish
 *     MiChangePageAttribute
 *     MiGetSlabStandbyPage
 *     MiLockPageInline
 *     MiPfnZeroingNeeded
 *     MiReplenishSlabAllocator
 *     MiUpdateSlabPagePlaceholderState
 *     MiZeroPhysicalPage
 *     RtlInterlockedSetClearRun
 */

__int64 __fastcall MiGetSlabPage(__int64 a1, unsigned int a2, unsigned int a3, int a4, __int64 *a5, int a6)
{
  __int64 *v6; // r10
  unsigned __int64 v7; // rbp
  __int64 v9; // r11
  signed int v10; // r8d
  unsigned int v11; // ebx
  unsigned int *v12; // r14
  unsigned __int64 v13; // rcx
  int v14; // edi
  __int64 SlabStandbyPage; // rsi
  __int64 v16; // r13
  _DWORD *v17; // r12
  __int64 CurrentIrql; // rdx
  __int64 v19; // rdi
  unsigned int v20; // ecx
  unsigned __int64 v21; // rsi
  unsigned __int64 v22; // r8
  unsigned int v23; // r9d
  volatile signed __int32 *v24; // rdx
  signed __int32 v25; // eax
  int v26; // r8d
  signed __int32 v27; // ett
  int v28; // eax
  unsigned int v29; // eax
  __int64 v30; // rbx
  int v32; // edx
  __int64 v33; // rcx
  __int64 v34; // rax
  unsigned __int64 j; // rdi
  _QWORD **v36; // rax
  unsigned __int64 v37; // rcx
  _QWORD *i; // rax
  unsigned int v39; // ecx
  unsigned int *v40; // r14
  unsigned int v41; // ebp
  unsigned int v42; // r15d
  __int64 v43; // rsi
  unsigned int v44; // r10d
  unsigned int v45; // eax
  int v46; // r11d
  __int64 v47; // rcx
  __int64 v48; // rsi
  unsigned int v49; // r9d
  unsigned int v50; // ecx
  __int64 *v51; // r14
  __int64 v52; // rax
  unsigned int v53; // r14d
  unsigned int v54; // eax
  int v55; // eax
  unsigned int v56; // r13d
  unsigned int v57; // ebp
  unsigned int v58; // r9d
  __int64 v59; // r15
  unsigned int v60; // eax
  int v61; // r11d
  __int64 v62; // rcx
  __int64 v63; // r15
  unsigned int v64; // r8d
  unsigned int v65; // ecx
  __int64 *v66; // rsi
  __int64 v67; // rdx
  unsigned __int64 v68; // rax
  unsigned int v69; // esi
  unsigned int v70; // eax
  _DWORD *SchedulerAssist; // r9
  __int64 v72; // rdx
  int v73; // r8d
  int v74; // r11d
  signed __int32 v75; // eax
  int v76; // r10d
  signed __int32 v77; // ett
  signed __int32 v78; // eax
  int v79; // r10d
  signed __int32 v80; // ett
  unsigned int v81; // edx
  volatile signed __int32 *v82; // r9
  unsigned int v83; // eax
  unsigned __int64 v84; // rax
  unsigned __int64 v85; // rax
  unsigned __int8 v86; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *v88; // r9
  int v89; // eax
  bool v90; // zf
  unsigned __int64 v91; // rbp
  unsigned __int8 v92; // al
  struct _KPRCB *v93; // r10
  _DWORD *v94; // r9
  int v95; // eax
  signed __int32 v96; // [rsp+20h] [rbp-68h]
  signed __int32 v97; // [rsp+20h] [rbp-68h]
  signed __int32 v98; // [rsp+24h] [rbp-64h]
  __int64 v99; // [rsp+30h] [rbp-58h]
  __int64 v100; // [rsp+38h] [rbp-50h]
  unsigned int *v101; // [rsp+40h] [rbp-48h]
  unsigned __int64 v102; // [rsp+48h] [rbp-40h]
  __int64 retaddr; // [rsp+88h] [rbp+0h]
  int v106; // [rsp+A8h] [rbp+20h]

  v106 = a4;
  v6 = a5;
  v7 = 0LL;
  v9 = a1;
  v10 = a2;
  if ( (unsigned __int64)a5 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    *a5 = 0LL;
  }
  if ( a2 > 3 && *(_BYTE *)((int)a2 + a1 + 16200) && (a4 & 4) == 0 )
  {
    return -1LL;
  }
  v11 = a3 >> byte_140C65B4D;
  while ( 1 )
  {
    v12 = (unsigned int *)(qword_140C65B58 + 4LL * v11 * (unsigned __int16)KeNumberNodes);
    v101 = v12;
    v13 = (unsigned __int64)((a4 & 1) != 0 ? v12 + 1 : &v12[(unsigned __int16)KeNumberNodes]);
    v102 = v13;
    v14 = a4 & 2;
    SlabStandbyPage = -1LL;
LABEL_9:
    if ( (unsigned __int64)v12 < v13 )
    {
      break;
    }
    if ( !v14 )
    {
      goto LABEL_87;
    }
    a4 &= ~2u;
    v106 = a4;
  }
  v16 = 264LL * v10 + 23392 + 25408LL * *v12 + *(_QWORD *)(v9 + 16);
  v100 = v16;
  if ( !(*(_QWORD *)(v16 + 112) + *(_QWORD *)(v16 + 48)) )
  {
    SlabStandbyPage = -1LL;
    goto LABEL_80;
  }
  v17 = (_DWORD *)(v16 + 16);
  CurrentIrql = KeGetCurrentIrql();
  v99 = CurrentIrql;
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( (_BYTE)CurrentIrql == 2 )
    {
      LODWORD(v72) = 4;
    }
    else
    {
      v72 = (-1LL << ((unsigned __int8)CurrentIrql + 1)) & 4;
    }
    v73 = v72 | SchedulerAssist[5];
    CurrentIrql = v99;
    SchedulerAssist[5] = v73;
  }
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) != 0 )
  {
    ExpAcquireSpinLockSharedAtDpcLevelInstrumented((_DWORD *)(v16 + 16), CurrentIrql);
  }
  else
  {
    _m_prefetchw(v17);
    v96 = *v17 & 0x7FFFFFFF;
    v98 = _InterlockedCompareExchange(v17, v96 + 1, v96);
    if ( v98 != v96 )
    {
      while ( v98 >= 0 )
      {
        v97 = v98;
        v98 = _InterlockedCompareExchange(v17, v98 + 1, v98);
        if ( v98 == v97 )
        {
          goto LABEL_14;
        }
      }
      ExpWaitForSpinLockSharedAndAcquire((signed __int32 *)(v16 + 16), CurrentIrql);
    }
  }
LABEL_14:
  v19 = *(_QWORD *)(v16 + 32);
  if ( !v19 )
  {
    goto LABEL_42;
  }
  if ( !*(_DWORD *)(v19 + 132) )
  {
    goto LABEL_41;
  }
  v20 = *(_DWORD *)(v19 + 128);
  v21 = 0LL;
  if ( v20 < 0x200 )
  {
    v21 = v20;
  }
  if ( _bittest64(*(const signed __int64 **)(v19 + 56), v21) )
  {
    goto LABEL_64;
  }
  v22 = v21 & 0x1F;
  v23 = 1;
  v24 = (volatile signed __int32 *)((*(_QWORD *)(v19 + 56) + ((unsigned __int64)(unsigned int)v21 >> 3)) & 0xFFFFFFFFFFFFFFFCuLL);
  if ( v22 + 1 <= 0x20 )
  {
    v25 = *v24;
    v26 = 1 << v22;
    if ( (*v24 & v26) == 0 )
    {
      do
      {
        v27 = v25;
        v25 = _InterlockedCompareExchange(v24, v26 | v25, v25);
        if ( v27 == v25 )
        {
          goto LABEL_22;
        }
      }
      while ( (v25 & v26) == 0 );
    }
    goto LABEL_64;
  }
  v74 = 32 - (v21 & 0x1F);
  if ( (v21 & 0x1F) != 0 )
  {
    v75 = *v24;
    v76 = ((1 << v74) - 1) << v22;
    if ( (*v24 & v76) != 0 )
    {
      goto LABEL_64;
    }
    while ( 1 )
    {
      v77 = v75;
      v75 = _InterlockedCompareExchange(v24, v76 | v75, v75);
      if ( v77 == v75 )
      {
        break;
      }
      if ( (v75 & v76) != 0 )
      {
        goto LABEL_64;
      }
    }
    v23 = 1 - v74;
    ++v24;
    if ( (unsigned int)(1 - v74) >= 0x20 )
    {
      while ( !_InterlockedCompareExchange(v24, -1, 0) )
      {
        ++v24;
        v23 -= 32;
        if ( v23 < 0x20 )
        {
          goto LABEL_147;
        }
      }
      v81 = 1 - v23;
      v82 = (volatile signed __int32 *)(*(_QWORD *)(v19 + 56) + 4 * (v21 >> 5));
      if ( v22 + v81 <= 0x20 )
      {
        if ( v81 == 32 )
        {
          *v82 = 0;
          goto LABEL_64;
        }
        goto LABEL_157;
      }
      _InterlockedAnd(v82, ~v76);
      v81 -= v74;
      ++v82;
      if ( v81 >= 0x20 )
      {
        v84 = (unsigned __int64)v81 >> 5;
        do
        {
          *v82 = 0;
          v81 -= 32;
          ++v82;
          --v84;
        }
        while ( v84 );
      }
      if ( !v81 )
      {
        goto LABEL_64;
      }
LABEL_169:
      v83 = -1 << v81;
      goto LABEL_170;
    }
LABEL_147:
    if ( !v23 )
    {
      goto LABEL_77;
    }
  }
  v78 = *v24;
  v79 = (1 << v23) - 1;
  if ( (*v24 & v79) == 0 )
  {
    do
    {
      v80 = v78;
      v78 = _InterlockedCompareExchange(v24, v79 | v78, v78);
      if ( v80 == v78 )
      {
        goto LABEL_77;
      }
    }
    while ( (v78 & v79) == 0 );
  }
  v81 = 1 - v23;
  v82 = (volatile signed __int32 *)(*(_QWORD *)(v19 + 56) + 4 * (v21 >> 5));
  if ( v22 + v81 > 0x20 )
  {
    if ( (v21 & 0x1F) != 0 )
    {
      _InterlockedAnd(v82, ~(((1 << v74) - 1) << v22));
      v81 -= v74;
      ++v82;
    }
    if ( v81 >= 0x20 )
    {
      v85 = (unsigned __int64)v81 >> 5;
      do
      {
        *v82 = 0;
        v81 -= 32;
        ++v82;
        --v85;
      }
      while ( v85 );
    }
    if ( !v81 )
    {
      goto LABEL_64;
    }
    goto LABEL_169;
  }
  if ( v81 != 32 )
  {
LABEL_157:
    v83 = ~(((1 << v81) - 1) << v22);
LABEL_170:
    _InterlockedAnd(v82, v83);
    goto LABEL_64;
  }
  *v82 = 0;
LABEL_64:
  while ( 2 )
  {
    v41 = *(_DWORD *)(v19 + 48);
    v42 = v21 + 1;
    v43 = *(_QWORD *)(v19 + 56);
    v44 = v42;
    if ( v42 >= v41 )
    {
      v44 = 0;
    }
    v45 = v41 - 1;
    if ( (v43 & 4) != 0 )
    {
      v47 = 4LL;
      v46 = 32;
    }
    else
    {
      v46 = 0;
      v47 = 0LL;
    }
    v48 = v43 - v47;
    while ( 1 )
    {
      v49 = v46 + v45;
      v50 = v46 + v44;
      if ( v45 - v44 != -1 )
      {
        break;
      }
      v53 = -1;
LABEL_94:
      if ( !v44 )
      {
        goto LABEL_74;
      }
      v54 = v42 + 1;
      if ( v42 + 1 > v41 )
      {
        v54 = *(_DWORD *)(v19 + 48);
      }
      v45 = v54 - 1;
      v44 = 0;
    }
    v51 = (__int64 *)(v48 + 8 * ((unsigned __int64)v50 >> 6));
    v52 = ((1LL << (v50 & 0x3F)) - 1) | *v51;
    if ( v52 == -1 )
    {
      do
      {
        if ( (unsigned __int64)++v51 > v48 + 8 * ((unsigned __int64)v49 >> 6) )
        {
          goto LABEL_93;
        }
        v52 = *v51;
      }
      while ( *v51 == -1 );
    }
    _BitScanForward64((unsigned __int64 *)&v52, ~v52);
    v53 = v52 + ((unsigned int)(((__int64)v51 - v48) >> 3) << 6);
    if ( v53 > v49 )
    {
LABEL_93:
      v53 = -1;
      goto LABEL_94;
    }
    if ( v53 == -1 )
    {
      goto LABEL_94;
    }
    v53 -= v46;
LABEL_74:
    v21 = v53;
    if ( v53 == -1 )
    {
      v7 = 0LL;
    }
    else
    {
      if ( !(unsigned int)RtlInterlockedSetClearRun((RTL_BITMAP *)(v19 + 48), v53, 1u) )
      {
        LODWORD(v21) = v53;
        continue;
      }
      v17 = (_DWORD *)(v16 + 16);
LABEL_77:
      v7 = 0LL;
LABEL_22:
      _InterlockedDecrement((volatile signed __int32 *)(v19 + 132));
      v28 = v21 + 1;
      _InterlockedDecrement((volatile signed __int32 *)(v16 + 48));
      SlabStandbyPage = *(_QWORD *)(v19 + 24) + v21;
      *(_DWORD *)(v19 + 128) = v28;
      if ( SlabStandbyPage != -1 )
      {
        goto LABEL_23;
      }
    }
    break;
  }
LABEL_41:
  *(_QWORD *)(v16 + 32) = 0LL;
  v17 = (_DWORD *)(v16 + 16);
LABEL_42:
  v34 = *(_QWORD *)(v16 + 8);
  if ( (v34 & 1) != 0 )
  {
    if ( v34 == 1 )
    {
      j = 0LL;
    }
    else
    {
      j = v34 ^ (v16 | 1);
    }
  }
  else
  {
    j = *(_QWORD *)(v16 + 8);
  }
LABEL_44:
  if ( !j )
  {
    SlabStandbyPage = -1LL;
    goto LABEL_23;
  }
  if ( !*(_DWORD *)(j + 132) )
  {
    goto LABEL_46;
  }
  v39 = *(_DWORD *)(j + 128);
  v40 = (unsigned int *)(j + 48);
  if ( v39 < 0x200 )
  {
    v7 = v39;
  }
  if ( _bittest64(*(const signed __int64 **)(j + 56), v7)
    || !(unsigned int)RtlInterlockedSetClearRun((RTL_BITMAP *)(j + 48), v7, 1u) )
  {
LABEL_105:
    v56 = v7 + 1;
    v57 = *v40;
    v58 = v56;
    v59 = *(_QWORD *)(j + 56);
    if ( v56 >= *v40 )
    {
      v58 = 0;
    }
    v60 = v57 - 1;
    if ( (v59 & 4) != 0 )
    {
      v62 = 4LL;
      v61 = 32;
    }
    else
    {
      v61 = 0;
      v62 = 0LL;
    }
    v63 = v59 - v62;
    while ( 1 )
    {
      v64 = v61 + v60;
      v65 = v61 + v58;
      if ( v60 - v58 == -1 )
      {
        v69 = -1;
      }
      else
      {
        v66 = (__int64 *)(v63 + 8 * ((unsigned __int64)v65 >> 6));
        v67 = *v66 | ((1LL << (v65 & 0x3F)) - 1);
        if ( v67 == -1 )
        {
          while ( (unsigned __int64)++v66 <= v63 + 8 * ((unsigned __int64)v64 >> 6) )
          {
            v67 = *v66;
            if ( *v66 != -1 )
            {
              goto LABEL_112;
            }
          }
LABEL_121:
          v69 = -1;
          goto LABEL_122;
        }
LABEL_112:
        _BitScanForward64(&v68, ~v67);
        v69 = v68 + ((unsigned int)(((__int64)v66 - v63) >> 3) << 6);
        if ( v69 > v64 )
        {
          goto LABEL_121;
        }
        if ( v69 != -1 )
        {
          v69 -= v61;
LABEL_115:
          LODWORD(v7) = v69;
          if ( v69 != -1 )
          {
            if ( (unsigned int)RtlInterlockedSetClearRun((RTL_BITMAP *)(j + 48), v69, 1u) )
            {
              v16 = v100;
              break;
            }
            goto LABEL_105;
          }
          v16 = v100;
LABEL_176:
          v7 = 0LL;
LABEL_46:
          v36 = *(_QWORD ***)(j + 8);
          v37 = j;
          if ( v36 )
          {
            j = *(_QWORD *)(j + 8);
            for ( i = *v36; i; i = (_QWORD *)*i )
            {
              j = (unsigned __int64)i;
            }
          }
          else
          {
            for ( j = *(_QWORD *)(j + 16) & 0xFFFFFFFFFFFFFFFCuLL; j; j = *(_QWORD *)(j + 16) & 0xFFFFFFFFFFFFFFFCuLL )
            {
              if ( *(_QWORD *)j == v37 )
              {
                break;
              }
              v37 = j;
            }
          }
          goto LABEL_44;
        }
      }
LABEL_122:
      if ( !v58 )
      {
        goto LABEL_115;
      }
      v70 = v56 + 1;
      if ( v56 + 1 > v57 )
      {
        v70 = *v40;
      }
      v60 = v70 - 1;
      v58 = 0;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(j + 132));
  _InterlockedDecrement((volatile signed __int32 *)(v16 + 48));
  SlabStandbyPage = *(_QWORD *)(j + 24) + (unsigned int)v7;
  *(_DWORD *)(j + 128) = v7 + 1;
  if ( SlabStandbyPage == -1 )
  {
    goto LABEL_176;
  }
  *(_QWORD *)(v16 + 32) = j;
LABEL_23:
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 )
  {
    ExpReleaseSpinLockSharedFromDpcLevelInstrumented(v17, retaddr);
  }
  else
  {
    _InterlockedAnd(v17, 0xBFFFFFFF);
    _InterlockedDecrement(v17);
  }
  if ( (_DWORD)KiIrqlFlags )
  {
    v86 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v86 <= 0xFu && (unsigned __int8)v99 <= 0xFu && v86 >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v88 = CurrentPrcb->SchedulerAssist;
      v89 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v99 + 1));
      v90 = (v89 & v88[5]) == 0;
      v88[5] &= v89;
      if ( v90 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8((unsigned __int8)v99);
  if ( SlabStandbyPage == -1 )
  {
    SlabStandbyPage = MiGetSlabStandbyPage(v16);
  }
  else
  {
    v29 = *(_DWORD *)(v16 + 80);
    if ( v29 <= 3 && v29 != 2 )
    {
      v91 = (unsigned __int8)MiLockPageInline(48 * SlabStandbyPage - 0x220000000000LL);
      MiUpdateSlabPagePlaceholderState(v16, SlabStandbyPage, 1LL, 0);
      _InterlockedAnd64(
        (volatile signed __int64 *)(48 * SlabStandbyPage - 0x220000000000LL + 24),
        0x7FFFFFFFFFFFFFFFuLL);
      if ( (_DWORD)KiIrqlFlags )
      {
        v92 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v92 <= 0xFu && (unsigned __int8)v91 <= 0xFu && v92 >= 2u )
        {
          v93 = KeGetCurrentPrcb();
          v94 = v93->SchedulerAssist;
          v95 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v91 + 1));
          v90 = (v95 & v94[5]) == 0;
          v94[5] &= v95;
          if ( v90 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v93);
          }
        }
      }
      __writecr8(v91);
    }
  }
  if ( *(_QWORD *)(v16 + 56)
    && !*(_QWORD *)(v16 + 240)
    && *(_QWORD *)(v16 + 112) + *(_QWORD *)(v16 + 48) <= *(_QWORD *)(v16 + 56) >> 1 )
  {
    MiAsyncSlabReplenish(v16, 0LL, 1);
  }
  if ( SlabStandbyPage != -1 )
  {
    v30 = 48 * SlabStandbyPage - 0x220000000000LL;
    if ( (v106 & 0x10) != 0 && MiPfnZeroingNeeded(48 * SlabStandbyPage - 0x220000000000LL, 1) )
    {
      MiZeroPhysicalPage(v33, SlabStandbyPage, 0, v32);
      *(_QWORD *)(v30 + 16) &= 0xFFFFFFFFFFFFFC1FuLL;
    }
    if ( (v106 & 8) != 0 && (*(_BYTE *)(v30 + 34) & 0xC0) != 0x40 )
    {
      MiChangePageAttribute(48 * SlabStandbyPage - 0x220000000000LL, 1, 8u);
    }
    return SlabStandbyPage;
  }
  a4 = v106;
  v7 = 0LL;
  v10 = a2;
  v6 = a5;
  v12 = v101;
  v9 = a1;
LABEL_80:
  v14 = a4 & 2;
  if ( (a4 & 2) != 0 || *(_DWORD *)(v16 + 80) > 3u && (a4 & 4) == 0 || *(_QWORD *)(v16 + 208) )
  {
    goto LABEL_102;
  }
  if ( v6 == (__int64 *)-1LL )
  {
    v55 = MiReplenishSlabAllocator((_QWORD *)v16, 1uLL, a6);
    a4 = v106;
    if ( v55 )
    {
      --v12;
    }
LABEL_102:
    v10 = a2;
    ++v12;
    v6 = a5;
    v9 = a1;
    v13 = v102;
    v101 = v12;
    goto LABEL_9;
  }
  if ( !v6 )
  {
    goto LABEL_102;
  }
  *v6 = v16;
LABEL_87:
  if ( (unsigned int)v10 > 3 && (a4 & 5) == 0 )
  {
    *(_BYTE *)(v10 + v9 + 16200) = 1;
  }
  return SlabStandbyPage;
}
