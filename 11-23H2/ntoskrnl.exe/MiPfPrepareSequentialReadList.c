/*
 * XREFs of MiPfPrepareSequentialReadList
 * Callers:
 *     MiPrefetchControlArea
 *     MmPrefetchForCacheManager
 * Callees:
 *     ExFreePoolWithTag
 *     IS_PTE_NOT_DEMAND_ZERO
 *     MiAddViewsForSection
 *     MiAllocatePool
 *     MiEndingOffsetWithLock
 *     MiGetAvailablePagesExcludeSlists
 *     MiGetControlAreaPartition
 *     MiGetControlAreaPtes
 *     MiGetNextPageColor
 *     MiGetPageChain
 *     MiGetPteAddress
 *     MiGetSharedProtos
 *     MiGetSlabPage
 *     MiInitializePageColorBase
 *     MiLockDynamicMemoryShared
 *     MiNotifyPageHeat
 *     MiObtainFaultCharges
 *     MiOffsetToProtos
 *     MiPfAllocateMdls
 *     MiProtectionToCacheAttribute
 *     MiReadPteShadow
 *     MiRefillPurgedExtents
 *     MiReleaseReadListResources
 *     MiRemoveViewsFromSectionWithPfn
 *     MiReturnFaultCharges
 *     MiSetPfnBlink
 *     MiSetPfnLink
 *     MiStartingOffset
 *     MiUnlockDynamicMemoryShared
 *     MiUpdatePfnForPrefetchByPte
 *     MiUseSlabAllocator
 */

__int64 __fastcall MiPfPrepareSequentialReadList(
        __int64 a1,
        __int64 a2,
        signed __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        unsigned int a6,
        unsigned int a7,
        volatile signed __int64 *a8,
        __int64 *a9)
{
  unsigned int v9; // r12d
  bool v11; // zf
  __int64 v13; // r15
  unsigned __int64 ControlAreaPtes; // rax
  unsigned __int64 v15; // rdi
  unsigned __int64 v16; // r13
  _QWORD *Pool; // rax
  __int64 v18; // rbp
  _QWORD *v19; // rax
  int v20; // eax
  unsigned __int64 v21; // rbx
  __int64 *v22; // r14
  __int64 v23; // rsi
  int v24; // edi
  unsigned __int64 *v25; // rax
  __int64 v26; // rdx
  __int64 v27; // r8
  _QWORD *v28; // r11
  unsigned int *v29; // r10
  unsigned __int64 PteShadow; // rbx
  _QWORD *v31; // rcx
  _QWORD *v32; // rax
  __int64 v33; // r9
  unsigned __int64 v34; // r8
  _QWORD *v35; // r15
  __int64 PteAddress; // rax
  __int64 v37; // rax
  __int64 v38; // rdx
  __int64 v39; // r14
  int v40; // ecx
  unsigned int v41; // ebx
  __int64 result; // rax
  unsigned __int64 v43; // r15
  _QWORD *v44; // rbx
  _QWORD *v45; // rcx
  _QWORD *v46; // rax
  unsigned __int64 v47; // rbx
  unsigned __int64 v48; // rax
  __int64 v49; // r14
  _QWORD *v50; // r13
  __int64 v51; // r12
  unsigned int v52; // r15d
  unsigned int v53; // eax
  int v54; // r9d
  __int64 PageChain; // rax
  __int64 v56; // rbx
  _QWORD *v57; // rdi
  __int64 v58; // rax
  __int64 v59; // rbx
  __int64 v60; // rcx
  volatile signed __int64 *v61; // r9
  __int64 v62; // r8
  unsigned int Mdls; // eax
  __int64 v64; // r15
  unsigned int v65; // ecx
  __int64 v66; // rbx
  __int64 v67; // r14
  _DWORD *v68; // rax
  __int64 *SharedProtos; // rax
  int v70; // ecx
  int NextPageColor; // eax
  int v72; // r9d
  __int64 SlabPage; // rax
  __int64 v74; // rcx
  int v75; // eax
  int v76; // eax
  unsigned int v77; // [rsp+40h] [rbp-F8h]
  void *ControlAreaPartition; // [rsp+48h] [rbp-F0h]
  unsigned __int64 v79; // [rsp+50h] [rbp-E8h]
  unsigned int *BugCheckParameter2; // [rsp+58h] [rbp-E0h]
  struct _KTHREAD *CurrentThread; // [rsp+60h] [rbp-D8h]
  _QWORD *v82; // [rsp+68h] [rbp-D0h]
  __int64 v83; // [rsp+70h] [rbp-C8h]
  __int64 v84; // [rsp+78h] [rbp-C0h]
  _DWORD *P; // [rsp+80h] [rbp-B8h]
  unsigned int v86; // [rsp+88h] [rbp-B0h] BYREF
  __int64 v87; // [rsp+90h] [rbp-A8h]
  _QWORD *v88; // [rsp+98h] [rbp-A0h]
  _QWORD *v89; // [rsp+A0h] [rbp-98h]
  unsigned __int64 v90; // [rsp+A8h] [rbp-90h] BYREF
  unsigned int v91; // [rsp+B0h] [rbp-88h]
  unsigned __int64 v92; // [rsp+B8h] [rbp-80h]
  __int64 *v93; // [rsp+C0h] [rbp-78h]
  __int64 *v94; // [rsp+C8h] [rbp-70h]
  unsigned __int64 v95; // [rsp+D0h] [rbp-68h]
  __int64 AvailablePagesExcludeSlists; // [rsp+D8h] [rbp-60h]
  unsigned __int64 *v97; // [rsp+E0h] [rbp-58h]
  _OWORD v98[5]; // [rsp+E8h] [rbp-50h] BYREF
  __int64 v100; // [rsp+148h] [rbp+10h] BYREF
  __int64 v101; // [rsp+158h] [rbp+20h]

  v101 = a4;
  v100 = a2;
  v9 = 0;
  v98[0] = 0LL;
  v11 = (*(_DWORD *)(a2 + 56) & 0x400) == 0;
  CurrentThread = KeGetCurrentThread();
  v13 = a2;
  P = 0LL;
  *a9 = 0LL;
  if ( !v11 || !*(_QWORD *)(a2 + 64) )
  {
    return 3221225711LL;
  }
  ControlAreaPtes = MiGetControlAreaPtes(a2);
  v15 = a5;
  if ( a5 )
  {
    v16 = a5 >> 12;
    if ( a5 >> 12 > 0xFFFFFFFF || (unsigned int)v16 > ControlAreaPtes )
    {
      return 3221225713LL;
    }
  }
  else
  {
    if ( ControlAreaPtes >= 0x100000000LL )
    {
      return 3221225713LL;
    }
    LODWORD(v16) = ControlAreaPtes;
  }
  if ( a4 && (unsigned int)v16 + ((a3 >> 12) & 0x3FuLL) > 0x40 )
  {
    return 3221225713LL;
  }
  Pool = MiAllocatePool(64LL, 8LL * (unsigned int)(v16 - 1) + 144, 0x6C526D4Du);
  v18 = (__int64)Pool;
  if ( !Pool )
  {
    return 3221225626LL;
  }
  Pool[1] = v13;
  v19 = Pool + 15;
  v19[1] = v19;
  *v19 = v19;
  *(_QWORD *)(v18 + 32) = v18 + 24;
  *(_QWORD *)(v18 + 24) = v18 + 24;
  if ( (HvlEnlightenments & 0x200000) != 0 )
  {
    v67 = 511LL;
    if ( (unsigned int)v16 <= 0x1FFuLL )
    {
      v67 = (unsigned int)v16;
    }
    v68 = MiAllocatePool(66LL, 8 * v67 + 16, 0x6C68694Du);
    P = v68;
    if ( !v68 )
    {
      v77 = -1073741670;
      goto LABEL_80;
    }
    *(_QWORD *)v68 = 1LL;
    v68[2] = v67;
    MiLockDynamicMemoryShared((__int64)&MiSystemPartition, (__int64)CurrentThread);
  }
  v90 = 0LL;
  v20 = (*(unsigned __int16 *)(v13 + 160) >> 1) & 0x1F;
  v83 = 0LL;
  v79 = 0LL;
  v82 = 0LL;
  v94 = 0LL;
  BugCheckParameter2 = (unsigned int *)(v13 + 128);
  v91 = v20;
  if ( v15 )
  {
    BugCheckParameter2 = MiOffsetToProtos(v13, a3, &v90);
  }
  ControlAreaPartition = (void *)MiGetControlAreaPartition(v13);
  v21 = 0LL;
  AvailablePagesExcludeSlists = MiGetAvailablePagesExcludeSlists((__int64)ControlAreaPartition);
  v22 = 0LL;
  v95 = 0LL;
  v93 = 0LL;
  v92 = 0LL;
  if ( a1 )
  {
    v65 = *(_DWORD *)(a1 + 12) & 0x1FF | 0x200;
    v88 = *(_QWORD **)(a1 + 32);
    v23 = v65;
  }
  else
  {
    v88 = 0LL;
    v23 = 0LL;
  }
  *(_DWORD *)(v18 + 80) = a6;
  *(_DWORD *)(v18 + 84) = 5;
  *(_DWORD *)(v18 + 88) = 7;
  v24 = (*(_DWORD *)(v13 + 56) >> 20) & 0x7F;
  v86 = 0;
  v25 = &KeGetCurrentThread()->ApcState.Process[1].ActiveProcessors.StaticBitmap[26];
  v89 = (_QWORD *)(v18 + 136);
  v97 = v25;
  MiInitializePageColorBase((__int64)v25, v24, (__int64)v98);
  v77 = 0;
  v29 = 0LL;
  v87 = 0LL;
  if ( (_DWORD)v16 )
  {
    while ( 1 )
    {
      if ( (unsigned __int64)v22 >= v21 )
      {
        v11 = v22 == 0LL;
        v39 = (__int64)BugCheckParameter2;
        if ( !v11 )
        {
          v39 = *((_QWORD *)BugCheckParameter2 + 2);
          BugCheckParameter2 = (unsigned int *)v39;
          if ( !v39 )
          {
LABEL_54:
            v21 = v79;
            v49 = v83;
            v50 = v82;
            goto LABEL_55;
          }
          v90 = 0LL;
        }
        v40 = *(_DWORD *)(v13 + 56);
        if ( (v40 & 0x20) != 0 )
        {
          v43 = *(_QWORD *)(v39 + 8);
          if ( (*(_BYTE *)(v39 + 34) & 2) != 0 && (v40 & 0x8000000) != 0 )
          {
            if ( !*(_QWORD *)(v39 + 24) )
            {
              v22 = (__int64 *)(v21 - 8);
              goto LABEL_32;
            }
            SharedProtos = MiGetSharedProtos(v100, a7, v39);
            if ( !SharedProtos )
            {
              v22 = (__int64 *)(v21 - 8);
              goto LABEL_32;
            }
            v43 = SharedProtos[9];
          }
        }
        else
        {
          v41 = 4;
          if ( P )
          {
            v41 = 2052;
          }
          result = MiAddViewsForSection(v39, *(unsigned int *)(v39 + 44), v41);
          v77 = result;
          if ( (int)result < 0 )
          {
            if ( (v41 & 0x800) == 0 || (_DWORD)result != -1073741078 )
            {
              v64 = (__int64)CurrentThread;
LABEL_123:
              if ( !v79 )
              {
                goto LABEL_69;
              }
              MiReturnFaultCharges((__int64)ControlAreaPartition, v79, (struct _KPRCB *)1);
LABEL_79:
              result = v77;
              goto LABEL_69;
            }
            MiNotifyPageHeat((__int64)P);
            v64 = (__int64)CurrentThread;
            MiUnlockDynamicMemoryShared((__int64)&MiSystemPartition, (__int64)CurrentThread);
            v77 = MiAddViewsForSection(v39, *(unsigned int *)(v39 + 44), v41 & 0xFFFFF7FF);
            MiLockDynamicMemoryShared((__int64)&MiSystemPartition, (__int64)CurrentThread);
            result = v77;
            if ( (v77 & 0x80000000) != 0 )
            {
              goto LABEL_123;
            }
          }
          v43 = *(_QWORD *)(v39 + 8);
          v44 = (_QWORD *)(v18 + 24);
          v45 = *(_QWORD **)(v18 + 32);
          if ( (_QWORD *)*v44 == v44 || *((_DWORD *)v45 + 4) == 5 )
          {
            v45 = MiAllocatePool(256LL, 0x40uLL, 0x6C536D4Du);
            if ( !v45 )
            {
              MiRemoveViewsFromSectionWithPfn(v39, *(unsigned int *)(v39 + 44), 4);
              v64 = (__int64)CurrentThread;
              result = 3221225626LL;
              v77 = -1073741670;
              goto LABEL_69;
            }
            v46 = *(_QWORD **)(v18 + 32);
            if ( (_QWORD *)*v46 != v44 )
            {
              __fastfail(3u);
            }
            *v45 = v44;
            v45[1] = v46;
            *v46 = v45;
            *(_QWORD *)(v18 + 32) = v45;
          }
          if ( !*(_QWORD *)(v18 + 16) )
          {
            *(_QWORD *)(v18 + 16) = v39;
          }
          v45[(unsigned int)(*((_DWORD *)v45 + 4))++ + 3] = v39;
        }
        v22 = (__int64 *)(v43 + 8 * v90);
        v95 = v43 + 8LL * BugCheckParameter2[11];
        v47 = MiStartingOffset((__int64)BugCheckParameter2, v43, a7);
        v48 = MiEndingOffsetWithLock(BugCheckParameter2);
        if ( (((_WORD)v48 - (_WORD)v47) & 0xFFF) != 0 )
        {
          v93 = (__int64 *)(v43 + 8 * (((v48 - v47 + 4095) >> 12) - 1));
        }
        else
        {
          v93 = 0LL;
        }
        v28 = v89;
        v29 = (unsigned int *)v87;
        if ( v88 )
        {
          HIDWORD(v84) = HIDWORD(v47);
          v92 = v43;
          LODWORD(v84) = v47 & 0xFFFFFE00 | *(_DWORD *)(a1 + 12) & 0x1FF | 0x200;
          v23 = v84;
        }
        v13 = v100;
      }
      PteShadow = *v22;
      if ( (unsigned __int64)v22 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v22 <= 0xFFFFF6FB7DBED7F8uLL )
      {
        PteShadow = MiReadPteShadow((unsigned __int64)v22, *v22);
      }
      if ( (PteShadow & 1) != 0 )
      {
LABEL_36:
        MiUpdatePfnForPrefetchByPte((unsigned __int64)v22, a6, (__int64)P);
        goto LABEL_32;
      }
      if ( (PteShadow & 0x400) != 0 )
      {
        break;
      }
      if ( (PteShadow & 0x800) != 0 )
      {
        goto LABEL_36;
      }
      if ( (unsigned int)IS_PTE_NOT_DEMAND_ZERO(PteShadow) )
      {
        goto LABEL_21;
      }
LABEL_32:
      ++v9;
      ++v22;
      if ( v9 >= (unsigned int)v16 )
      {
        goto LABEL_54;
      }
      v28 = v89;
      v13 = v100;
      v21 = v95;
      v29 = (unsigned int *)v87;
    }
    if ( (*(_BYTE *)(v13 + 62) & 0xC) == 4 )
    {
      if ( P )
      {
        MiNotifyPageHeat((__int64)P);
        MiUnlockDynamicMemoryShared((__int64)&MiSystemPartition, (__int64)CurrentThread);
        v52 = a7;
        v77 = MiRefillPurgedExtents((__int64 *)BugCheckParameter2, (__int64)v22, a7);
        MiLockDynamicMemoryShared((__int64)&MiSystemPartition, (__int64)CurrentThread);
        v70 = v77;
      }
      else
      {
        v52 = a7;
        v70 = MiRefillPurgedExtents((__int64 *)BugCheckParameter2, (__int64)v22, a7);
        v77 = v70;
      }
      if ( v70 < 0 )
      {
        v49 = v83;
        v21 = v79;
        v51 = (__int64)ControlAreaPartition;
        v50 = v82;
        if ( !v83 )
        {
          v77 = -1073741670;
        }
        goto LABEL_56;
      }
      goto LABEL_32;
    }
    v31 = v88;
    if ( v88 )
    {
      v23 += (__int64)((__int64)v22 - v92) >> 3 << 12;
      v92 = (unsigned __int64)v22;
      *v88 = v23;
      v88 = v31 + 1;
    }
LABEL_21:
    v32 = v28;
    v33 = (__int64)BugCheckParameter2;
    *v28 = v22;
    v34 = (unsigned __int64)v22;
    if ( v82 )
    {
      v32 = v82;
    }
    v82 = v32;
    v35 = v32;
    if ( v29 != BugCheckParameter2
      || (PteAddress = MiGetPteAddress((unsigned __int64)v94, v26, v22),
          v37 = MiGetPteAddress((unsigned __int64)v22, PteAddress),
          v38 != v37) )
    {
      v34 |= 2uLL;
      v87 = v33;
      *v28 = v34;
    }
    v94 = v22;
    if ( v22 == v93 )
    {
      *v28 = v34 | 1;
    }
    v89 = v28 + 1;
    if ( !MiObtainFaultCharges(ControlAreaPartition, 1uLL, 1, v33) )
    {
      v75 = v77;
      v49 = v83;
      v50 = v35;
      if ( !v83 )
      {
        v75 = -1073741670;
      }
      v21 = v79;
      v77 = v75;
      goto LABEL_55;
    }
    if ( (unsigned int)MiUseSlabAllocator((__int64)ControlAreaPartition, (__int64 *)BugCheckParameter2, PteShadow, &v86)
      && (v66 = v86, v86 <= 3) )
    {
      NextPageColor = MiGetNextPageColor((__int64)v98);
      v72 = 10;
      if ( v24 )
      {
        v72 = 8;
      }
      SlabPage = MiGetSlabPage((_DWORD)ControlAreaPartition, v66, NextPageColor, v72, -1LL, 0x20000);
      if ( SlabPage == -1 )
      {
        v21 = v79;
LABEL_128:
        v51 = (__int64)ControlAreaPartition;
        MiReturnFaultCharges((__int64)ControlAreaPartition, 1uLL, (struct _KPRCB *)1);
        v49 = v83;
        v50 = v35;
        v52 = a7;
        if ( !v83 )
        {
          v77 = -1073741801;
        }
        goto LABEL_56;
      }
      MiSetPfnLink((_QWORD *)(48 * SlabPage - 0x220000000000LL), *(_QWORD *)(v18 + 8 * v66 + 48));
      *(_QWORD *)(v18 + 8 * v66 + 48) = v74;
    }
    else
    {
      v21 = v79;
      if ( v79 > AvailablePagesExcludeSlists + 160 )
      {
        goto LABEL_128;
      }
      ++v79;
    }
    ++v83;
    goto LABEL_32;
  }
  v49 = 0LL;
  v50 = 0LL;
LABEL_55:
  v51 = (__int64)ControlAreaPartition;
  v52 = a7;
LABEL_56:
  if ( a1 )
  {
    *(_QWORD *)(a1 + 24) = v88;
  }
  if ( !v49 )
  {
    goto LABEL_78;
  }
  if ( v21 )
  {
    v100 = v21;
    v53 = MiProtectionToCacheAttribute(v91, v26, v27, (unsigned int)((HIDWORD(v98[0]) >> byte_140C65B4D) + 1));
    PageChain = MiGetPageChain(v51, (__int64)v97, 0LL, v54, v53, 0, 0xFFFFFFFFFFFFFFFFuLL, (unsigned __int64 *)&v100);
    v56 = v100;
    v57 = (_QWORD *)PageChain;
    if ( v100 != v79 )
    {
      MiReturnFaultCharges(v51, v79 - v100, (struct _KPRCB *)1);
      v76 = v77;
      v49 += v56 - v79;
      if ( !v49 )
      {
        v76 = -1073741801;
      }
      v77 = v76;
    }
    if ( v57 )
    {
      do
      {
        v58 = v57[3] & 0xFFFFFFFFFFLL;
        if ( v58 == 0x3FFFFFFFFFLL )
        {
          v59 = 0LL;
        }
        else
        {
          v59 = 48 * v58 - 0x220000000000LL;
        }
        MiSetPfnLink(v57, *(_QWORD *)(v18 + 40));
        *(_QWORD *)(v18 + 40) = v57;
        MiSetPfnBlink(v60, 0LL, 0);
        v57 = (_QWORD *)v59;
      }
      while ( v59 );
      v52 = a7;
    }
    if ( !v49 )
    {
LABEL_78:
      v64 = (__int64)CurrentThread;
      goto LABEL_79;
    }
  }
  v61 = a8;
  v62 = v101;
  *(_DWORD *)(v18 + 92) = ((__int64)v89 - v18 - 136) >> 3;
  *(_QWORD *)(v18 + 96) = v50;
  Mdls = MiPfAllocateMdls(v18, v52, v62, v61);
  v64 = (__int64)CurrentThread;
  v77 = Mdls;
  if ( *(_QWORD *)(v18 + 120) == v18 + 120 )
  {
    goto LABEL_79;
  }
  *a9 = v18;
  v18 = 0LL;
  result = 0LL;
  v77 = 0;
LABEL_69:
  if ( P )
  {
    if ( P[1] )
    {
      MiNotifyPageHeat((__int64)P);
    }
    MiUnlockDynamicMemoryShared((__int64)&MiSystemPartition, v64);
    ExFreePoolWithTag(P, 0);
    result = v77;
  }
  if ( v18 )
  {
LABEL_80:
    MiReleaseReadListResources(v18);
    ExFreePoolWithTag((PVOID)v18, 0);
    return v77;
  }
  return result;
}
