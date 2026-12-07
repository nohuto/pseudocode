/*
 * XREFs of NtfsScanEntireBitmap
 * Callers:
 *     NtfsAllocateClustersPriv
 *     NtfsBackgroundBitmapScanWorker
 *     NtfsChangeVolumeSize
 *     NtfsDeallocateClusters
 *     NtfsGatherAllocationInformation
 *     NtfsGatherAllocationInformationEx
 *     NtfsGetVolumeData
 *     NtfsInitializeClusterAllocation
 *     NtfsSetDaxAllocAlignmentHint
 * Callees:
 *     __security_check_cookie
 *     ClearFlagInterlocked
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquirePagingShared
 *     NtfsAcquireSharedVcb
 *     NtfsAddRecentlyDeallocated
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachCorruptionSimple
 *     NtfsAttachRepairInfoPriv
 *     NtfsDeviceIoControl
 *     NtfsInsertCachedRunInTier
 *     NtfsLimitCachedRunsBinTarget
 *     NtfsPerformPrefetch
 *     NtfsPositionCachedLcnByLength
 *     NtfsPostScanBitmapEvent
 *     NtfsRaiseStatusInternal
 *     NtfsReinitializeCachedRunsInTier
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     NtfsRestoreCachedRunsOnKsr
 *     NtfsSendTPMapBitNotSetEvent
 *     NtfsSetTPMap
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall NtfsScanEntireBitmap(__int64 a1, __int64 a2, int a3, int a4)
{
  char v5; // bl
  bool v8; // zf
  char v9; // al
  char v10; // r8
  char v11; // r14
  LARGE_INTEGER PerformanceCounter; // rbx
  _DWORD *v13; // r13
  unsigned __int64 v14; // r8
  __int64 *v15; // rcx
  __int64 *v16; // rax
  __int64 *v17; // r9
  _QWORD **v18; // r13
  _QWORD *v19; // r8
  char v20; // dl
  __int64 v21; // r10
  _QWORD **v22; // r11
  _QWORD *v23; // rax
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r11
  unsigned __int16 k; // cx
  int v28; // r9d
  ULONG ClearRuns; // edx
  unsigned __int64 v30; // r13
  __int64 NumberOfBits; // rdx
  __int64 v32; // rcx
  __int64 v33; // r8
  _QWORD *v34; // rcx
  __int64 *v35; // r9
  _QWORD *v36; // rcx
  char v37; // r13
  __int64 v38; // r10
  __int64 v39; // r8
  char v40; // al
  _QWORD *v41; // r9
  _QWORD *m; // rax
  __int64 v43; // r8
  __int64 v44; // rcx
  __int64 v45; // r9
  __int64 v46; // r9
  __int64 v47; // r8
  bool inserted; // al
  __int64 v49; // r13
  char v50; // al
  char v51; // al
  ULONG v52; // ecx
  __int64 v53; // r13
  __int64 *i; // rdx
  __int64 *v55; // r9
  signed __int64 v56; // rcx
  ULONG v57; // eax
  ULONG v58; // r8d
  __int64 v59; // rcx
  ULONG v60; // eax
  __int64 v61; // rcx
  ULONG v62; // edx
  PVOID v63; // r13
  unsigned __int16 v64; // r13
  __int64 v65; // rdx
  __int64 v66; // rdx
  __int64 v67; // rcx
  __int64 v68; // rax
  __int64 *v69; // r13
  char v70; // al
  ULONG ClearBits; // r13d
  ULONG SetBits; // eax
  ULONG v73; // r11d
  unsigned __int64 v74; // r9
  unsigned __int64 v75; // r8
  ULONG v76; // r10d
  _QWORD *v77; // rcx
  unsigned __int64 v78; // rax
  unsigned int v79; // eax
  int v80; // eax
  char v81; // dl
  ULONG v82; // eax
  ULONG v83; // r11d
  ULONG v84; // r13d
  _DWORD *v85; // r10
  ULONG v86; // r9d
  ULONG j; // r13d
  LONGLONG v88; // rax
  __int64 v89; // rax
  __int64 v90; // rax
  signed __int64 v91; // rcx
  signed __int64 v92; // rax
  __int64 *v93; // r8
  signed __int64 v94; // rdx
  signed __int64 v95; // rcx
  signed __int64 v96; // rax
  signed __int64 v97; // rcx
  signed __int64 v98; // rax
  signed __int64 v99; // rax
  signed __int64 v100; // rcx
  signed __int64 v101; // rdx
  signed __int64 v102; // rcx
  signed __int64 v103; // rax
  signed __int64 v104; // r8
  signed __int64 v105; // rax
  int v106; // eax
  __int64 v107; // rcx
  PVOID *v108; // [rsp+78h] [rbp-3F8h]
  char v109; // [rsp+A8h] [rbp-3C8h]
  char v110; // [rsp+A9h] [rbp-3C7h]
  int v111; // [rsp+ACh] [rbp-3C4h]
  char v112; // [rsp+B0h] [rbp-3C0h]
  char v113; // [rsp+B1h] [rbp-3BFh]
  bool SizeOfBitMap; // [rsp+B4h] [rbp-3BCh]
  ULONG SizeOfBitMapa; // [rsp+B4h] [rbp-3BCh]
  ULONG SizeOfBitMapc; // [rsp+B4h] [rbp-3BCh]
  ULONG SizeOfBitMapb; // [rsp+B4h] [rbp-3BCh]
  unsigned __int16 v118[2]; // [rsp+C0h] [rbp-3B0h] BYREF
  unsigned __int16 v119; // [rsp+C4h] [rbp-3ACh]
  PVOID Bcb; // [rsp+C8h] [rbp-3A8h] BYREF
  RTL_BITMAP BitMapHeader; // [rsp+D0h] [rbp-3A0h] BYREF
  ULONG v122; // [rsp+E0h] [rbp-390h]
  PVOID P; // [rsp+E8h] [rbp-388h]
  unsigned __int64 v124; // [rsp+F0h] [rbp-380h]
  __int64 v125; // [rsp+F8h] [rbp-378h]
  _QWORD *v126; // [rsp+100h] [rbp-370h]
  size_t Size; // [rsp+108h] [rbp-368h]
  __int64 *v128; // [rsp+110h] [rbp-360h]
  unsigned __int64 v129; // [rsp+118h] [rbp-358h]
  _DWORD *v130; // [rsp+120h] [rbp-350h]
  signed __int64 v131; // [rsp+128h] [rbp-348h] BYREF
  int v132; // [rsp+130h] [rbp-340h]
  int v133; // [rsp+134h] [rbp-33Ch]
  __int64 *v134; // [rsp+138h] [rbp-338h]
  __int64 *v135; // [rsp+140h] [rbp-330h]
  unsigned int *v136; // [rsp+148h] [rbp-328h]
  __int64 v137; // [rsp+150h] [rbp-320h]
  _QWORD *v138; // [rsp+158h] [rbp-318h]
  __int64 v139; // [rsp+160h] [rbp-310h]
  __int64 v140; // [rsp+168h] [rbp-308h]
  __int64 v141; // [rsp+170h] [rbp-300h]
  __int16 v142; // [rsp+17Ch] [rbp-2F4h]
  __int64 v143; // [rsp+180h] [rbp-2F0h]
  LARGE_INTEGER v144; // [rsp+188h] [rbp-2E8h]
  _QWORD *v145; // [rsp+190h] [rbp-2E0h]
  PVOID Buffer; // [rsp+198h] [rbp-2D8h] BYREF
  __int64 *v147; // [rsp+1A0h] [rbp-2D0h]
  __int64 v148; // [rsp+1A8h] [rbp-2C8h]
  __int64 v149; // [rsp+1B0h] [rbp-2C0h]
  __int64 v150; // [rsp+1B8h] [rbp-2B8h]
  __int64 *v151; // [rsp+1C0h] [rbp-2B0h]
  LARGE_INTEGER v152; // [rsp+1C8h] [rbp-2A8h]
  __int64 v153; // [rsp+1D0h] [rbp-2A0h]
  RTL_BITMAP v154; // [rsp+1D8h] [rbp-298h] BYREF
  __int64 *v155; // [rsp+1E8h] [rbp-288h]
  LARGE_INTEGER FileOffset; // [rsp+1F0h] [rbp-280h] BYREF
  __int64 v157; // [rsp+200h] [rbp-270h]
  __int64 v158; // [rsp+208h] [rbp-268h]
  __int128 v159; // [rsp+210h] [rbp-260h] BYREF
  RTL_BITMAP_RUN RunArray[62]; // [rsp+228h] [rbp-248h] BYREF

  v5 = a3;
  v141 = a1;
  v153 = a2;
  v135 = (__int64 *)a2;
  v143 = a2;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  LODWORD(BitMapHeader.Buffer) = 0;
  Bcb = 0LL;
  LODWORD(Size) = 0;
  P = 0LL;
  v131 = 0LL;
  v112 = 0;
  v110 = 0;
  v111 = 0;
  v136 = (unsigned int *)(a2 + 5604);
  if ( (a3 & 1) != 0 || (*(_BYTE *)(a2 + 5604) & 1) == 0 || (v8 = KeAreAllApcsDisabled() == 0, v9 = 1, !v8) )
  {
    v9 = 0;
  }
  if ( (v5 & 4) != 0 && *(_QWORD *)(a2 + 8224) && ((*(_DWORD *)(a2 + 8244) & 2) != 0 || *(_DWORD *)(a2 + 8216) == 1) )
  {
    v10 = 4;
  }
  else
  {
    v10 = 0;
  }
  v11 = v9 | v5 & 2 | v10 | v5 & 0x10 | ~v5 & 8 | ((v9 & 0xA | v5 & 2 | v10 & 0xA | ~v5 & 8) != 8 ? 0 : 0x20);
  v109 = v11;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v152 = PerformanceCounter;
  if ( a4 == 7 )
  {
    v13 = (_DWORD *)(a2 + 4);
    if ( (*(_DWORD *)(a2 + 4) & 1) == 0 || (NtfsAcquireSharedVcb(a1, a2, 1), v110 = 1, (*v13 & 1) == 0) )
    {
      v111 = 1;
      goto LABEL_124;
    }
  }
  else
  {
    v13 = (_DWORD *)v135 + 1;
  }
  v130 = v13;
  if ( (v11 & 8) != 0 )
  {
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(a2 + 72), 0);
    v11 |= 0x80u;
    v109 = v11;
  }
  if ( a4 == 7 )
  {
    v139 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    if ( *(_QWORD *)&SharedUserData.SystemTime.LowPart - 144000000000LL < *(_QWORD *)(a2 + 4984) )
    {
      v111 = 128;
      goto LABEL_127;
    }
    v11 = v109;
    if ( (*v13 & 0x80u) != 0 )
    {
      v11 = v109 & 0xDD | 2;
      v109 = v11;
      v111 = 64;
    }
  }
  *v136 |= 4u;
  if ( (v11 & 0x16) == 0 )
  {
    v118[0] = 0;
    if ( *(__int64 *)(a2 + 1504) < 1024 )
    {
      v68 = a2 + 512;
      v69 = *(__int64 **)(a2 + 512);
      while ( 1 )
      {
        v155 = v69;
        if ( v69 == (__int64 *)v68 )
        {
          goto LABEL_103;
        }
        v70 = NtfsPositionCachedLcnByLength((__int64)(v69 + 10), v69[16], 0LL, 0LL, 1, v118);
        if ( v70 )
        {
          break;
        }
        if ( v118[0] < *((_WORD *)v69 + 71) )
        {
          v70 = *(_WORD *)(v69[12] + 2LL * v118[0]) != 0xFFFF;
        }
        if ( v70 )
        {
          break;
        }
        v69 = (__int64 *)*v69;
        v68 = a2 + 512;
      }
      v111 |= 1u;
      v11 |= 0x40u;
      v109 = v11;
LABEL_94:
      v13 = v130;
      goto LABEL_206;
    }
  }
LABEL_103:
  if ( (v11 & 0x20) == 0 )
  {
    *(_QWORD *)(a2 + 4968) = (qword_1C00A8758 + *(unsigned int *)(a2 + 480)) >> *(_BYTE *)(a2 + 488);
    *(_QWORD *)(a2 + 4976) = 0LL;
    v64 = word_1C00A8770;
    v142 = word_1C00A8770;
    v65 = *(_QWORD *)(a2 + 528);
    if ( v65 )
    {
      NtfsReinitializeCachedRunsInTier(a1, v65, word_1C00A8770);
    }
    v66 = *(_QWORD *)(a2 + 536);
    if ( v66 )
    {
      NtfsReinitializeCachedRunsInTier(a1, v66, v64);
    }
    if ( NtfsRestoreCachedRunsOnKsr((PVOID *)a1, a2, &v131) )
    {
      v111 |= 2u;
      goto LABEL_94;
    }
    if ( a4 == 1 )
    {
      if ( dword_1C00A8778 == 2 )
      {
        v67 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 248) + 16LL) + 48LL) >> 22;
        LOBYTE(v67) = (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 248) + 16LL) + 48LL) & 0x400000) != 0;
      }
      else if ( dword_1C00A8778 == 3 )
      {
        v67 = *(_QWORD *)(*(_QWORD *)(a2 + 248) + 16LL);
        LOBYTE(v67) = (*(_DWORD *)(v67 + 48) & 0x600100) != 0;
      }
      else
      {
        LOBYTE(v67) = dword_1C00A8778 == 4;
      }
      if ( (_BYTE)v67 )
      {
        v112 = 1;
        NtfsLimitCachedRunsBinTarget(v67, a2, word_1C00A877C);
      }
    }
  }
  v131 = 0LL;
  *(_DWORD *)(a1 + 16) |= 0x800u;
  *(_DWORD *)(a1 + 4) |= 0x40000000u;
  v52 = 0x8000;
  BitMapHeader.SizeOfBitMap = 0x8000;
  v53 = 0LL;
  v140 = 0LL;
  v144.QuadPart = (LONGLONG)(v135 + 9);
  for ( i = v135 + 9; ; i = v151 )
  {
    v147 = (__int64 *)(a2 + 296);
    if ( v53 >= *(_QWORD *)(a2 + 296) )
    {
      v111 |= 0x10u;
      goto LABEL_94;
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
      i = (__int64 *)v144.QuadPart;
      v52 = BitMapHeader.SizeOfBitMap;
    }
    v55 = i;
    v128 = i;
    if ( !(v53 % (v52 << 8)) )
    {
      if ( (unsigned __int8)NtfsAcquirePagingShared(a1, *i, 0, 0LL) )
      {
        NtfsPerformPrefetch(*(PFILE_OBJECT *)(*v128 + 272), (v53 / BitMapHeader.SizeOfBitMap) << 12, 0x100000u);
        v61 = *v128;
        if ( *(_WORD *)*v128 != 1794 )
        {
          v61 = *(_QWORD *)(v61 + 176);
        }
        ExReleaseResourceLite(*(PERESOURCE *)(v61 + 112));
      }
      v55 = v128;
    }
    Buffer = 0LL;
    v56 = v53 & 0xFFFFFFFFFFFF8000uLL;
    v124 = v53 & 0xFFFFFFFFFFFF8000uLL;
    v57 = (__int64)(*v147 - (v53 & 0xFFFFFFFFFFFF8000uLL)) < 0x8000 ? *(_DWORD *)v147 - v56 : 0x8000;
    SizeOfBitMapa = v57;
    v151 = v55;
    v58 = (v57 + 7) >> 3;
    v59 = v56 >> 3;
    FileOffset.QuadPart = v59;
    v13 = (_DWORD *)*v55;
    if ( v59 < 0 || v59 + v58 > *((_QWORD *)v13 + 3) )
    {
      break;
    }
    if ( !CcMapData(*((PFILE_OBJECT *)v13 + 34), &FileOffset, v58, 1u, &Bcb, &Buffer) )
    {
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329074LL);
      __debugbreak();
    }
    RtlInitializeBitMap(&BitMapHeader, (PULONG)Buffer, SizeOfBitMapa);
    if ( (v11 & 2) != 0 )
    {
      v60 = RtlNumberOfClearBits(&BitMapHeader);
      v131 += v60;
    }
    if ( (v11 & 4) != 0 )
    {
      ClearBits = 0;
      do
      {
        SetBits = RtlFindSetBits(&BitMapHeader, 1u, ClearBits);
        SizeOfBitMapb = SetBits;
        if ( SetBits == -1 || SetBits < ClearBits )
        {
          break;
        }
        ClearBits = RtlFindClearBits(&BitMapHeader, 1u, SetBits);
        if ( ClearBits == -1 || ClearBits < SizeOfBitMapb )
        {
          ClearBits = BitMapHeader.SizeOfBitMap;
        }
        v73 = ClearBits - SizeOfBitMapb;
        v126 = (_QWORD *)SizeOfBitMapb;
        v129 = SizeOfBitMapb + v124;
        v74 = v129 << *(_BYTE *)(a2 + 488);
        v75 = *(_QWORD *)(a2 + 8264);
        if ( v74 < v75 )
        {
          v76 = 0;
          v77 = v135 + 1029;
        }
        else
        {
          v76 = (*(_QWORD *)(a2 + 8264) != 0LL) + (unsigned int)((v74 - v75) / *(_QWORD *)(a2 + 8232));
          v77 = (_QWORD *)(a2 + 8232);
        }
        v125 = v73;
        v78 = v74 + v73 * (unsigned __int64)*(unsigned int *)(a2 + 356) - 1;
        if ( v78 < v75 )
        {
          v79 = 0;
        }
        else
        {
          v79 = (v75 != 0) + (unsigned int)((v78 - v75) / *v77);
        }
        if ( !RtlAreBitsSet((PRTL_BITMAP)(a2 + 8216), v76, v79 - v76 + 1) )
        {
          NtfsSetTPMap(a1, v129, v125, 1);
          if ( v80 >= 0 )
          {
            v81 = 1;
          }
          else
          {
            v81 = 0;
            if ( v80 == -1073741697 )
            {
              v111 |= 8u;
              v11 &= ~4u;
              v109 = v11;
            }
            else
            {
              v111 |= 4u;
            }
          }
          LOBYTE(v108) = v81;
          NtfsSendTPMapBitNotSetEvent(a1, a2, v129, (char *)v126 + v125 + v124 - 1, v108);
        }
      }
      while ( ClearBits < BitMapHeader.SizeOfBitMap );
    }
    v30 = v124;
    NtfsAddRecentlyDeallocated(a1, a2, v124, &BitMapHeader);
    if ( (v11 & 1) != 0 )
    {
      v159 = 0LL;
      LODWORD(v159) = *(_DWORD *)(a2 + 356);
      v62 = BitMapHeader.SizeOfBitMap;
      DWORD1(v159) = BitMapHeader.SizeOfBitMap;
      *((_QWORD *)&v159 + 1) = v30;
      if ( !P || 4 * (unsigned __int64)(unsigned int)(8 * Size) < BitMapHeader.SizeOfBitMap )
      {
        if ( P )
        {
          ExFreePoolWithTag(P, 0);
          P = 0LL;
          v62 = BitMapHeader.SizeOfBitMap;
        }
        LODWORD(Size) = 4 * ((v62 + 31) >> 5);
        P = ExAllocatePoolWithTag(NonPagedPoolNx, (unsigned int)Size, 'BFtN');
      }
      v63 = P;
      if ( P )
      {
        v132 = 0;
        SizeOfBitMapc = Size;
        memset(P, 0, (unsigned int)Size);
        v132 = NtfsDeviceIoControl(
                 a1,
                 *(_DEVICE_OBJECT **)(a2 + 224),
                 0x564052u,
                 0,
                 &v159,
                 0x10u,
                 v63,
                 SizeOfBitMapc,
                 0LL);
        if ( v132 >= 0 )
        {
          *(&v154.SizeOfBitMap + 1) = 0;
          v82 = BitMapHeader.SizeOfBitMap;
          v83 = BitMapHeader.SizeOfBitMap >> 5;
          v84 = BitMapHeader.SizeOfBitMap >> 5;
          v154.SizeOfBitMap = BitMapHeader.SizeOfBitMap;
          v85 = P;
          v154.Buffer = (PULONG)P;
          v86 = 0;
          v122 = 0;
          while ( v86 < v83 )
          {
            v85[v86] |= BitMapHeader.Buffer[v86];
            v122 = ++v86;
            v82 = BitMapHeader.SizeOfBitMap;
            v85 = v154.Buffer;
          }
          for ( j = 32 * v84; ; ++j )
          {
            v122 = j;
            if ( j >= v82 )
            {
              break;
            }
            if ( _bittest64((const signed __int64 *)BitMapHeader.Buffer, j) )
            {
              RtlSetBit(&v154, j);
            }
            v82 = BitMapHeader.SizeOfBitMap;
          }
          BitMapHeader.Buffer = (PULONG)P;
        }
        else
        {
          v11 &= ~1u;
          v109 = v11;
          *v136 &= ~1u;
        }
      }
    }
    ClearRuns = RtlFindClearRuns(&BitMapHeader, RunArray, 0x40u, 1u);
    LODWORD(v129) = ClearRuns;
    if ( ClearRuns )
    {
      v133 = 0;
      v28 = 0;
      if ( v112 )
      {
        v28 = 4;
      }
      v133 = v28;
      for ( k = 0; ; ++k )
      {
        v119 = k;
        if ( k >= ClearRuns )
        {
          goto LABEL_66;
        }
        NumberOfBits = RunArray[k].NumberOfBits;
        v149 = NumberOfBits;
        v26 = v140 + RunArray[k].StartingIndex;
        v125 = v26;
        v138 = 0LL;
        v150 = 0LL;
        v14 = NumberOfBits * *(unsigned int *)(a2 + 356);
        v124 = v14;
        if ( v26 )
        {
          break;
        }
        if ( a1 )
        {
          v143 = 0xCE0004236ALL;
          NtfsAttachCorruptionSimple(a1, 1u, 2050, 0xCE0004236ALL, 0);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xCE0004236ALL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000032, 0x4236Au);
          }
          NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 271210LL);
          __debugbreak();
        }
LABEL_29:
        ClearRuns = v129;
      }
      v32 = *(_QWORD *)(a2 + 5448);
      if ( v32 >= *v147 )
      {
        v32 = *v147;
      }
      if ( v26 < v32 )
      {
        if ( v26 + NumberOfBits > v32 )
        {
          NumberOfBits = v32 - v26;
          v149 = v32 - v26;
        }
        SizeOfBitMap = (v28 & 4) != 0;
        v145 = 0LL;
        v148 = 0LL;
        v137 = 0LL;
        if ( NumberOfBits )
        {
          v33 = a2 + 512;
          v34 = *(_QWORD **)(a2 + 512);
          while ( 1 )
          {
            v126 = v34;
            if ( v34 == (_QWORD *)v33 )
            {
LABEL_8:
              v14 = v124;
              goto LABEL_9;
            }
            v35 = v34 - 1;
            v134 = v34 - 1;
            v36 = 0LL;
            v145 = 0LL;
LABEL_47:
            v37 = 0;
            v157 = 0LL;
            v38 = -1LL;
            v148 = -1LL;
            v39 = 0LL;
            v137 = 0LL;
            v40 = SizeOfBitMap;
            if ( !v35 || !v35[4] )
            {
              goto LABEL_184;
            }
            v41 = v35 + 9;
            for ( m = (_QWORD *)(v36 ? *v36 : *v41); ; m = (_QWORD *)*m )
            {
              if ( m == v41 )
              {
                v40 = SizeOfBitMap;
LABEL_184:
                v37 = 0;
                goto LABEL_62;
              }
              if ( m[4] )
              {
                break;
              }
LABEL_182:
              ;
            }
            v43 = m[2];
            if ( v26 + NumberOfBits - 1 < v43 )
            {
              break;
            }
            v44 = m[3];
            if ( v26 > v44 )
            {
              break;
            }
            v8 = *m == (_QWORD)v41;
            v45 = NumberOfBits - 1;
            if ( v8 )
            {
              v46 = v26 + v45;
            }
            else
            {
              v46 = v26 + v45;
              if ( v46 > v44 )
              {
                v37 = 1;
              }
            }
            v38 = v26;
            if ( v26 < v43 )
            {
              v38 = m[2];
            }
            v47 = v46;
            if ( v46 > v44 )
            {
              v47 = m[3];
            }
            v148 = v38;
            v39 = v47 - v38 + 1;
            v137 = v39;
            v145 = m;
            v40 = SizeOfBitMap;
LABEL_62:
            if ( v38 != -1 )
            {
              inserted = NtfsInsertCachedRunInTier(a1, v134, v38, v39, v40);
              v26 = v125;
              if ( !inserted )
              {
                goto LABEL_8;
              }
              NumberOfBits = v149;
              v36 = v145;
              v35 = v134;
              if ( !v37 )
              {
                goto LABEL_65;
              }
              goto LABEL_47;
            }
LABEL_65:
            v34 = (_QWORD *)*v126;
            v33 = a2 + 512;
          }
          v39 = 0LL;
          goto LABEL_182;
        }
      }
LABEL_9:
      v113 = 0;
      v15 = (__int64 *)(a2 + 512);
      v16 = *(__int64 **)(a2 + 512);
LABEL_10:
      v134 = v16;
      if ( v16 == v15 )
      {
        k = v119;
        LOBYTE(v28) = v133;
        goto LABEL_29;
      }
      v17 = v16 - 1;
      v18 = 0LL;
      v138 = 0LL;
LABEL_12:
      v19 = (_QWORD *)(v26 + v14 - 1);
      v126 = v19;
      v20 = 0;
      v158 = 0LL;
      v21 = -1LL;
      v150 = -1LL;
      if ( !v17 || !v17[4] || !v124 )
      {
LABEL_192:
        v20 = 0;
        goto LABEL_25;
      }
      v22 = (_QWORD **)(v17 + 9);
      if ( v18 )
      {
        v23 = *v18;
      }
      else
      {
        v23 = *v22;
      }
      while ( 1 )
      {
        if ( v23 == v22 )
        {
          v26 = v125;
          goto LABEL_192;
        }
        if ( v23[4] )
        {
          v24 = v23[2];
          if ( (__int64)v19 >= v24 )
          {
            v25 = v23[3];
            if ( v125 <= v25 )
            {
              if ( (_QWORD **)*v23 != v22 && (__int64)v126 > v25 )
              {
                v20 = 1;
              }
              v26 = v125;
              v21 = v125;
              if ( v125 < v24 )
              {
                v21 = v23[2];
              }
              v150 = v21;
              v138 = v23;
              v18 = (_QWORD **)v23;
LABEL_25:
              if ( v21 == -1
                || (v113 |= *((unsigned __int16 *)v17 + 74)
                          + *((unsigned __int16 *)v17 + 76)
                          - *((unsigned __int16 *)v17 + 75) > 0,
                    v14 = v124,
                    !v20) )
              {
                v16 = (__int64 *)*v134;
                v15 = (__int64 *)(a2 + 512);
                v14 = v124;
                goto LABEL_10;
              }
              goto LABEL_12;
            }
            v19 = v126;
          }
        }
        v23 = (_QWORD *)*v23;
      }
    }
LABEL_66:
    if ( (v11 & 0x20) != 0 )
    {
      v49 = *(_QWORD *)(*v128 + 176);
      if ( ExGetExclusiveWaiterCount((PERESOURCE)(*(_QWORD *)(v49 + 104) + 64LL))
        || (v8 = ExGetSharedWaiterCount((PERESOURCE)(*(_QWORD *)(v49 + 104) + 64LL)) == 0, v50 = 0, !v8) )
      {
        v50 = 1;
      }
      if ( v50 )
      {
        goto LABEL_195;
      }
      if ( (v110 & 1) != 0 )
      {
        if ( ExGetExclusiveWaiterCount((PERESOURCE)(a2 + 2160))
          || (v8 = ExGetSharedWaiterCount((PERESOURCE)(a2 + 2160)) == 0, v51 = 0, !v8) )
        {
          v51 = 1;
        }
        if ( v51 )
        {
LABEL_195:
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
          NtfsReleaseFcbEx(a1, *(_QWORD *)(*v128 + 176), 0);
          v11 &= ~0x80u;
          if ( (v110 & 1) != 0 )
          {
            NtfsReleaseVcb(a1, a2);
            NtfsAcquireSharedVcb(a1, a2, 1);
            v110 = v110 & 0xFE | 1;
            v13 = v130;
            if ( (*v130 & 1) == 0 )
            {
              v111 |= 1u;
              goto LABEL_124;
            }
          }
          else
          {
            v13 = v130;
          }
          NtfsAcquireExclusiveScbEx((_QWORD *)a1, *v128, 0);
          v109 = v11 | 0x80;
          v139 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
          if ( *(_QWORD *)&SharedUserData.SystemTime.LowPart - 144000000000LL < *(_QWORD *)(a2 + 4984) )
          {
            v111 |= 0x80u;
LABEL_127:
            v11 = v109;
LABEL_124:
            v11 |= 0x40u;
            v109 = v11;
            goto LABEL_206;
          }
          v11 |= 0x80u;
        }
      }
    }
    v52 = BitMapHeader.SizeOfBitMap;
    v53 = BitMapHeader.SizeOfBitMap + v140;
    v140 = v53;
  }
  PerformanceCounter.QuadPart = 0x6200050557LL;
  NtfsAttachCorruption_BadOrOrphanFRS(
    a1,
    2,
    0x6200050557LL,
    (__int64)v55,
    (_DWORD *)(*((_QWORD *)v13 + 22) + 8LL),
    *((_QWORD *)v13 + 22),
    0);
  NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6200050557LL);
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x50557u);
  }
  NtfsRaiseStatusInternal(a1, -1073741566, *((_QWORD *)v13 + 22) + 8, *((_QWORD *)v13 + 22), 329047LL);
LABEL_206:
  v144 = KeQueryPerformanceCounter(0LL);
  v88 = 1000000 * (v144.QuadPart - PerformanceCounter.QuadPart) / NtfsPerformanceFrequency.QuadPart;
  LODWORD(v129) = v88;
  if ( (*v13 & 1) != 0 )
  {
    NtfsPostScanBitmapEvent(a1, v88, a3, a4, v111);
  }
  if ( (v11 & 0x40) == 0 )
  {
    *(_QWORD *)(a2 + 1504) = 0LL;
    v89 = *(_QWORD *)(a2 + 536);
    if ( v89 )
    {
      *(_QWORD *)(v89 + 136) = 0LL;
    }
    v90 = *(_QWORD *)(a2 + 528);
    if ( v90 )
    {
      *(_QWORD *)(v90 + 136) = 0LL;
    }
    if ( (v11 & 2) != 0 )
    {
      v91 = v131;
      *(_QWORD *)(a2 + 304) = v131;
      v92 = *(_QWORD *)(a2 + 8376);
      if ( v92 <= v91 )
      {
        v93 = v135 + 41;
      }
      else
      {
        _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8376), v91, v92);
        v93 = (__int64 *)(a2 + 328);
        v94 = *(_QWORD *)(a2 + 304) - *(_QWORD *)(a2 + 6448) - (*(__int64 *)(a2 + 328) >> 8) - *(_QWORD *)(a2 + 328);
        if ( v94 <= 0 )
        {
          v94 = 0LL;
        }
        do
        {
          v95 = *(_QWORD *)(a2 + 8424);
          v96 = v95;
          if ( v94 < v95 )
          {
            v96 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8424), v94, v95);
          }
        }
        while ( v96 != v95 );
        do
        {
          v97 = *(_QWORD *)(a2 + 8432);
          v98 = v97;
          if ( v94 > v97 )
          {
            v98 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8432), v94, v97);
          }
        }
        while ( v98 != v97 );
        v11 = v109;
      }
      v99 = *(_QWORD *)(a2 + 8384);
      v100 = *(_QWORD *)(a2 + 304);
      if ( v99 < v100 )
      {
        _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8384), v100, v99);
        v101 = *(_QWORD *)(a2 + 304) - *(_QWORD *)(a2 + 6448) - (*v93 >> 8) - *v93;
        if ( v101 <= 0 )
        {
          v101 = 0LL;
        }
        do
        {
          v102 = *(_QWORD *)(a2 + 8424);
          v103 = v102;
          if ( v101 < v102 )
          {
            v103 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8424), v101, v102);
          }
        }
        while ( v103 != v102 );
        do
        {
          v104 = *(_QWORD *)(a2 + 8432);
          v105 = v104;
          if ( v101 > v104 )
          {
            v105 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8432), v101, v104);
          }
        }
        while ( v105 != v104 );
        v11 = v109;
      }
    }
    ClearFlagInterlocked(v13, 128);
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  v106 = *(_DWORD *)(a1 + 16);
  if ( (v106 & 0x800) != 0 )
  {
    *(_DWORD *)(a1 + 16) = v106 & 0xFFFFF7FF;
  }
  if ( v112 )
  {
    *(_QWORD *)(v143 + 4984) = 0LL;
    v107 = (__int64)v136;
    *v136 = *v136 & 0xFFFFFFF9 | 2;
    NtfsLimitCachedRunsBinTarget(v107, a2, 0xFFFFu);
  }
  else
  {
    *(_QWORD *)(v143 + 4984) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    *v136 &= 0xFFFFFFF9;
    v11 = v109;
  }
  if ( v11 < 0 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 176LL), 0);
  }
  if ( (v110 & 1) != 0 )
  {
    NtfsReleaseVcb(a1, a2);
  }
}
