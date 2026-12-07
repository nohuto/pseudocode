/*
 * XREFs of RtlCreateHeap
 * Callers:
 *     CsrpConnectToServer
 *     LdrEnsureMrdataHeapExists
 *     LdrpInitializeProcessHeap
 *     LdrpInitializeTls
 *     RtlDebugCreateHeap
 *     RtlDetectHeapLeaks
 *     RtlHeapTrkInitialize
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DbgPrint
 *     memset$thunk$772440563353939046
 *     NtQuerySystemInformation
 *     RtlAllocateHeap
 *     RtlDebugCreateHeap
 *     RtlDeleteCriticalSection
 *     RtlGetCurrentServiceSessionId
 *     RtlInitializeCriticalSectionEx
 *     RtlpCreateHeapEncoding
 *     RtlpGetHeapInterceptorIndex
 *     RtlpHeapExceptionFilter
 *     RtlpHeapGenerateRandomValue64
 *     RtlpHeapHandleError
 *     RtlpHeapLogRangeCreate
 *     RtlpHpConvertCreationFlags
 *     RtlpHpHeapCreate
 *     RtlpHpHeapDestroy
 *     RtlpHpParametersVerify
 *     RtlpInitializeHeapSegment
 *     RtlpLogHeapCommit
 *     RtlpLogHeapCreateEvent
 *     RtlpMoveHeapBetweenLists
 *     RtlpPopulateListIndex
 *     RtlpSecMemFreeVirtualMemory
 *     ZwAllocateVirtualMemory
 *     ZwQueryVirtualMemory
 */

HANDLE RtlCreateHeap(ULONG Flags, PVOID HeapBase, SIZE_T ReserveSize, SIZE_T CommitSize, PVOID Lock, PVOID Parameters)
{
  __int64 v9; // rcx
  __int64 v10; // rsi
  ULONG v11; // r14d
  _DWORD *v12; // rbx
  int v13; // ecx
  int v14; // r8d
  int v15; // edx
  int v16; // ecx
  int v17; // edx
  int v18; // ebx
  struct _PEB *v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rcx
  SIZE_T v22; // r9
  ULONG_PTR v23; // r8
  unsigned __int64 v24; // rcx
  int v25; // esi
  __int64 v26; // rdx
  __int64 v27; // rcx
  char *v28; // rsi
  char *v29; // rdx
  char *v30; // r12
  unsigned __int8 *v31; // r14
  _BYTE *v32; // rcx
  __int64 v33; // rsi
  unsigned int v34; // eax
  __int64 v35; // rdx
  __int64 v36; // r9
  _DWORD *v37; // r10
  _QWORD *v38; // rax
  _QWORD *v39; // rax
  _QWORD *v40; // rax
  _QWORD *v41; // rax
  _QWORD *v42; // rax
  __int64 v43; // rcx
  _BYTE *v44; // rcx
  unsigned __int8 *v45; // rsi
  _BYTE *v46; // rcx
  _BYTE *v47; // rcx
  _RTL_CRITICAL_SECTION *v48; // rcx
  _BYTE *v50; // rax
  unsigned int v51; // eax
  unsigned __int64 v52; // rbx
  unsigned int v53; // eax
  __int64 v54; // rax
  ULONG_PTR v55; // rcx
  int v56; // eax
  unsigned __int64 v57; // rsi
  unsigned __int16 HeapInterceptorIndex; // ax
  __int64 v59; // r10
  __int64 AllocationType; // [rsp+20h] [rbp-238h]
  HANDLE HeapHandle; // [rsp+40h] [rbp-218h] BYREF
  __int64 v62; // [rsp+48h] [rbp-210h]
  unsigned __int64 v63; // [rsp+50h] [rbp-208h]
  unsigned int NtGlobalFlag; // [rsp+58h] [rbp-200h]
  ULONG_PTR v65; // [rsp+60h] [rbp-1F8h] BYREF
  int v66; // [rsp+68h] [rbp-1F0h]
  ULONG_PTR v67; // [rsp+70h] [rbp-1E8h] BYREF
  PVOID v68; // [rsp+78h] [rbp-1E0h] BYREF
  SIZE_T v69; // [rsp+80h] [rbp-1D8h]
  ULONG_PTR v70; // [rsp+88h] [rbp-1D0h] BYREF
  PVOID BaseAddress; // [rsp+90h] [rbp-1C8h] BYREF
  ULONG_PTR RegionSize; // [rsp+98h] [rbp-1C0h] BYREF
  __int128 v73; // [rsp+A0h] [rbp-1B8h] BYREF
  PVOID v74; // [rsp+B8h] [rbp-1A0h]
  PVOID MemoryInformation[3]; // [rsp+C0h] [rbp-198h] BYREF
  ULONG_PTR v76; // [rsp+D8h] [rbp-180h]
  int v77; // [rsp+E0h] [rbp-178h]
  char v78; // [rsp+E4h] [rbp-174h]
  char v79[16]; // [rsp+F0h] [rbp-168h] BYREF
  ULONG_PTR v80; // [rsp+100h] [rbp-158h]
  __int128 v81; // [rsp+120h] [rbp-138h] BYREF
  __int128 v82; // [rsp+130h] [rbp-128h]
  __int128 v83; // [rsp+140h] [rbp-118h]
  __int128 v84; // [rsp+150h] [rbp-108h]
  __int128 v85; // [rsp+160h] [rbp-F8h]
  __int128 v86; // [rsp+170h] [rbp-E8h]
  _BYTE v87[80]; // [rsp+180h] [rbp-D8h] BYREF
  char SystemInformation[40]; // [rsp+1D0h] [rbp-88h] BYREF
  __int64 v89; // [rsp+1F8h] [rbp-60h]

  v69 = ReserveSize;
  v9 = (__int64)Lock;
  v62 = (__int64)Lock;
  v74 = HeapBase;
  *(_QWORD *)&v73 = Lock;
  v10 = (__int64)Parameters;
  NtGlobalFlag = NtCurrentPeb()->NtGlobalFlag;
  v66 = 0;
  HeapHandle = 0LL;
  v63 = 0LL;
  if ( !dword_180181238 || HeapBase || Lock )
  {
    if ( dword_180181248 && Parameters == (PVOID)1 )
    {
      v10 = (Flags & 0x100) == 0;
    }
  }
  else
  {
    AllocationType = 0LL;
    v12 = (_DWORD *)((__int64 (__fastcall *)(_QWORD, _QWORD))qword_180181268)(Flags, 0LL);
    if ( v12 )
    {
LABEL_93:
      v26 = v62;
LABEL_94:
      v48 = 0LL;
      goto LABEL_95;
    }
    if ( Parameters != (PVOID)-1LL )
    {
      goto LABEL_165;
    }
    v10 = 0LL;
    ReserveSize = v69;
    v9 = v62;
  }
  v11 = Flags & 0xF1FFFFFF;
  v12 = 0LL;
  if ( (v11 & 0x100) != 0 )
  {
    if ( (v11 & 2) == 0 || HeapBase || ReserveSize || CommitSize || v9 )
    {
      goto LABEL_93;
    }
    if ( v10 == -1 && dword_180181248 )
    {
      v10 = 0LL;
    }
    if ( v10 )
    {
      v12 = (_DWORD *)v10;
      if ( !RtlpHpParametersVerify(v10) )
      {
        goto LABEL_165;
      }
    }
    else
    {
      v12 = v87;
    }
  }
  else if ( (RtlpHpHeapFeatures & 1) != 0 && (v11 & 2) != 0 && !HeapBase )
  {
    if ( !v10 )
    {
      goto LABEL_120;
    }
    if ( *(_QWORD *)(v10 + 8) || *(_QWORD *)(v10 + 16) || *(_QWORD *)(v10 + 48) || (v56 = 1, *(_QWORD *)(v10 + 72)) )
    {
      v56 = 0;
    }
    if ( v56 )
    {
LABEL_120:
      v50 = v87;
      if ( v9 )
      {
        v50 = 0LL;
      }
      v12 = v50;
    }
  }
  if ( v12 )
  {
    if ( v12 == (_DWORD *)v87 )
    {
      memset_thunk_772440563353939046(v12, 0, 0x50uLL);
      *v12 = 5242883;
      v12[3] = 1;
      v12[4] = -1;
    }
    if ( (v12[1] & 1) != 0 )
    {
      if ( dword_180181248 )
      {
        v12 = (_DWORD *)((__int64 (__fastcall *)(_QWORD, PVOID, SIZE_T, SIZE_T, _QWORD, _QWORD))qword_180181268)(
                          v11,
                          HeapBase,
                          v69,
                          CommitSize,
                          0LL,
                          0LL);
        goto LABEL_93;
      }
    }
    else
    {
      v73 = RtlpHpEnvHandle;
      _BitScanReverse(&v51, v12[3]);
      BYTE1(v73) = v51;
      if ( v12[4] != -1 )
      {
        BYTE2(v73) = *((_BYTE *)v12 + 16) + 1;
      }
      *((_QWORD *)&v73 + 1) = *((_QWORD *)v12 + 3);
      v52 = CommitSize;
      if ( v69 )
      {
        v52 = v69;
      }
      if ( CommitSize > v52 )
      {
        CommitSize = v52;
      }
      v53 = RtlpHpConvertCreationFlags(v11, NtGlobalFlag);
      v54 = RtlpHpHeapCreate(v53, v52, CommitSize, &v73, AllocationType);
      v12 = (_DWORD *)v54;
      if ( !v54 )
      {
        goto LABEL_93;
      }
      RtlpMoveHeapBetweenLists(v54, 0, 1, 0);
      if ( *((_WORD *)v12 + 14) )
      {
        goto LABEL_93;
      }
      RtlpHpHeapDestroy((__int64)v12);
    }
    goto LABEL_165;
  }
  if ( (v11 & 0x10000000) != 0 )
  {
    goto LABEL_10;
  }
  if ( RtlpHeapErrorHandlerThreshold >= 2 )
  {
    if ( (v11 & 0xFFF80C00) == 0 )
    {
      goto LABEL_10;
    }
    if ( NtCurrentPeb()->Ldr )
    {
      DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink);
    }
    else
    {
      DbgPrint("HEAP: ");
    }
    DbgPrint("!(CheckedFlags & ~HEAP_CREATE_VALID_MASK)");
    RtlpHeapHandleError(2);
  }
  if ( (v11 & 0xFFF80C00) != 0 )
  {
    v11 &= 0x7F3FFu;
  }
LABEL_10:
  memset_thunk_772440563353939046(&v81, 0, 0x60uLL);
  if ( v10 && *(_DWORD *)v10 == 96 )
  {
    v81 = *(_OWORD *)v10;
    v82 = *(_OWORD *)(v10 + 16);
    v83 = *(_OWORD *)(v10 + 32);
    v84 = *(_OWORD *)(v10 + 48);
    v85 = *(_OWORD *)(v10 + 64);
    v86 = *(_OWORD *)(v10 + 80);
  }
  v13 = v11 | 0x20;
  if ( (NtGlobalFlag & 0x10) == 0 )
  {
    v13 = v11;
  }
  v14 = v13 | 0x40;
  if ( (NtGlobalFlag & 0x20) == 0 )
  {
    v14 = v13;
  }
  v15 = v14 | 0x80;
  if ( (NtGlobalFlag & 0x200000) == 0 )
  {
    v15 = v14;
  }
  v16 = v15 | 0x40000000;
  if ( (NtGlobalFlag & 0x40) == 0 )
  {
    v16 = v15;
  }
  v17 = v16 | 0x20000000;
  if ( (NtGlobalFlag & 0x80) == 0 )
  {
    v17 = v16;
  }
  v18 = v17 | 0x8000000;
  if ( (NtGlobalFlag & 0x1000) == 0 )
  {
    v18 = v17;
  }
  v19 = NtCurrentPeb();
  if ( !*((_QWORD *)&v81 + 1) )
  {
    *((_QWORD *)&v81 + 1) = v19->HeapSegmentReserve;
  }
  if ( !(_QWORD)v82 )
  {
    *(_QWORD *)&v82 = v19->HeapSegmentCommit;
  }
  if ( !*((_QWORD *)&v82 + 1) )
  {
    *((_QWORD *)&v82 + 1) = v19->HeapDeCommitFreeBlockThreshold;
  }
  if ( !(_QWORD)v83 )
  {
    *(_QWORD *)&v83 = v19->HeapDeCommitTotalFreeThreshold;
  }
  v20 = qword_180187D78;
  if ( !qword_180187D78 )
  {
    qword_180187D80 = 0x10000LL;
    if ( NtQuerySystemInformation(SystemBasicInformation, SystemInformation, 0x40u, 0LL) >= 0 )
    {
      v20 = v89;
      qword_180187D78 = v89;
      goto LABEL_32;
    }
LABEL_165:
    v12 = 0LL;
    goto LABEL_93;
  }
LABEL_32:
  if ( !*((_QWORD *)&v83 + 1) )
  {
    *((_QWORD *)&v83 + 1) = v20 - qword_180187D80 - 4096;
  }
  v21 = v84;
  if ( (unsigned __int64)(v84 - 1) > 0xFEFFF )
  {
    v21 = 1044480LL;
  }
  *(_QWORD *)&v84 = v21;
  if ( CommitSize )
  {
    v22 = (CommitSize + 0x1FFF) & 0xFFFFFFFFFFFFE000uLL;
  }
  else
  {
    v22 = 0x2000LL;
  }
  v67 = v22;
  if ( v69 )
  {
    v23 = (v69 + 0x1FFF) & 0xFFFFFFFFFFFFE000uLL;
  }
  else
  {
    v23 = (v22 + 0xFFFF) & 0xFFFFFFFFFFFF0000uLL;
  }
  v65 = v23;
  v24 = v22;
  if ( v22 > v23 )
  {
    v22 = v23;
    v67 = v23;
    v24 = v23;
  }
  if ( (v18 & 2) == 0 || HeapBase )
  {
    v69 = 0LL;
    v25 = v66;
  }
  else
  {
    v69 = 4096LL;
    v25 = 2;
    v66 = 2;
    if ( v23 - 4096 < v24 )
    {
      v23 = (v23 + 69631) & 0xFFFFFFFFFFFF0000uLL;
      v65 = v23;
    }
  }
  if ( !v22 || !v23 )
  {
    goto LABEL_165;
  }
  if ( (v18 & 0x61000000) != 0 && (v18 & 0x10000000) == 0 )
  {
    return RtlDebugCreateHeap(v18, HeapBase, v23, v22, (PVOID)v62, &v81);
  }
  NtGlobalFlag = 704;
  v26 = v62;
  if ( (v18 & 1) != 0 )
  {
    if ( v62 )
    {
      v12 = 0LL;
      goto LABEL_94;
    }
  }
  else
  {
    if ( v62 )
    {
      v18 |= 0x80000000;
    }
    v63 = v62 & -(__int64)(v62 != 0);
    NtGlobalFlag = v62 != 0 ? 704 : 744;
  }
  if ( HeapBase )
  {
    if ( *((_QWORD *)&v85 + 1) )
    {
      if ( !*((_QWORD *)&v84 + 1) || !(_QWORD)v85 || *((_QWORD *)&v84 + 1) > (unsigned __int64)v85 || (v18 & 2) != 0 )
      {
        goto LABEL_184;
      }
      v68 = HeapBase;
      v30 = (char *)HeapBase + *((_QWORD *)&v84 + 1);
      v65 = v85;
      memset_thunk_772440563353939046(HeapBase, 0, 0x1000uLL);
      v29 = (char *)HeapBase;
    }
    else
    {
      if ( ZwQueryVirtualMemory(
             (HANDLE)0xFFFFFFFFFFFFFFFFLL,
             HeapBase,
             MemoryBasicInformation,
             MemoryInformation,
             0x30uLL,
             0LL) < 0 )
      {
        goto LABEL_185;
      }
      v30 = (char *)MemoryInformation[0];
      if ( MemoryInformation[0] != HeapBase || v77 == 0x10000 )
      {
        goto LABEL_185;
      }
      v29 = (char *)MemoryInformation[0];
      v68 = MemoryInformation[0];
      if ( v77 == 4096 )
      {
        if ( (v18 & 0x40000) != 0 && (v78 & 0x40) == 0 )
        {
          goto LABEL_185;
        }
        memset_thunk_772440563353939046(MemoryInformation[0], 0, 0x1000uLL);
        if ( ZwQueryVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, HeapBase, MemoryRegionInformation, v79, 0x30uLL, 0LL) < 0 )
        {
          goto LABEL_185;
        }
        v65 = v80;
        v67 = v76;
        v29 = (char *)v68;
        v30 = (char *)v68 + v76;
      }
      else
      {
        v65 = v76;
        v55 = v67;
        if ( v67 > v76 )
        {
          v55 = v76;
        }
        v67 = v55;
        if ( v55 < 0x2000 )
        {
          goto LABEL_185;
        }
      }
    }
    v66 = v25 | 1;
    v28 = (char *)HeapBase;
    HeapHandle = HeapBase;
    goto LABEL_59;
  }
  BaseAddress = 0LL;
  if ( *((_QWORD *)&v85 + 1) )
  {
LABEL_184:
    v12 = 0LL;
    v48 = (_RTL_CRITICAL_SECTION *)v63;
    goto LABEL_95;
  }
  v70 = (RtlpHeapGenerateRandomValue64(v24, v62) & 0x1F) << 16;
  RegionSize = v65 + v70;
  if ( v65 + v70 < v65 )
  {
    RegionSize = v65;
    v70 = 0LL;
  }
  if ( ZwAllocateVirtualMemory(
         (HANDLE)0xFFFFFFFFFFFFFFFFLL,
         &BaseAddress,
         0LL,
         &RegionSize,
         0x2000u,
         (v18 & 0x40000) != 0 ? 64 : 4) < 0 )
  {
    goto LABEL_185;
  }
  v28 = (char *)BaseAddress;
  HeapHandle = BaseAddress;
  v65 = RegionSize;
  if ( v70 )
  {
    RtlpSecMemFreeVirtualMemory(v27, &BaseAddress, &v70, 0x8000u);
    v28 = (char *)BaseAddress + v70;
    HeapHandle = (char *)BaseAddress + v70;
    v65 = RegionSize - v70;
  }
  v29 = v28;
  v68 = v28;
  v30 = v28;
LABEL_59:
  if ( v29 == v30 )
  {
    if ( ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &v68, 0LL, &v67, 0x1000u, (v18 & 0x40000) != 0 ? 64 : 4) < 0 )
    {
      goto LABEL_185;
    }
    v31 = (_BYTE *)(&SharedUserData + 896);
    if ( RtlGetCurrentServiceSessionId() )
    {
      v32 = (char *)NtCurrentPeb()->SharedData + 550;
    }
    else
    {
      v32 = (_BYTE *)(&SharedUserData + 896);
    }
    if ( *v32 && (NtCurrentPeb()->TracingFlags & 1) != 0 )
    {
      RtlpLogHeapCommit((__int64)HeapHandle, (__int64)v68, v67, 1);
    }
    v30 += v67;
    v28 = (char *)HeapHandle;
  }
  else
  {
    v31 = (_BYTE *)(&SharedUserData + 896);
  }
  v33 = (__int64)(v28 + 704);
  if ( (NtCurrentPeb()->NtGlobalFlag & 0x800) != 0 )
  {
    v57 = (v33 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
    *((_QWORD *)HeapHandle + 41) = v57;
    v34 = NtGlobalFlag + 2064;
    v33 = v57 + 2064;
    v18 |= 0x4000000u;
  }
  else
  {
    v34 = NtGlobalFlag;
  }
  NtGlobalFlag = (v34 + 15) & 0xFFFFFFF0;
  *((_WORD *)HeapHandle + 4) = NtGlobalFlag >> 4;
  *((_BYTE *)HeapHandle + 10) = 1;
  *((_BYTE *)HeapHandle + 15) = 1;
  *((_DWORD *)HeapHandle + 38) = -285217025;
  *((_DWORD *)HeapHandle + 28) = v18 & 0xEFFFFFFF;
  *((_DWORD *)HeapHandle + 36) = 0;
  memset_thunk_772440563353939046((char *)HeapHandle + 568, 0, 0x78uLL);
  RtlpCreateHeapEncoding((__int64)HeapHandle, v35);
  *((_DWORD *)HeapHandle + 162) = 1;
  v37 = HeapHandle;
  if ( (*((_DWORD *)HeapHandle + 28) & 0x8000000) != 0 )
  {
    HeapInterceptorIndex = RtlpGetHeapInterceptorIndex((__int64 (__fastcall *)())RtlpStackTraceDatabaseLogPrefix);
    *(_DWORD *)(v59 + 144) = HeapInterceptorIndex;
    *((_DWORD *)HeapHandle + 28) &= ~0x40u;
    v37 = HeapHandle;
  }
  v37[29] = v18 & 0x6001007D;
  *((_WORD *)HeapHandle + 105) = v33 - (_WORD)HeapHandle;
  *((_QWORD *)HeapHandle + 27) = 0LL;
  v38 = (char *)HeapHandle + 336;
  *((_QWORD *)HeapHandle + 43) = (char *)HeapHandle + 336;
  *v38 = v38;
  v39 = (char *)HeapHandle + 272;
  *((_QWORD *)HeapHandle + 35) = (char *)HeapHandle + 272;
  *v39 = v39;
  v40 = (char *)HeapHandle + 288;
  *((_QWORD *)HeapHandle + 37) = (char *)HeapHandle + 288;
  *v40 = v40;
  v41 = (char *)HeapHandle + 240;
  *((_QWORD *)HeapHandle + 31) = (char *)HeapHandle + 240;
  *v41 = v41;
  if ( !v63 && (v18 & 1) == 0 )
  {
    v63 = v33;
    if ( RtlInitializeCriticalSectionEx((PRTL_CRITICAL_SECTION)v33, 0, 0x10000000u) >= 0 )
    {
      v33 += 40LL;
      goto LABEL_71;
    }
    goto LABEL_165;
  }
LABEL_71:
  *((_QWORD *)HeapHandle + 44) = v63;
  *((_DWORD *)HeapHandle + 30) |= 0x80000000;
  if ( RtlpInitializeHeapSegment(
         (__int64)HeapHandle,
         (__int64)HeapHandle,
         NtGlobalFlag + 1104,
         v36,
         v66,
         (__int64)v68,
         v30,
         (ULONG_PTR)v68 + v65 - v69) )
  {
    if ( HeapBase )
    {
      memset_thunk_772440563353939046((void *)v33, 0, 0x80uLL);
    }
    *(_DWORD *)(v33 + 8) = 128;
    *(_QWORD *)(v33 + 40) = v33 + 56;
    *(_QWORD *)(v33 + 32) = (char *)HeapHandle + 336;
    *(_QWORD *)(v33 + 48) = v33 + 72;
    RtlpPopulateListIndex((__int64)HeapHandle, v33);
    *((_WORD *)HeapHandle + 104) = 0;
    *((_QWORD *)HeapHandle + 20) = *((_QWORD *)&v81 + 1);
    *((_QWORD *)HeapHandle + 21) = v82;
    *((_QWORD *)HeapHandle + 22) = *((_QWORD *)&v82 + 1) >> 4;
    *((_QWORD *)HeapHandle + 23) = (unsigned __int64)v83 >> 4;
    *((_QWORD *)HeapHandle + 25) = *((_QWORD *)&v83 + 1);
    *((_DWORD *)HeapHandle + 37) = (unsigned __int64)(v84 + 15) >> 4;
    *((_QWORD *)HeapHandle + 45) = RtlpHeapKey ^ *((_QWORD *)&v85 + 1);
    *((_DWORD *)HeapHandle + 172) = 4;
    *((_QWORD *)HeapHandle + 87) = 2088960LL;
    if ( (RtlpDisableHeapLookaside & 1) != 0 )
    {
      *((_DWORD *)HeapHandle + 30) = 1;
    }
    *((_QWORD *)HeapHandle + 32) = 31LL;
    *((_QWORD *)HeapHandle + 33) = -16LL;
    v42 = HeapHandle;
    if ( (*((_BYTE *)HeapHandle + 112) & 0x20) != 0 )
    {
      *((_QWORD *)HeapHandle + 32) += 16LL;
      v42 = HeapHandle;
    }
    v42[51] = 0LL;
    *((_WORD *)HeapHandle + 208) = 0;
    *((_BYTE *)HeapHandle + 418) = 0;
    *((_BYTE *)HeapHandle + 419) = 0;
    *((_QWORD *)HeapHandle + 40) = 0LL;
    if ( (v18 & 3) != 2 || (RtlpDisableHeapLookaside & 1) != 0 )
    {
LABEL_81:
      RtlpMoveHeapBetweenLists((__int64)HeapHandle, 0, 1, 0);
      if ( *((_WORD *)HeapHandle + 104) )
      {
        if ( RtlGetCurrentServiceSessionId() )
        {
          v44 = (char *)NtCurrentPeb()->SharedData + 550;
        }
        else
        {
          v44 = (_BYTE *)(&SharedUserData + 896);
        }
        if ( *v44 && (NtCurrentPeb()->TracingFlags & 1) != 0 )
        {
          if ( RtlGetCurrentServiceSessionId() )
          {
            v31 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 550;
          }
          RtlpLogHeapCreateEvent((__int64)HeapHandle, v18, v65, v67, *v31);
        }
        v45 = (_BYTE *)(&SharedUserData + 906);
        if ( RtlGetCurrentServiceSessionId() )
        {
          v46 = (char *)NtCurrentPeb()->SharedData + 560;
        }
        else
        {
          v46 = (_BYTE *)(&SharedUserData + 906);
        }
        if ( *v46 )
        {
          if ( RtlGetCurrentServiceSessionId() )
          {
            v45 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 560;
          }
          RtlpLogHeapCreateEvent((__int64)HeapHandle, v18, v65, v67, *v45);
        }
        if ( RtlGetCurrentServiceSessionId() )
        {
          v47 = (char *)NtCurrentPeb()->SharedData + 558;
        }
        else
        {
          v47 = (_BYTE *)(&SharedUserData + 904);
        }
        if ( *v47 )
        {
          RtlpHeapLogRangeCreate((__int64)HeapHandle, v65, v18);
        }
        *((_DWORD *)HeapHandle + 30) &= ~0x80000000;
        *((_QWORD *)HeapHandle + 46) = 0LL;
        v12 = HeapHandle;
        HeapHandle = 0LL;
        goto LABEL_93;
      }
      goto LABEL_185;
    }
    *((_QWORD *)HeapHandle + 53) = RtlAllocateHeap(HeapHandle, 0x80000Au, 0x100uLL);
    v43 = *((_QWORD *)HeapHandle + 53);
    if ( v43 )
    {
      *(_BYTE *)(v43 - 1) = 1;
      *((_WORD *)HeapHandle + 216) = 128;
      goto LABEL_81;
    }
  }
LABEL_185:
  v12 = 0LL;
  v48 = (_RTL_CRITICAL_SECTION *)v63;
  v26 = v62;
LABEL_95:
  if ( v48 && v48 != (_RTL_CRITICAL_SECTION *)v26 )
  {
    RtlDeleteCriticalSection(v48);
  }
  if ( HeapHandle )
  {
    if ( !HeapBase )
    {
      v65 = 0LL;
      RtlpSecMemFreeVirtualMemory((__int64)v48, &HeapHandle, &v65, 0x8000u);
    }
  }
  return v12;
}
