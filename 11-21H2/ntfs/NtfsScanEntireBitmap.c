/*
 * XREFs of NtfsScanEntireBitmap @ 0x1C0193F10
 * Callers:
 *     NtfsGatherAllocationInformationEx @ 0x1C0068970 (NtfsGatherAllocationInformationEx.c)
 *     NtfsDeallocateClusters @ 0x1C00D09B8 (NtfsDeallocateClusters.c)
 *     NtfsAllocateClustersPriv @ 0x1C0140DD0 (NtfsAllocateClustersPriv.c)
 *     NtfsGetVolumeData @ 0x1C01578AC (NtfsGetVolumeData.c)
 *     NtfsGatherAllocationInformation @ 0x1C016506C (NtfsGatherAllocationInformation.c)
 *     NtfsInitializeClusterAllocation @ 0x1C019390C (NtfsInitializeClusterAllocation.c)
 *     NtfsBackgroundBitmapScanWorker @ 0x1C01FC380 (NtfsBackgroundBitmapScanWorker.c)
 *     NtfsChangeVolumeSize @ 0x1C0220BF8 (NtfsChangeVolumeSize.c)
 *     NtfsSetDaxAllocAlignmentHint @ 0x1C0236864 (NtfsSetDaxAllocAlignmentHint.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C00083C0 (ClearFlagInterlocked.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsPerformPrefetch @ 0x1C0011D0C (NtfsPerformPrefetch.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsHasResourceWaiters @ 0x1C00473D0 (NtfsHasResourceWaiters.c)
 *     NtfsAcquirePagingShared @ 0x1C00C5F34 (NtfsAcquirePagingShared.c)
 *     NtfsAddRecentlyDeallocated @ 0x1C00D086C (NtfsAddRecentlyDeallocated.c)
 *     NtfsDeviceIoControl @ 0x1C00D1A74 (NtfsDeviceIoControl.c)
 *     NtfsMapStream @ 0x1C00D219C (NtfsMapStream.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129F60 (NtfsAcquireSharedVcb.c)
 *     NtfsAddCachedRun @ 0x1C01405F0 (NtfsAddCachedRun.c)
 *     NtfsPositionCachedLcnByLength @ 0x1C014C9F0 (NtfsPositionCachedLcnByLength.c)
 *     NtfsPostScanBitmapEvent @ 0x1C0194C90 (NtfsPostScanBitmapEvent.c)
 *     NtfsRestoreCachedRunsOnKsr @ 0x1C0194F44 (NtfsRestoreCachedRunsOnKsr.c)
 *     NtfsReinitializeCachedRunsInTier @ 0x1C0195054 (NtfsReinitializeCachedRunsInTier.c)
 *     NtfsSendTPMapBitNotSetEvent @ 0x1C01FDB9C (NtfsSendTPMapBitNotSetEvent.c)
 *     NtfsSetTPMap @ 0x1C01FDE90 (NtfsSetTPMap.c)
 */

void __fastcall NtfsScanEntireBitmap(__int64 a1, __int64 a2, int a3, int a4)
{
  int v4; // r15d
  bool v7; // zf
  char v8; // al
  char v9; // r8
  char v10; // si
  char v11; // si
  LARGE_INTEGER PerformanceCounter; // rbx
  __int64 v13; // rax
  __int64 *v14; // r15
  char v15; // al
  unsigned __int16 v16; // r15
  __int64 v17; // rdx
  __int64 v18; // rdx
  ULONG SizeOfBitMap; // ecx
  __int64 v20; // r15
  __int64 v21; // rcx
  signed __int64 v22; // rcx
  ULONG v23; // r15d
  ULONG v24; // eax
  ULONG v25; // eax
  ULONG SetBits; // eax
  __int64 v27; // r15
  ULONG ClearBits; // eax
  unsigned int v29; // r11d
  LONGLONG v30; // r15
  unsigned __int64 v31; // r8
  unsigned __int64 v32; // r9
  ULONG v33; // r10d
  unsigned __int64 v34; // rax
  unsigned int v35; // eax
  int v36; // eax
  char v37; // cl
  ULONG v38; // edx
  PVOID v39; // r15
  ULONG v40; // eax
  ULONG v41; // r10d
  ULONG v42; // r15d
  _DWORD *Buffer; // r9
  ULONG v44; // r8d
  ULONG i; // r15d
  ULONG ClearRuns; // eax
  unsigned __int16 j; // r15
  char v48; // al
  __int64 v49; // rcx
  __int64 v50; // rax
  __int64 v51; // rax
  signed __int64 v52; // rcx
  signed __int64 v53; // rax
  signed __int64 v54; // rdx
  signed __int64 v55; // rcx
  signed __int64 v56; // rax
  signed __int64 v57; // rcx
  signed __int64 v58; // rax
  signed __int64 v59; // rax
  signed __int64 v60; // rdx
  signed __int64 v61; // rcx
  signed __int64 v62; // rax
  signed __int64 v63; // rcx
  signed __int64 v64; // rax
  PVOID v65; // rcx
  int v66; // eax
  char v67; // [rsp+50h] [rbp-348h]
  char v68; // [rsp+51h] [rbp-347h]
  int v69; // [rsp+54h] [rbp-344h]
  int v70; // [rsp+54h] [rbp-344h]
  ULONG v71; // [rsp+5Ch] [rbp-33Ch]
  ULONG v72; // [rsp+5Ch] [rbp-33Ch]
  ULONG v73; // [rsp+5Ch] [rbp-33Ch]
  unsigned __int16 v74; // [rsp+64h] [rbp-334h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+68h] [rbp-330h] BYREF
  PVOID Bcb; // [rsp+78h] [rbp-320h] BYREF
  ULONG v77; // [rsp+80h] [rbp-318h]
  PVOID P; // [rsp+88h] [rbp-310h]
  _DWORD Size[3]; // [rsp+94h] [rbp-304h] BYREF
  int v80; // [rsp+A0h] [rbp-2F8h]
  __int64 v81; // [rsp+A8h] [rbp-2F0h]
  __int16 v82; // [rsp+B0h] [rbp-2E8h]
  LONGLONG v83; // [rsp+B8h] [rbp-2E0h]
  __int64 v84; // [rsp+C0h] [rbp-2D8h]
  __int64 v85; // [rsp+C8h] [rbp-2D0h]
  LARGE_INTEGER v86; // [rsp+D0h] [rbp-2C8h]
  __int64 v87; // [rsp+D8h] [rbp-2C0h]
  __int64 v88; // [rsp+E0h] [rbp-2B8h]
  __int64 v89; // [rsp+E8h] [rbp-2B0h]
  LARGE_INTEGER v90; // [rsp+F0h] [rbp-2A8h]
  __int64 v91; // [rsp+F8h] [rbp-2A0h]
  PULONG BitMapBuffer; // [rsp+100h] [rbp-298h] BYREF
  _RTL_BITMAP v93; // [rsp+108h] [rbp-290h] BYREF
  __int64 *v94; // [rsp+118h] [rbp-280h]
  __int64 v95; // [rsp+120h] [rbp-278h]
  __int128 v96; // [rsp+138h] [rbp-260h] BYREF
  _RTL_BITMAP_RUN RunArray[62]; // [rsp+150h] [rbp-248h] BYREF

  v4 = a3;
  v89 = a2;
  v81 = a1;
  v91 = a2;
  v95 = a2;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  LODWORD(BitMapHeader.Buffer) = 0;
  Bcb = 0LL;
  memset(Size, 0, sizeof(Size));
  P = 0LL;
  v68 = 0;
  v69 = 0;
  if ( (*(_DWORD *)(a2 + 5588) & 1) == 0 || (a3 & 1) != 0 || (v7 = KeAreAllApcsDisabled() == 0, v8 = 1, !v7) )
    v8 = 0;
  if ( (v4 & 4) != 0 && *(_QWORD *)(a2 + 8208) && ((*(_DWORD *)(a2 + 8228) & 2) != 0 || *(_DWORD *)(a2 + 8200) == 1) )
    v9 = 4;
  else
    v9 = 0;
  if ( !(v8 & 8 | v9 & 8 | ~(_BYTE)v4 & 8) || (v10 = 32, v8 & 2 | v4 & 2 | v9 & 2) )
    v10 = 0;
  v11 = v8 | v4 & 2 | v9 | v4 & 0x10 | ~(_BYTE)v4 & 8 | v10;
  v67 = v11;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v90 = PerformanceCounter;
  if ( a4 == 7 )
  {
    if ( (*(_DWORD *)(a2 + 4) & 1) == 0 || (NtfsAcquireSharedVcb(a1, a2, 1), v68 = 1, (*(_DWORD *)(a2 + 4) & 1) == 0) )
    {
      v70 = 1;
LABEL_17:
      v11 |= 0x40u;
      v67 = v11;
      goto LABEL_118;
    }
  }
  if ( (v11 & 8) != 0 )
  {
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(a2 + 72), 0);
    v11 |= 0x80u;
    v67 = v11;
  }
  if ( a4 == 7 )
  {
    v84 = MEMORY[0xFFFFF78000000014];
    if ( MEMORY[0xFFFFF78000000014] - 144000000000LL < *(_QWORD *)(a2 + 4968) )
    {
      v70 = 128;
      v11 = v67;
      goto LABEL_17;
    }
    v11 = v67;
    if ( (*(_DWORD *)(a2 + 4) & 0x80u) != 0 )
    {
      v11 = v67 & 0xDD | 2;
      v67 = v11;
      v69 = 64;
    }
  }
  *(_DWORD *)(a2 + 5588) |= 4u;
  if ( (v11 & 0x16) == 0 )
  {
    v74 = 0;
    if ( *(__int64 *)(a2 + 1504) < 1024 )
    {
      v13 = a2 + 512;
      v14 = *(__int64 **)(a2 + 512);
      while ( 1 )
      {
        v94 = v14;
        if ( v14 == (__int64 *)v13 )
          break;
        v15 = NtfsPositionCachedLcnByLength((__int64)(v14 + 10), v14[16], 0LL, 0LL, 1, &v74);
        if ( v15 )
          goto LABEL_34;
        if ( v74 < *((_WORD *)v14 + 71) )
          v15 = *(_WORD *)(v14[12] + 2LL * v74) != 0xFFFF;
        if ( v15 )
        {
LABEL_34:
          v70 = v69 | 1;
LABEL_35:
          v11 |= 0x40u;
          v67 = v11;
          goto LABEL_117;
        }
        v14 = (__int64 *)*v14;
        v13 = a2 + 512;
      }
    }
  }
  if ( (v11 & 0x20) != 0 )
    goto LABEL_44;
  *(_QWORD *)(a2 + 4952) = (qword_1C00A4770 + *(unsigned int *)(a2 + 480)) >> *(_BYTE *)(a2 + 488);
  *(_QWORD *)(a2 + 4960) = 0LL;
  v16 = word_1C00A4788;
  v82 = word_1C00A4788;
  v17 = *(_QWORD *)(a2 + 528);
  if ( v17 )
    NtfsReinitializeCachedRunsInTier(a1, v17, (unsigned __int16)word_1C00A4788);
  v18 = *(_QWORD *)(a2 + 536);
  if ( v18 )
    NtfsReinitializeCachedRunsInTier(a1, v18, v16);
  if ( !(unsigned __int8)NtfsRestoreCachedRunsOnKsr(a1, a2, &Size[1]) )
  {
LABEL_44:
    *(_QWORD *)&Size[1] = 0LL;
    *(_DWORD *)(a1 + 16) |= 0x800u;
    *(_DWORD *)(a1 + 4) |= 0x40000000u;
    SizeOfBitMap = 0x8000;
    BitMapHeader.SizeOfBitMap = 0x8000;
    v20 = 0LL;
    v85 = 0LL;
    while ( v20 < *(_QWORD *)(a2 + 296) )
    {
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
        SizeOfBitMap = BitMapHeader.SizeOfBitMap;
      }
      if ( !(v20 % (SizeOfBitMap << 8)) && NtfsAcquirePagingShared(a1, *(_QWORD *)(a2 + 72), 0, 0LL) )
      {
        NtfsPerformPrefetch(
          *(_FILE_OBJECT **)(*(_QWORD *)(a2 + 72) + 272LL),
          (v20 / BitMapHeader.SizeOfBitMap) << 12,
          0x100000u);
        v21 = *(_QWORD *)(a2 + 72);
        if ( *(_WORD *)v21 != 1794 )
          v21 = *(_QWORD *)(v21 + 176);
        ExReleaseResourceLite(*(PERESOURCE *)(v21 + 112));
      }
      BitMapBuffer = 0LL;
      v22 = v20 & 0xFFFFFFFFFFFF8000uLL;
      v83 = v20 & 0xFFFFFFFFFFFF8000uLL;
      if ( (__int64)(*(_QWORD *)(a2 + 296) - (v20 & 0xFFFFFFFFFFFF8000uLL)) >= 0x8000 )
        v23 = 0x8000;
      else
        v23 = *(_DWORD *)(a2 + 296) - v22;
      NtfsMapStream(a1, *(_QWORD *)(v95 + 72), (LARGE_INTEGER)(v22 >> 3), (v23 + 7) >> 3, &Bcb, (PVOID *)&BitMapBuffer);
      RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, v23);
      if ( (v11 & 2) != 0 )
      {
        v24 = RtlNumberOfClearBits(&BitMapHeader);
        *(_QWORD *)&Size[1] += v24;
      }
      if ( (v11 & 4) != 0 )
      {
        v25 = 0;
        v71 = 0;
        do
        {
          SetBits = RtlFindSetBits(&BitMapHeader, 1u, v25);
          v27 = SetBits;
          if ( SetBits == -1 || SetBits < v71 )
            break;
          ClearBits = RtlFindClearBits(&BitMapHeader, 1u, SetBits);
          v71 = ClearBits;
          if ( ClearBits == -1 || ClearBits < (unsigned int)v27 )
          {
            ClearBits = BitMapHeader.SizeOfBitMap;
            v71 = BitMapHeader.SizeOfBitMap;
          }
          v29 = ClearBits - v27;
          v88 = v27;
          v30 = v83;
          v31 = (v83 + v88) << *(_BYTE *)(a2 + 488);
          v32 = *(_QWORD *)(a2 + 8248);
          if ( v31 < v32 )
            v33 = 0;
          else
            v33 = (*(_QWORD *)(a2 + 8248) != 0LL) + (unsigned int)((v31 - v32) / *(_QWORD *)(a2 + 8216));
          v87 = v29;
          v34 = v31 + v29 * (unsigned __int64)*(unsigned int *)(a2 + 356) - 1;
          if ( v34 < v32 )
            v35 = 0;
          else
            v35 = (v32 != 0) + (unsigned int)((v34 - v32) / *(_QWORD *)(a2 + 8216));
          if ( !RtlAreBitsSet((PRTL_BITMAP)(a2 + 8200), v33, v35 - v33 + 1) )
          {
            v36 = NtfsSetTPMap(a1, v30 + v88, v87, 1LL);
            if ( v36 >= 0 )
            {
              v37 = 1;
            }
            else
            {
              v37 = 0;
              if ( v36 == -1073741697 )
              {
                v69 |= 8u;
                v11 &= ~4u;
                v67 = v11;
              }
              else
              {
                v69 |= 4u;
              }
            }
            NtfsSendTPMapBitNotSetEvent(a1, a2, v88 + v30, v88 + v87 + v30 - 1, v37);
          }
          v25 = v71;
        }
        while ( v71 < BitMapHeader.SizeOfBitMap );
      }
      NtfsAddRecentlyDeallocated(a1, a2, v83, &BitMapHeader);
      if ( (v11 & 1) != 0 )
      {
        v96 = 0LL;
        LODWORD(v96) = *(_DWORD *)(a2 + 356);
        v38 = BitMapHeader.SizeOfBitMap;
        DWORD1(v96) = BitMapHeader.SizeOfBitMap;
        *((_QWORD *)&v96 + 1) = v83;
        if ( !P || 4 * (unsigned __int64)(unsigned int)(8 * Size[0]) < BitMapHeader.SizeOfBitMap )
        {
          if ( P )
          {
            ExFreePoolWithTag(P, 0);
            P = 0LL;
            v38 = BitMapHeader.SizeOfBitMap;
          }
          Size[0] = 4 * ((v38 + 31) >> 5);
          P = ExAllocatePoolWithTag((POOL_TYPE)512, Size[0], 0x4246744Eu);
        }
        v39 = P;
        if ( P )
        {
          v80 = 0;
          v72 = Size[0];
          memset(P, 0, Size[0]);
          v80 = NtfsDeviceIoControl(a1, *(_DEVICE_OBJECT **)(a2 + 224), 0x564052u, 0, &v96, 0x10u, v39, v72, 0LL);
          if ( v80 < 0 )
          {
            v11 &= ~1u;
            v67 = v11;
            *(_DWORD *)(a2 + 5588) &= ~1u;
          }
          else
          {
            *(&v93.SizeOfBitMap + 1) = 0;
            v40 = BitMapHeader.SizeOfBitMap;
            v41 = BitMapHeader.SizeOfBitMap >> 5;
            v42 = BitMapHeader.SizeOfBitMap >> 5;
            v93.SizeOfBitMap = BitMapHeader.SizeOfBitMap;
            Buffer = P;
            v93.Buffer = (PULONG)P;
            v44 = 0;
            v77 = 0;
            while ( v44 < v41 )
            {
              Buffer[v44] |= BitMapHeader.Buffer[v44];
              v77 = ++v44;
              v40 = BitMapHeader.SizeOfBitMap;
              Buffer = v93.Buffer;
            }
            for ( i = 32 * v42; ; ++i )
            {
              v77 = i;
              if ( i >= v40 )
                break;
              if ( _bittest64((const signed __int64 *)BitMapHeader.Buffer, i) )
                RtlSetBit(&v93, i);
              v40 = BitMapHeader.SizeOfBitMap;
            }
            BitMapHeader.Buffer = (PULONG)P;
          }
        }
      }
      ClearRuns = RtlFindClearRuns(&BitMapHeader, RunArray, 0x40u, 1u);
      v73 = ClearRuns;
      if ( ClearRuns )
      {
        for ( j = 0; j < ClearRuns; ++j )
        {
          NtfsAddCachedRun(a1, a2, v85 + RunArray[j].StartingIndex, RunArray[j].NumberOfBits, 2);
          ClearRuns = v73;
        }
      }
      if ( (v11 & 0x20) != 0 )
      {
        if ( NtfsHasResourceWaiters(*(_QWORD *)(*(_QWORD *)(a2 + 72) + 176LL)) )
          goto LABEL_108;
        if ( (v68 & 1) != 0 )
        {
          if ( ExGetExclusiveWaiterCount((PERESOURCE)(a2 + 2160))
            || (v7 = ExGetSharedWaiterCount((PERESOURCE)(a2 + 2160)) == 0, v48 = 0, !v7) )
          {
            v48 = 1;
          }
          if ( v48 )
          {
LABEL_108:
            if ( Bcb )
            {
              CcUnpinData(Bcb);
              Bcb = 0LL;
            }
            NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 176LL), 0);
            v11 &= ~0x80u;
            if ( (v68 & 1) != 0 )
            {
              NtfsReleaseVcb(v49, a2);
              NtfsAcquireSharedVcb(a1, a2, 1);
              v68 = v68 & 0xFE | 1;
              if ( (*(_DWORD *)(a2 + 4) & 1) == 0 )
                goto LABEL_34;
            }
            NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(a2 + 72), 0);
            v67 = v11 | 0x80;
            v84 = MEMORY[0xFFFFF78000000014];
            if ( MEMORY[0xFFFFF78000000014] - 144000000000LL < *(_QWORD *)(a2 + 4968) )
            {
              v70 = v69 | 0x80;
              v11 |= 0x80u;
              goto LABEL_35;
            }
            v11 |= 0x80u;
          }
        }
      }
      SizeOfBitMap = BitMapHeader.SizeOfBitMap;
      v20 = BitMapHeader.SizeOfBitMap + v85;
      v85 = v20;
    }
    v70 = v69 | 0x10;
  }
  else
  {
    v70 = v69 | 2;
  }
LABEL_117:
  v4 = a3;
LABEL_118:
  v86 = KeQueryPerformanceCounter(0LL);
  if ( (*(_DWORD *)(a2 + 4) & 1) != 0 )
    NtfsPostScanBitmapEvent(
      a1,
      1000000 * (v86.QuadPart - PerformanceCounter.QuadPart) / NtfsPerformanceFrequency.QuadPart,
      v4,
      a4,
      v70);
  if ( (v11 & 0x40) == 0 )
  {
    *(_QWORD *)(a2 + 1504) = 0LL;
    v50 = *(_QWORD *)(a2 + 536);
    if ( v50 )
      *(_QWORD *)(v50 + 136) = 0LL;
    v51 = *(_QWORD *)(a2 + 528);
    if ( v51 )
      *(_QWORD *)(v51 + 136) = 0LL;
    if ( (v11 & 2) != 0 )
    {
      v52 = *(_QWORD *)&Size[1];
      *(_QWORD *)(a2 + 304) = *(_QWORD *)&Size[1];
      v53 = *(_QWORD *)(a2 + 8360);
      if ( v53 > v52 )
      {
        _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8360), v52, v53);
        v54 = *(_QWORD *)(a2 + 304) - *(_QWORD *)(a2 + 6432) - (*(__int64 *)(a2 + 328) >> 8) - *(_QWORD *)(a2 + 328);
        if ( v54 <= 0 )
          v54 = 0LL;
        do
        {
          v55 = *(_QWORD *)(a2 + 8408);
          v56 = v55;
          if ( v54 < v55 )
            v56 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8408), v54, v55);
        }
        while ( v56 != v55 );
        do
        {
          v57 = *(_QWORD *)(a2 + 8416);
          v58 = v57;
          if ( v54 > v57 )
            v58 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8416), v54, v57);
        }
        while ( v58 != v57 );
        v52 = *(_QWORD *)(v89 + 304);
      }
      v59 = *(_QWORD *)(a2 + 8368);
      if ( v59 < v52 )
      {
        _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8368), v52, v59);
        v60 = *(_QWORD *)(a2 + 304) - *(_QWORD *)(a2 + 6432) - (*(__int64 *)(a2 + 328) >> 8) - *(_QWORD *)(a2 + 328);
        if ( v60 <= 0 )
          v60 = 0LL;
        do
        {
          v61 = *(_QWORD *)(a2 + 8408);
          v62 = v61;
          if ( v60 < v61 )
            v62 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8408), v60, v61);
        }
        while ( v62 != v61 );
        do
        {
          v63 = *(_QWORD *)(a2 + 8416);
          v64 = v63;
          if ( v60 > v63 )
            v64 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8416), v60, v63);
        }
        while ( v64 != v63 );
      }
    }
    ClearFlagInterlocked((_DWORD *)(a2 + 4), 128);
  }
  v65 = Bcb;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  v66 = *(_DWORD *)(a1 + 16);
  if ( (v66 & 0x800) != 0 )
    *(_DWORD *)(a1 + 16) = v66 & 0xFFFFF7FF;
  *(_QWORD *)(a2 + 4968) = MEMORY[0xFFFFF78000000014];
  *(_DWORD *)(a2 + 5588) &= 0xFFFFFFF9;
  if ( v67 < 0 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 176LL), 0);
  if ( (v68 & 1) != 0 )
    NtfsReleaseVcb((__int64)v65, a2);
}
