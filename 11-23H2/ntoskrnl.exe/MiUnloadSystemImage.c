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
  ULONG_PTR v5; // r15
  __int64 PteAddress; // rax
  unsigned __int64 v7; // rcx
  __int64 *v8; // r13
  unsigned __int64 v9; // rdi
  unsigned __int64 *v11; // r14
  unsigned __int64 v12; // r13
  int v13; // esi
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 SessionVm; // rax
  unsigned __int64 PdeAddress; // rdx
  unsigned __int64 v19; // r8
  __int64 v20; // rax
  __int64 v21; // rsi
  __int64 v22; // rax
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // rcx
  _QWORD *v26; // rcx
  char v27; // si
  unsigned __int64 v28; // r14
  unsigned __int64 v29; // rdi
  unsigned int v30; // esi
  __int64 v31; // rax
  ULONG_PTR v32; // rcx
  size_t v33; // r8
  __int64 v34; // r9
  char v35; // r13
  char v36; // r14
  __int64 v37; // rdi
  ULONG_PTR v38; // rsi
  unsigned __int64 v39; // rax
  char *AnyMultiplexedVm; // r12
  int v41; // r15d
  int v42; // edi
  void *v43; // rcx
  void *v44; // rcx
  unsigned __int64 v45; // rdx
  unsigned __int64 v46; // rax
  __int64 v47; // rdi
  __int128 *v48; // rsi
  unsigned int v49; // r14d
  __int64 v50; // rax
  ULONG_PTR v51; // rcx
  __int128 *v52; // rsi
  unsigned int v53; // r14d
  __int64 v54; // rax
  ULONG_PTR v55; // rcx
  unsigned int SessionId; // eax
  unsigned int inited; // eax
  void *v58; // rax
  int v59; // edx
  PVOID Object; // [rsp+50h] [rbp-B0h]
  ULONG_PTR BugCheckParameter2a; // [rsp+58h] [rbp-A8h]
  unsigned __int64 v62; // [rsp+60h] [rbp-A0h]
  __int128 v63; // [rsp+68h] [rbp-98h] BYREF
  __int128 v64; // [rsp+78h] [rbp-88h] BYREF
  __int64 v65; // [rsp+88h] [rbp-78h] BYREF
  __int128 v66; // [rsp+90h] [rbp-70h] BYREF
  __int128 v67; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v68; // [rsp+B0h] [rbp-50h]
  _OWORD v69[2]; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v70; // [rsp+D8h] [rbp-28h]
  __int64 v71; // [rsp+E8h] [rbp-18h]
  __int64 v72[28]; // [rsp+F0h] [rbp-10h] BYREF
  int v73; // [rsp+1E0h] [rbp+E0h]
  unsigned __int64 v75; // [rsp+1F0h] [rbp+F0h]
  unsigned __int64 v76; // [rsp+1F8h] [rbp+F8h]

  v65 = 0LL;
  v68 = 0LL;
  v67 = 0LL;
  memset(v72, 0, 0x98uLL);
  memset(v69, 0, sizeof(v69));
  v71 = 0LL;
  v70 = 0LL;
  if ( *(_QWORD *)(BugCheckParameter2 + 136) == 1LL )
  {
    return;
  }
  v4 = *(void **)(BugCheckParameter2 + 48);
  BugCheckParameter2a = (ULONG_PTR)v4;
  v5 = (BugCheckParameter2 + 160) & -(__int64)((a2 & 4) != 0);
  *(_QWORD *)&v64 = v5;
  PteAddress = MiGetPteAddress((unsigned __int64)v4);
  v7 = *(unsigned int *)(BugCheckParameter2 + 64);
  v8 = 0LL;
  v76 = PteAddress;
  Object = *(PVOID *)(BugCheckParameter2 + 112);
  v75 = (unsigned __int64)(unsigned int)v7 >> 12;
  v62 = MiBytesToMapSystemImage(v7) >> 12;
  v9 = 0LL;
  if ( (unsigned int)MiGetSystemRegionType((unsigned __int64)v4) == 1 )
  {
    v73 = 0;
    v11 = MiSessionRemoveImage(BugCheckParameter2, (__int64)&v67);
    if ( !v11 )
    {
      return;
    }
    *(_QWORD *)&v63 = MiSectionControlArea((__int64)Object);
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
      SessionVm = MiGetSessionVm(v15, v14, v16);
      MiDeleteSystemPagableVm(SessionVm, v63, v76, v75, 3, (__int64)v69);
    }
    MiReleaseSessionDriverCharges((__int64)v11);
    if ( v13 )
    {
      if ( ((unsigned int)dword_140C6993C >> 12) + ((dword_140C6993C & 0xFFF) != 0) )
      {
        MiUnmapPatchTable(v76 + 8 * v75);
      }
      if ( (*(_DWORD *)(v63 + 56) & 0x8000000) != 0 )
      {
        SessionId = MmGetSessionIdEx((__int64)KeGetCurrentThread()->ApcState.Process);
        MiDereferencePerSessionProtos((__int64 *)v63, SessionId);
      }
      MiGetPdeAddress((unsigned __int64)v4);
      if ( (_QWORD)v67 && (_QWORD)v67 != -1LL )
      {
        MiGetPdeAddress(v67 + 1);
      }
      PdeAddress = MiGetPdeAddress((unsigned __int64)v4 + (unsigned int)(*(_DWORD *)(BugCheckParameter2 + 64) - 1));
      if ( *((_QWORD *)&v67 + 1) )
      {
        v20 = MiGetPdeAddress(*((unsigned __int64 *)&v67 + 1));
        if ( v20 == PdeAddress )
        {
          PdeAddress -= 8LL;
        }
      }
      if ( PdeAddress >= v19 )
      {
        MiDeleteSessionPdes(v19, PdeAddress, v19);
      }
    }
    v21 = v68;
    if ( v68 )
    {
      v22 = MiPartitionIdToPointer(*(_WORD *)(v12 + 366));
      MiReturnCommit(v22, v21 - *((_QWORD *)&v69[0] + 1), v23, v24);
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v12 + 40), -v21);
    }
    if ( (a2 & 0x10) != 0 )
    {
      v9 = v11[11];
    }
    ExFreePoolWithTag(v11, 0);
    v8 = (__int64 *)v63;
  }
  else
  {
    v73 = 1;
  }
  if ( (*(_WORD *)(BugCheckParameter2 + 108))-- != 1 )
  {
    if ( v9 )
    {
      v48 = (__int128 *)v9;
      v64 = 0LL;
      if ( v9 != -2LL && v9 != 1 )
      {
        if ( (v9 & 1) != 0 )
        {
          *(_QWORD *)&v64 = 1LL;
          v48 = &v64;
          *((_QWORD *)&v64 + 1) = v9 & 0xFFFFFFFFFFFFFFFEuLL;
        }
        v49 = 0;
        if ( *(_QWORD *)v48 )
        {
          v50 = 0LL;
          do
          {
            v51 = *((_QWORD *)v48 + v50 + 1);
            if ( !v51 )
            {
              break;
            }
            if ( !(unsigned int)MiDereferenceSingleImport(v51) )
            {
              break;
            }
            v50 = ++v49;
          }
          while ( (unsigned __int64)v49 < *(_QWORD *)v48 );
        }
      }
      MiFreeLoadedImportList((void *)v9);
    }
    if ( !v73 && (a2 & 2) != 0 )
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
    v52 = (__int128 *)v9;
    v63 = 0LL;
    if ( v9 != -2LL && v9 != 1 )
    {
      if ( (v9 & 1) != 0 )
      {
        *(_QWORD *)&v63 = 1LL;
        v52 = &v63;
        *((_QWORD *)&v63 + 1) = v9 & 0xFFFFFFFFFFFFFFFEuLL;
      }
      v53 = 0;
      if ( *(_QWORD *)v52 )
      {
        v54 = 0LL;
        do
        {
          v55 = *((_QWORD *)v52 + v54 + 1);
          if ( !v55 )
          {
            break;
          }
          if ( !(unsigned int)MiDereferenceSingleImport(v55) )
          {
            break;
          }
          v54 = ++v53;
        }
        while ( (unsigned __int64)v53 < *(_QWORD *)v52 );
      }
    }
    MiFreeLoadedImportList((void *)v9);
  }
  if ( !v73 )
  {
    MiDeleteSessionDriverProtos(v8);
  }
  if ( dword_140C6993C )
  {
    MiClearDriverHotPatchPtes(BugCheckParameter2);
  }
  if ( (unsigned int)MmHasImageBeenImportOptimized(BugCheckParameter2) )
  {
    MiFreeRetpolineImportInfo(v25);
  }
  if ( MiIsRetpolineEnabled() )
  {
    if ( v73 && !(unsigned int)MI_IS_PHYSICAL_ADDRESS(*(_QWORD *)(BugCheckParameter2 + 48)) )
    {
      MiUnmapRetpolineStubs(BugCheckParameter2, v73);
    }
    MiMarkKernelImageRetpolineBits(BugCheckParameter2, 0);
    if ( (unsigned int)MiIsImageFullyRetpolined(BugCheckParameter2) )
    {
      KeFlushRsb();
    }
    _mm_lfence();
  }
  if ( v5 )
  {
    v26 = *(_QWORD **)(v5 + 160);
    if ( v26 )
    {
      MiFreeRetpolineRelocationInformation(v26);
      *(_QWORD *)(v5 + 160) = 0LL;
    }
  }
  v27 = a2;
  if ( (a2 & 2) != 0 )
  {
    VfDriverUnloadImage(BugCheckParameter2);
    KseDriverUnloadImage(BugCheckParameter2);
  }
  if ( (a2 & 0x40) != 0 )
  {
    KasanDriverUnloadImage(BugCheckParameter2);
  }
  if ( v73 )
  {
    v28 = v75;
  }
  else
  {
    MiReleasePrivilegedPtes(v76, v62);
    v28 = 0LL;
    v75 = 0LL;
  }
  if ( (a2 & 0x10) != 0 )
  {
    v29 = *(_QWORD *)(BugCheckParameter2 + 136);
    v66 = 0LL;
    if ( v29 != -2LL && v29 != 1 )
    {
      if ( (v29 & 1) != 0 )
      {
        *(_QWORD *)&v66 = 1LL;
        *((_QWORD *)&v66 + 1) = v29 & 0xFFFFFFFFFFFFFFFEuLL;
        v29 = (unsigned __int64)&v66;
      }
      v30 = 0;
      if ( *(_QWORD *)v29 )
      {
        v31 = 0LL;
        do
        {
          v32 = *(_QWORD *)(v29 + 8 * v31 + 8);
          if ( !v32 )
          {
            break;
          }
          if ( !(unsigned int)MiDereferenceSingleImport(v32) )
          {
            break;
          }
          v31 = ++v30;
        }
        while ( (unsigned __int64)v30 < *(_QWORD *)v29 );
      }
      v27 = a2;
    }
  }
  MiFreeLoadedImportList(*(void **)(BugCheckParameter2 + 136));
  *(_QWORD *)(BugCheckParameter2 + 136) = 1LL;
  LdrUnloadAlternateResourceModule(v4);
  if ( (*(_DWORD *)(BugCheckParameter2 + 104) & 0x100000) != 0 )
  {
    DbgUnLoadImageSymbolsUnicode((PCUNICODE_STRING)(BugCheckParameter2 + 88), (__int64)v4, 0xFFFFFFFFLL);
  }
  if ( *(_QWORD *)BugCheckParameter2 && v28 )
  {
    ExCovReadjustUnloadedModuleEntry(BugCheckParameter2, 0);
    v35 = 0;
    v36 = 0;
  }
  else
  {
    v35 = 0;
    v36 = 0;
    if ( !v75 )
    {
      goto LABEL_120;
    }
  }
  if ( (v27 & 1) != 0 )
  {
    MiRememberUnloadedDriver((const void **)(BugCheckParameter2 + 88), (__int64)v4, (_DWORD)v62 << 12);
    v37 = (__int64)Object;
    v38 = 0LL;
    if ( Object )
    {
      v39 = MiSectionControlArea((__int64)Object);
      v38 = v39;
      if ( *(_QWORD *)BugCheckParameter2 )
      {
        v72[0] = v39;
        MiManageSubsectionView(v72, (_QWORD *)v5, 4);
      }
    }
    AnyMultiplexedVm = MiGetAnyMultiplexedVm(1);
    if ( (unsigned int)MI_IS_PHYSICAL_ADDRESS(BugCheckParameter2a) )
    {
      if ( (BYTE4(PerfGlobalGroupMask) & 1) != 0 )
      {
        inited = MiInitPerfMemoryFlags(0, 6);
        v4 = (void *)BugCheckParameter2a;
        MiLogPerfMemoryRangeEvent(BugCheckParameter2a, 0LL, inited, (v75 + 511) & 0xFFFFFFFFFFFFFE00uLL);
      }
      else
      {
        v4 = (void *)BugCheckParameter2a;
      }
      MiUnmapLargeDriver((unsigned __int64)v4, v75);
      v35 = 1;
    }
    else
    {
      if ( v5 )
      {
        MiUnlockDriverCode(BugCheckParameter2);
      }
      qword_140C659F0 = BugCheckParameter2;
      MiDeleteSystemPagableVm((__int64)AnyMultiplexedVm, v38, v76, v75, 5, (__int64)v69);
      v41 = v70;
      v42 = v69[0];
      if ( v38 )
      {
        MiWalkEntireImage(v38, (__int64)&v65, 4, 0xFFFFFFFF);
      }
      qword_140C659F0 = 0LL;
      _InterlockedExchangeAdd((_DWORD *)&xmmword_140C65A10 + 3, v42 - v41);
      v37 = (__int64)Object;
      if ( !Object )
      {
        MiReleasePrivilegedPtes(v76, v62);
        if ( !(unsigned int)MmGetMinWsPagePriority() )
        {
          v58 = (void *)MiVaToSoftwareWsle((__int64)AnyMultiplexedVm, (__int64)((v75 << 28) + (v76 << 25)) >> 16);
          v33 = v62 - v75;
          if ( v62 != v75 )
          {
            LOBYTE(v59) = 10;
            memset(v58, v59, v33);
          }
        }
        v36 = 1;
      }
      v5 = v64;
      v4 = (void *)BugCheckParameter2a;
    }
    goto LABEL_77;
  }
LABEL_120:
  v37 = (__int64)Object;
LABEL_77:
  if ( v73 == 1 )
  {
    if ( v37 )
    {
      MiReleasePrivilegedPtes(v76, v62);
    }
    if ( (a2 & 1) != 0 )
    {
      MiReturnSystemImageCommitment((_QWORD *)BugCheckParameter2, (__int64)v69, v33, v34);
    }
  }
  if ( *(_QWORD *)BugCheckParameter2 )
  {
    MiProcessLoaderEntry((unsigned __int64 *)BugCheckParameter2, 0);
    if ( (PerfGlobalGroupMask & 4) != 0 )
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
  if ( v36 )
  {
    MiReleaseDriverPtes(0, v76, v62);
  }
  v43 = *(void **)(BugCheckParameter2 + 80);
  if ( v43 )
  {
    ExFreePoolWithTag(v43, 0);
  }
  if ( v5 )
  {
    v44 = *(void **)(v5 + 128);
    if ( v44 )
    {
      MiFreePatchTableProtos(v44);
    }
  }
  if ( v37 )
  {
    if ( v5 )
    {
      v45 = *(_QWORD *)(v5 + 56);
      if ( v45 )
      {
        MiReturnResident((__int64)&MiSystemPartition, v45);
      }
    }
    v46 = MiSectionControlArea(v37);
    v47 = v46;
    if ( !v35 && v4 != *(void **)(*(_QWORD *)v46 + 32LL) )
    {
      MiFreePrivateFixupEntryForSystemImage((ULONG_PTR)v4, 1);
      MiReturnSystemImageAddress((unsigned __int64)v4, *(unsigned int *)(BugCheckParameter2 + 64));
    }
    if ( v5 && v73 && (*(_DWORD *)(v5 + 36) & 0x80u) != 0 )
    {
      MiReturnCrossPartitionControlAreaCharges(v47);
    }
    MiDereferenceControlArea(v47);
    ObDereferenceObjectDeferDelete(Object);
  }
  ExFreePoolWithTag((PVOID)BugCheckParameter2, 0);
}
