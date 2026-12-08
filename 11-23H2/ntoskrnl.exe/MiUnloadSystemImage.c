/*
 * XREFs of MiUnloadSystemImage
 * Callers:
 *     MiActOnPatchInAllSessions
 *     MiDereferenceSingleImport
 *     MmChangeImageProtection
 *     MmLoadSystemImageEx
 *     MmRegisterHotPatches
 *     MmUnloadSystemImage
 * Callees:
 *     DbgUnLoadImageSymbolsUnicode
 *     ExCovReadjustUnloadedModuleEntry
 *     ExFreePoolWithTag
 *     KasanDriverUnloadImage
 *     KeBugCheckEx
 *     KeCleanupImageTracepoints
 *     KeFlushRsb
 *     KseDriverUnloadImage
 *     LdrUnloadAlternateResourceModule
 *     memset
 *     MI_IS_PHYSICAL_ADDRESS
 *     MiBytesToMapSystemImage
 *     MiClearDriverHotPatchPtes
 *     MiDeleteSessionDriverProtos
 *     MiDeleteSessionPdes
 *     MiDeleteSystemPagableVm
 *     MiDereferenceControlArea
 *     MiDereferencePerSessionProtos
 *     MiDereferenceSingleImport
 *     MiFreeLoadedImportList
 *     MiFreePatchTableProtos
 *     MiFreePrivateFixupEntryForSystemImage
 *     MiFreeRetpolineImportInfo
 *     MiFreeRetpolineRelocationInformation
 *     MiGetAnyMultiplexedVm
 *     MiGetPdeAddress
 *     MiGetPteAddress
 *     MiGetSessionVm
 *     MiGetSystemRegionType
 *     MiInitPerfMemoryFlags
 *     MiIsImageFullyRetpolined
 *     MiIsRetpolineEnabled
 *     MiLogPerfMemoryRangeEvent
 *     MiManageSubsectionView
 *     MiMarkKernelImageCfgBits
 *     MiMarkKernelImageRetpolineBits
 *     MiPartitionIdToPointer
 *     MiProcessLoaderEntry
 *     MiReleaseDriverPtes
 *     MiReleasePrivilegedPtes
 *     MiReleaseSessionDriverCharges
 *     MiRememberUnloadedDriver
 *     MiReturnCommit
 *     MiReturnCrossPartitionControlAreaCharges
 *     MiReturnResident
 *     MiReturnSystemImageAddress
 *     MiReturnSystemImageCommitment
 *     MiSectionControlArea
 *     MiSessionRemoveImage
 *     MiUnlockDriverCode
 *     MiUnmapLargeDriver
 *     MiUnmapPatchTable
 *     MiUnmapRetpolineStubs
 *     MiVaToSoftwareWsle
 *     MiWalkEntireImage
 *     MmGetMinWsPagePriority
 *     MmGetSessionIdEx
 *     MmHasImageBeenImportOptimized
 *     ObDereferenceObjectDeferDelete
 *     PerfLogImageUnload
 *     VfDriverUnloadImage
 */

void __fastcall MiUnloadSystemImage(__int64 BugCheckParameter2, char a2)
{
  void *v4; // r12
  __int64 v5; // r15
  __int64 PteAddress; // rax
  unsigned __int64 v7; // rcx
  __int64 *v8; // r13
  unsigned __int64 v9; // rdi
  unsigned __int64 *v11; // r14
  unsigned __int64 v12; // r13
  int v13; // esi
  unsigned __int64 SessionVm; // rax
  unsigned __int64 PdeAddress; // rdx
  unsigned __int64 v16; // r8
  __int64 v17; // rax
  __int64 v18; // rsi
  __int64 v19; // rax
  __int64 v20; // rcx
  _QWORD *v21; // rcx
  char v22; // si
  unsigned __int64 v23; // r14
  unsigned __int64 v24; // rdi
  unsigned int v25; // esi
  __int64 v26; // rax
  ULONG_PTR v27; // rcx
  char v28; // r13
  char v29; // r14
  __int64 v30; // rdi
  ULONG_PTR v31; // rsi
  unsigned __int64 v32; // rax
  char *AnyMultiplexedVm; // r12
  int v34; // r15d
  int v35; // edi
  void *v36; // rcx
  void *v37; // rcx
  unsigned __int64 v38; // rdx
  unsigned __int64 v39; // rax
  __int64 v40; // rdi
  __int64 v41; // rcx
  __int128 *v42; // rsi
  unsigned int v43; // r14d
  __int64 v44; // rax
  ULONG_PTR v45; // rcx
  __int128 *v46; // rsi
  unsigned int v47; // r14d
  __int64 v48; // rax
  ULONG_PTR v49; // rcx
  unsigned int SessionId; // eax
  unsigned int inited; // eax
  void *v52; // rax
  int v53; // edx
  PVOID Object; // [rsp+50h] [rbp-B0h]
  ULONG_PTR BugCheckParameter2a; // [rsp+58h] [rbp-A8h]
  unsigned __int64 v56; // [rsp+60h] [rbp-A0h]
  __int128 v57; // [rsp+68h] [rbp-98h] BYREF
  __int128 v58; // [rsp+78h] [rbp-88h] BYREF
  __int64 v59; // [rsp+88h] [rbp-78h] BYREF
  __int128 v60; // [rsp+90h] [rbp-70h] BYREF
  __int128 v61; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v62; // [rsp+B0h] [rbp-50h]
  _OWORD v63[2]; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v64; // [rsp+D8h] [rbp-28h]
  __int64 v65; // [rsp+E8h] [rbp-18h]
  __int64 v66[28]; // [rsp+F0h] [rbp-10h] BYREF
  int v67; // [rsp+1E0h] [rbp+E0h]
  unsigned __int64 v69; // [rsp+1F0h] [rbp+F0h]
  unsigned __int64 v70; // [rsp+1F8h] [rbp+F8h]

  v59 = 0LL;
  v62 = 0LL;
  v61 = 0LL;
  memset(v66, 0, 0x98uLL);
  memset(v63, 0, sizeof(v63));
  v65 = 0LL;
  v64 = 0LL;
  if ( *(_QWORD *)(BugCheckParameter2 + 136) == 1LL )
  {
    return;
  }
  v4 = *(void **)(BugCheckParameter2 + 48);
  BugCheckParameter2a = (ULONG_PTR)v4;
  v5 = (BugCheckParameter2 + 160) & -(__int64)((a2 & 4) != 0);
  *(_QWORD *)&v58 = v5;
  PteAddress = MiGetPteAddress((unsigned __int64)v4);
  v7 = *(unsigned int *)(BugCheckParameter2 + 64);
  v8 = 0LL;
  v70 = PteAddress;
  Object = *(PVOID *)(BugCheckParameter2 + 112);
  v69 = (unsigned __int64)(unsigned int)v7 >> 12;
  v56 = MiBytesToMapSystemImage(v7) >> 12;
  v9 = 0LL;
  if ( (unsigned int)MiGetSystemRegionType((unsigned __int64)v4) == 1 )
  {
    v67 = 0;
    v11 = MiSessionRemoveImage(BugCheckParameter2, (__int64)&v61);
    if ( !v11 )
    {
      return;
    }
    *(_QWORD *)&v57 = MiSectionControlArea((__int64)Object);
    if ( *(_QWORD *)BugCheckParameter2 )
    {
      ExCovReadjustUnloadedModuleEntry(BugCheckParameter2, 0);
    }
    v12 = KeGetCurrentThread()->ApcState.Process[1].Affinity.StaticBitmap[25];
    v13 = a2 & 1;
    if ( v13 )
    {
      if ( MiIsRetpolineEnabled() )
      {
        MiUnmapRetpolineStubs(BugCheckParameter2, 0);
        if ( (unsigned int)MiIsImageFullyRetpolined(BugCheckParameter2) )
        {
          KeFlushRsb();
        }
        _mm_lfence();
      }
      SessionVm = MiGetSessionVm();
      MiDeleteSystemPagableVm(SessionVm, v57, v70, v69, 3, (__int64)v63);
    }
    MiReleaseSessionDriverCharges((__int64)v11);
    if ( v13 )
    {
      if ( ((unsigned int)dword_140C6993C >> 12) + ((dword_140C6993C & 0xFFF) != 0) )
      {
        MiUnmapPatchTable();
      }
      if ( (*(_DWORD *)(v57 + 56) & 0x8000000) != 0 )
      {
        SessionId = MmGetSessionIdEx((__int64)KeGetCurrentThread()->ApcState.Process);
        MiDereferencePerSessionProtos((__int64 *)v57, SessionId);
      }
      MiGetPdeAddress((unsigned __int64)v4);
      if ( (_QWORD)v61 && (_QWORD)v61 != -1LL )
      {
        MiGetPdeAddress(v61 + 1);
      }
      PdeAddress = MiGetPdeAddress((unsigned __int64)v4 + (unsigned int)(*(_DWORD *)(BugCheckParameter2 + 64) - 1));
      if ( *((_QWORD *)&v61 + 1) )
      {
        v17 = MiGetPdeAddress(*((unsigned __int64 *)&v61 + 1));
        if ( v17 == PdeAddress )
        {
          PdeAddress -= 8LL;
        }
      }
      if ( PdeAddress >= v16 )
      {
        MiDeleteSessionPdes();
      }
    }
    v18 = v62;
    if ( v62 )
    {
      v19 = MiPartitionIdToPointer(*(_WORD *)(v12 + 366));
      MiReturnCommit(v19, v18 - *((_QWORD *)&v63[0] + 1));
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v12 + 40), -v18);
    }
    if ( (a2 & 0x10) != 0 )
    {
      v9 = v11[11];
    }
    ExFreePoolWithTag(v11, 0);
    v8 = (__int64 *)v57;
  }
  else
  {
    v67 = 1;
  }
  if ( (*(_WORD *)(BugCheckParameter2 + 108))-- != 1 )
  {
    if ( v9 )
    {
      v42 = (__int128 *)v9;
      v58 = 0LL;
      if ( v9 != -2LL && v9 != 1 )
      {
        if ( (v9 & 1) != 0 )
        {
          *(_QWORD *)&v58 = 1LL;
          v42 = &v58;
          *((_QWORD *)&v58 + 1) = v9 & 0xFFFFFFFFFFFFFFFEuLL;
        }
        v43 = 0;
        if ( *(_QWORD *)v42 )
        {
          v44 = 0LL;
          do
          {
            v45 = *((_QWORD *)v42 + v44 + 1);
            if ( !v45 )
            {
              break;
            }
            if ( !(unsigned int)MiDereferenceSingleImport(v45) )
            {
              break;
            }
            v44 = ++v43;
          }
          while ( (unsigned __int64)v43 < *(_QWORD *)v42 );
        }
      }
      MiFreeLoadedImportList((void *)v9);
    }
    if ( !v67 && (a2 & 2) != 0 )
    {
      VfDriverUnloadImage(BugCheckParameter2);
    }
    return;
  }
  KeCleanupImageTracepoints(BugCheckParameter2);
  if ( (int)MiMarkKernelImageCfgBits(BugCheckParameter2, 0LL) < 0 )
  {
    KeBugCheckEx(0x1Au, 0x1015uLL, (ULONG_PTR)v4, BugCheckParameter2, 0LL);
  }
  if ( v9 )
  {
    v46 = (__int128 *)v9;
    v57 = 0LL;
    if ( v9 != -2LL && v9 != 1 )
    {
      if ( (v9 & 1) != 0 )
      {
        *(_QWORD *)&v57 = 1LL;
        v46 = &v57;
        *((_QWORD *)&v57 + 1) = v9 & 0xFFFFFFFFFFFFFFFEuLL;
      }
      v47 = 0;
      if ( *(_QWORD *)v46 )
      {
        v48 = 0LL;
        do
        {
          v49 = *((_QWORD *)v46 + v48 + 1);
          if ( !v49 )
          {
            break;
          }
          if ( !(unsigned int)MiDereferenceSingleImport(v49) )
          {
            break;
          }
          v48 = ++v47;
        }
        while ( (unsigned __int64)v47 < *(_QWORD *)v46 );
      }
    }
    MiFreeLoadedImportList((void *)v9);
  }
  if ( !v67 )
  {
    MiDeleteSessionDriverProtos(v8);
  }
  if ( dword_140C6993C )
  {
    MiClearDriverHotPatchPtes(BugCheckParameter2);
  }
  if ( (unsigned int)MmHasImageBeenImportOptimized() )
  {
    MiFreeRetpolineImportInfo(v20);
  }
  if ( MiIsRetpolineEnabled() )
  {
    if ( v67 && !(unsigned int)MI_IS_PHYSICAL_ADDRESS(*(_QWORD *)(BugCheckParameter2 + 48)) )
    {
      MiUnmapRetpolineStubs(BugCheckParameter2, v67);
    }
    MiMarkKernelImageRetpolineBits(BugCheckParameter2, 0LL);
    if ( (unsigned int)MiIsImageFullyRetpolined(BugCheckParameter2) )
    {
      KeFlushRsb();
    }
    _mm_lfence();
  }
  if ( v5 )
  {
    v21 = *(_QWORD **)(v5 + 160);
    if ( v21 )
    {
      MiFreeRetpolineRelocationInformation(v21);
      *(_QWORD *)(v5 + 160) = 0LL;
    }
  }
  v22 = a2;
  if ( (a2 & 2) != 0 )
  {
    VfDriverUnloadImage(BugCheckParameter2);
    KseDriverUnloadImage(BugCheckParameter2);
  }
  if ( (a2 & 0x40) != 0 )
  {
    KasanDriverUnloadImage(BugCheckParameter2);
  }
  if ( v67 )
  {
    v23 = v69;
  }
  else
  {
    MiReleasePrivilegedPtes(v70, v56);
    v23 = 0LL;
    v69 = 0LL;
  }
  if ( (a2 & 0x10) != 0 )
  {
    v24 = *(_QWORD *)(BugCheckParameter2 + 136);
    v60 = 0LL;
    if ( v24 != -2LL && v24 != 1 )
    {
      if ( (v24 & 1) != 0 )
      {
        *(_QWORD *)&v60 = 1LL;
        *((_QWORD *)&v60 + 1) = v24 & 0xFFFFFFFFFFFFFFFEuLL;
        v24 = (unsigned __int64)&v60;
      }
      v25 = 0;
      if ( *(_QWORD *)v24 )
      {
        v26 = 0LL;
        do
        {
          v27 = *(_QWORD *)(v24 + 8 * v26 + 8);
          if ( !v27 )
          {
            break;
          }
          if ( !(unsigned int)MiDereferenceSingleImport(v27) )
          {
            break;
          }
          v26 = ++v25;
        }
        while ( (unsigned __int64)v25 < *(_QWORD *)v24 );
      }
      v22 = a2;
    }
  }
  MiFreeLoadedImportList(*(void **)(BugCheckParameter2 + 136));
  *(_QWORD *)(BugCheckParameter2 + 136) = 1LL;
  LdrUnloadAlternateResourceModule(v4);
  if ( (*(_DWORD *)(BugCheckParameter2 + 104) & 0x100000) != 0 )
  {
    DbgUnLoadImageSymbolsUnicode((PCUNICODE_STRING)(BugCheckParameter2 + 88), (__int64)v4, 0xFFFFFFFFLL);
  }
  if ( *(_QWORD *)BugCheckParameter2 && v23 )
  {
    ExCovReadjustUnloadedModuleEntry(BugCheckParameter2, 0);
    v28 = 0;
    v29 = 0;
  }
  else
  {
    v28 = 0;
    v29 = 0;
    if ( !v69 )
    {
      goto LABEL_120;
    }
  }
  if ( (v22 & 1) != 0 )
  {
    MiRememberUnloadedDriver((const void **)(BugCheckParameter2 + 88), (__int64)v4, (_DWORD)v56 << 12);
    v30 = (__int64)Object;
    v31 = 0LL;
    if ( Object )
    {
      v32 = MiSectionControlArea((__int64)Object);
      v31 = v32;
      if ( *(_QWORD *)BugCheckParameter2 )
      {
        v66[0] = v32;
        MiManageSubsectionView(v66, (_QWORD *)v5, 4);
      }
    }
    AnyMultiplexedVm = MiGetAnyMultiplexedVm(1);
    if ( (unsigned int)MI_IS_PHYSICAL_ADDRESS(BugCheckParameter2a) )
    {
      if ( (BYTE4(PerfGlobalGroupMask[0]) & 1) != 0 )
      {
        inited = MiInitPerfMemoryFlags(0, 6);
        v4 = (void *)BugCheckParameter2a;
        MiLogPerfMemoryRangeEvent(BugCheckParameter2a, 0LL, inited, (v69 + 511) & 0xFFFFFFFFFFFFFE00uLL);
      }
      else
      {
        v4 = (void *)BugCheckParameter2a;
      }
      MiUnmapLargeDriver((unsigned __int64)v4, v69);
      v28 = 1;
    }
    else
    {
      if ( v5 )
      {
        MiUnlockDriverCode(BugCheckParameter2);
      }
      qword_140C659F0 = BugCheckParameter2;
      MiDeleteSystemPagableVm((__int64)AnyMultiplexedVm, v31, v70, v69, 5, (__int64)v63);
      v34 = v64;
      v35 = v63[0];
      if ( v31 )
      {
        MiWalkEntireImage(v31, (__int64)&v59, 4, 0xFFFFFFFF);
      }
      qword_140C659F0 = 0LL;
      _InterlockedExchangeAdd((_DWORD *)&xmmword_140C65A10 + 3, v35 - v34);
      v30 = (__int64)Object;
      if ( !Object )
      {
        MiReleasePrivilegedPtes(v70, v56);
        if ( !(unsigned int)MmGetMinWsPagePriority(v41) )
        {
          v52 = (void *)MiVaToSoftwareWsle((__int64)AnyMultiplexedVm, (__int64)((v69 << 28) + (v70 << 25)) >> 16);
          if ( v56 != v69 )
          {
            LOBYTE(v53) = 10;
            memset(v52, v53, v56 - v69);
          }
        }
        v29 = 1;
      }
      v5 = v58;
      v4 = (void *)BugCheckParameter2a;
    }
    goto LABEL_77;
  }
LABEL_120:
  v30 = (__int64)Object;
LABEL_77:
  if ( v67 == 1 )
  {
    if ( v30 )
    {
      MiReleasePrivilegedPtes(v70, v56);
    }
    if ( (a2 & 1) != 0 )
    {
      MiReturnSystemImageCommitment((_QWORD *)BugCheckParameter2, (__int64)v63);
    }
  }
  if ( *(_QWORD *)BugCheckParameter2 )
  {
    MiProcessLoaderEntry((unsigned __int64 *)BugCheckParameter2, 0);
    if ( (PerfGlobalGroupMask[0] & 4) != 0 )
    {
      PerfLogImageUnload(
        (unsigned __int16 *)(BugCheckParameter2 + 72),
        0LL,
        0LL,
        v4,
        *(unsigned int *)(BugCheckParameter2 + 64),
        *(_DWORD *)(BugCheckParameter2 + 120),
        *(_WORD *)(BugCheckParameter2 + 110) & 0xF,
        (*(unsigned __int16 *)(BugCheckParameter2 + 110) >> 4) & 7,
        0);
    }
  }
  if ( v29 )
  {
    MiReleaseDriverPtes(0, v70, v56);
  }
  v36 = *(void **)(BugCheckParameter2 + 80);
  if ( v36 )
  {
    ExFreePoolWithTag(v36, 0);
  }
  if ( v5 )
  {
    v37 = *(void **)(v5 + 128);
    if ( v37 )
    {
      MiFreePatchTableProtos(v37);
    }
  }
  if ( v30 )
  {
    if ( v5 )
    {
      v38 = *(_QWORD *)(v5 + 56);
      if ( v38 )
      {
        MiReturnResident((__int64)MiSystemPartition, v38);
      }
    }
    v39 = MiSectionControlArea(v30);
    v40 = v39;
    if ( !v28 && v4 != *(void **)(*(_QWORD *)v39 + 32LL) )
    {
      MiFreePrivateFixupEntryForSystemImage((ULONG_PTR)v4, 1);
      MiReturnSystemImageAddress((unsigned __int64)v4, *(unsigned int *)(BugCheckParameter2 + 64));
    }
    if ( v5 && v67 && (*(_DWORD *)(v5 + 36) & 0x80u) != 0 )
    {
      MiReturnCrossPartitionControlAreaCharges(v40);
    }
    MiDereferenceControlArea(v40);
    ObDereferenceObjectDeferDelete(Object);
  }
  ExFreePoolWithTag((PVOID)BugCheckParameter2, 0);
}
