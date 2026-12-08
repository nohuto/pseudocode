/*
 * XREFs of MiMapViewOfImageSection
 * Callers:
 *     MiMapImageInSystemProcess
 *     MiMapViewOfSection
 * Callees:
 *     ExFreePoolWithTag
 *     ExGenRandom
 *     LOCK_ADDRESS_SPACE
 *     memset
 *     MiAddSecureEntry
 *     MiAdvanceVadHint
 *     MiAllocatePool
 *     MiAllowImageMap
 *     MiArbitraryCodeBlocked
 *     MiCheckPurgeAndUpMapCount
 *     MiCommitVadMetadataBits
 *     MiControlAreaRequiresCharge
 *     MiCreateLargePageVad
 *     MiCreatePerSessionProtos
 *     MiDereferenceControlArea
 *     MiDereferencePerSessionProtos
 *     MiInitializeFixupVad
 *     MiInsertSharedCommitNode
 *     MiInsertVad
 *     MiInsertVadCharges
 *     MiInsertVadEvent
 *     MiIsVaRangeAvailable
 *     MiLoadUserSymbols
 *     MiLocateVadEvent
 *     MiLockVad
 *     MiLogMapFileEvent
 *     MiMapUserLargePages
 *     MiReferenceActiveSubsection
 *     MiReferenceControlAreaFile
 *     MiReferenceFileObjectForMap
 *     MiReferenceVad
 *     MiReleaseVadEventBlocks
 *     MiRemoveSharedCommitNode
 *     MiRemoveVadEvent
 *     MiReturnCrossPartitionControlAreaCharges
 *     MiSecureVad
 *     MiSelectUserAddress
 *     MiSoftFaultMappedView
 *     MiUnlockVad
 *     MiUnmapVad
 *     MiUpdatePrivateDemandZeroView
 *     MiUpdateVadStartVpn
 *     MmGetSessionIdEx
 *     MmUnsecureVirtualMemory
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     PdcCreateWatchdogAroundClientCall
 *     PsCallImageNotifyRoutines
 *     UNLOCK_ADDRESS_SPACE_UNORDERED
 */

__int64 __fastcall MiMapViewOfImageSection(
        __int64 a1,
        __int64 a2,
        unsigned __int64 *a3,
        unsigned int *a4,
        __int64 a5,
        int a6,
        int a7,
        char a8)
{
  unsigned int *v9; // r13
  __int64 v10; // rdi
  ULONG_PTR v11; // r15
  int v12; // edx
  int v13; // edx
  __int64 v14; // r11
  bool v15; // zf
  _DWORD *v16; // rcx
  void *v17; // r9
  unsigned __int64 v18; // r12
  unsigned int v19; // ebx
  __int64 v20; // rdx
  unsigned __int16 v21; // si
  __int64 v22; // r8
  __int64 v23; // rcx
  int v24; // edx
  __int64 result; // rax
  int v26; // ecx
  int v27; // edi
  unsigned int *v28; // rax
  SIZE_T v29; // rdx
  ULONG v30; // r8d
  _OWORD *Pool; // rax
  _OWORD *v32; // rdi
  int v33; // ecx
  unsigned int v34; // ecx
  int v35; // eax
  unsigned int v36; // ecx
  void *v37; // rax
  int v38; // ecx
  unsigned int v39; // eax
  int v40; // eax
  struct _KTHREAD *CurrentThread; // r12
  char *v42; // rsi
  unsigned __int64 v43; // rcx
  unsigned __int64 v44; // rsi
  unsigned __int64 v45; // r12
  int v46; // r9d
  ULONG_PTR v47; // rdx
  _QWORD *v48; // r8
  unsigned __int64 v49; // rax
  unsigned __int64 v50; // rcx
  int PerSessionProtos; // r13d
  __int64 *v52; // rdi
  int v53; // eax
  int v54; // r11d
  void *v55; // rdi
  unsigned __int64 v56; // r13
  int v57; // ecx
  unsigned int v58; // ebx
  __int64 v59; // r13
  __int64 v60; // r8
  unsigned int v61; // ecx
  unsigned int v62; // edx
  int v63; // r8d
  unsigned __int64 v64; // rdi
  __int64 v65; // r12
  PVOID v66; // rsi
  unsigned __int64 v67; // rsi
  unsigned __int64 v68; // r12
  unsigned __int64 v69; // r12
  _OWORD *v70; // rax
  unsigned __int64 v71; // r12
  __int16 v72; // dx
  unsigned __int16 v73; // cx
  int v74; // r10d
  __int16 v75; // ax
  unsigned int v76; // eax
  int v77; // eax
  int LargePageVad; // r12d
  void *v79; // rcx
  __int16 v80; // ax
  void *v81; // rcx
  unsigned __int64 v82; // r8
  unsigned __int64 VadEvent; // rax
  unsigned __int64 v84; // r8
  char v85; // r9
  __int64 v86; // rax
  unsigned __int64 v87; // rdi
  unsigned __int64 v88; // rdi
  unsigned int SessionId; // eax
  void *v90; // rcx
  unsigned __int64 v91; // rax
  __int64 v92; // rcx
  __int16 v93; // cx
  __int64 v94; // rdx
  int v95; // r9d
  _QWORD *v96; // rax
  unsigned __int64 v97; // [rsp+28h] [rbp-D8h]
  int v98; // [rsp+50h] [rbp-B0h]
  unsigned int v99; // [rsp+54h] [rbp-ACh]
  __int64 v100; // [rsp+58h] [rbp-A8h]
  unsigned __int64 v101; // [rsp+60h] [rbp-A0h]
  __int64 v102; // [rsp+68h] [rbp-98h]
  unsigned __int64 v103; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v104; // [rsp+78h] [rbp-88h]
  unsigned __int16 v105; // [rsp+80h] [rbp-80h]
  PVOID Object; // [rsp+88h] [rbp-78h]
  ULONG_PTR v107; // [rsp+90h] [rbp-70h]
  _QWORD *v108; // [rsp+98h] [rbp-68h] BYREF
  unsigned __int64 v109; // [rsp+A0h] [rbp-60h]
  __int64 v110; // [rsp+A8h] [rbp-58h]
  unsigned __int64 v111; // [rsp+B0h] [rbp-50h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+B8h] [rbp-48h]
  __int128 v113; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v114; // [rsp+D0h] [rbp-30h]
  __int128 v115; // [rsp+E0h] [rbp-20h]
  __int64 v116; // [rsp+F0h] [rbp-10h]
  unsigned __int64 v117[11]; // [rsp+100h] [rbp+0h] BYREF
  unsigned __int16 v119; // [rsp+1A8h] [rbp+A8h]

  v9 = (unsigned int *)a1;
  memset(v117, 0, 0x48uLL);
  v10 = *(_QWORD *)v9;
  v11 = *(_QWORD *)(a2 + 88);
  v12 = *(_DWORD *)(a2 + 40) >> 22;
  v116 = 0LL;
  v13 = v12 & 2;
  v98 = 0;
  v102 = v10;
  v113 = 0LL;
  v114 = 0LL;
  v115 = 0LL;
  v14 = *(_QWORD *)(v10 + 56);
  v110 = v14;
  if ( dword_140C65948
    && dword_140C6594C == *(_DWORD *)(v14 + 60)
    && dword_140C65950 == *(_DWORD *)(*(_QWORD *)(v10 + 56) + 68LL) )
  {
    __debugbreak();
  }
  v15 = (v9[14] & 0x20000000) == 0;
  v16 = (_DWORD *)(v11 + 2172);
  v17 = *(void **)(v10 + 32);
  v18 = *(_QWORD *)(v10 + 48);
  Object = v17;
  if ( !v15 || (v15 = (*v16 & 0x2000) == 0, v19 = v13, v107 = v11 + 2172, !v15) )
  {
    v15 = (*(_BYTE *)(v10 + 15) & 1) == 0;
    v19 = v13;
    v107 = v11 + 2172;
    if ( v15 )
    {
      v107 = v11 + 2172;
      v98 = 1;
      v19 = v13 | 5;
    }
  }
  v20 = *(unsigned __int16 *)(a2 + 58);
  v21 = *(_WORD *)(v11 + 2412);
  v22 = (unsigned __int16)v20;
  v105 = v21;
  v119 = v20;
  if ( !(_WORD)v20 )
  {
    if ( (*v16 & 0x1000) != 0 || (*v16 & 1) != 0 )
    {
      v119 = *(_WORD *)(v14 + 48);
      goto LABEL_9;
    }
    v22 = v21;
    v119 = v21;
  }
  v23 = *(unsigned __int16 *)(v14 + 48);
  if ( (_WORD)v22 != (_WORD)v23 )
  {
    if ( (unsigned int)PdcCreateWatchdogAroundClientCall(v23, v20, v22, v17) )
    {
      v19 |= 4u;
      v98 = v74 | 2;
    }
    else
    {
      if ( v72 )
      {
        return 3221225659LL;
      }
      v119 = v73;
    }
  }
LABEL_9:
  if ( (*(_BYTE *)(v11 + 992) & 1) != 0 && (*(_DWORD *)(a2 + 64) & 0x2000000) == 0 )
  {
    return 3221225506LL;
  }
  v24 = *(_DWORD *)(a2 + 40);
  v104 = *(_QWORD *)(a2 + 16);
  if ( (v24 & 0x20000000) != 0 )
  {
    if ( (unsigned __int64)v17 < 0x100000000LL || v19 >= 4 )
    {
      return 3221225496LL;
    }
    v19 = v19 & 0xFFFFFFFC | 1;
    v98 = 0;
    if ( (*(_BYTE *)(v14 + 44) & 1) != 0 )
    {
      return 3221226089LL;
    }
    v104 = 0x200000LL;
  }
  if ( !a5 || (*(_DWORD *)(a5 + 56) & 0x80000) != 0 || (v24 & 0x40000) != 0 )
  {
    if ( a7 != 1 )
    {
      return 3221225541LL;
    }
    v19 |= 0x400u;
  }
  if ( v19 >= 0x400 )
  {
    goto LABEL_132;
  }
  result = MiAllowImageMap(v11, a5, (__int64)v9, v14);
  if ( (int)result < 0 )
  {
    return result;
  }
  v26 = *(_DWORD *)(v11 + 2512);
  if ( (v26 & 0x10) == 0 || (*(_BYTE *)(v110 + 51) & 4) != 0 )
  {
    goto LABEL_21;
  }
  if ( (*(_BYTE *)(v110 + 44) & 1) != 0 )
  {
    if ( (v26 & 8) == 0 )
    {
      goto LABEL_21;
    }
    return 3221226089LL;
  }
  v19 |= 1u;
  if ( v19 >= 0x400 )
  {
LABEL_132:
    v19 = v19 & 0xFFFFFFFC | 1;
    goto LABEL_22;
  }
LABEL_21:
  if ( (*(_BYTE *)(v10 + 15) & 1) != 0 && (*(_DWORD *)(v11 + 2512) & 0x40) == 0 )
  {
    goto LABEL_132;
  }
LABEL_22:
  if ( (a8 & 4) != 0 || v11 == PsSecureSystemProcess )
  {
    v27 = 0;
    v98 = 0;
    v19 &= 0xFFFFFFF9;
  }
  else
  {
    v27 = v98;
  }
  if ( *(_QWORD *)(*((_QWORD *)v9 + 12) + 32LL) && (v9[14] & 0x800) == 0 )
  {
    goto LABEL_27;
  }
  if ( (v19 & 4) != 0 )
  {
    return 3221225496LL;
  }
  v27 = 0;
  v98 = 0;
  v19 &= ~2u;
LABEL_27:
  v109 = 0LL;
  if ( v19 >= 0x400 )
  {
    goto LABEL_31;
  }
  v28 = v9 + 32;
  if ( v9 == (unsigned int *)-128LL )
  {
    goto LABEL_31;
  }
  while ( (v28[8] & 0xE) < 0xC )
  {
    v28 = (unsigned int *)*((_QWORD *)v28 + 2);
    if ( !v28 )
    {
      goto LABEL_31;
    }
  }
  result = MiArbitraryCodeBlocked(*(_QWORD *)(a2 + 96));
  if ( (int)result >= 0 )
  {
LABEL_31:
    BugCheckParameter2 = (ULONG_PTR)(v9 + 32);
    MiCheckPurgeAndUpMapCount((__int64)v9);
    v101 = *(_QWORD *)(a2 + 24);
    if ( v27 )
    {
      v30 = 1231315286;
      v29 = 8
          * (((unsigned __int64)*(unsigned int *)(*(_QWORD *)v9 + 8LL) >> 6)
           + ((*(_DWORD *)(*(_QWORD *)v9 + 8LL) & 0x3F) != 0)
           + 21LL);
    }
    else
    {
      v29 = 136LL;
      v30 = 543449430;
    }
    Pool = MiAllocatePool(64LL, v29, v30);
    v32 = Pool;
    if ( !Pool )
    {
      MiDereferenceControlArea((__int64)v9);
      return 3221225626LL;
    }
    if ( v98 )
    {
      v19 |= 8u;
    }
    v33 = *((_DWORD *)Pool + 16);
    *(_QWORD *)Pool = -2LL;
    v34 = v33 & 0xFBFFFFFF;
    *((_QWORD *)Pool + 1) = -2LL;
    *((_QWORD *)Pool + 2) = -2LL;
    v35 = 0;
    if ( a6 == 1 )
    {
      v35 = 0x4000000;
    }
    *((_DWORD *)v32 + 16) = v35 | v34;
    v36 = v32[3] & 0xFFFFFF8F | 0x20;
    *((_DWORD *)v32 + 12) = v36;
    *((_DWORD *)v32 + 12) = v36 ^ (v36 ^ (*(_DWORD *)(a2 + 52) << 12)) & 0x7F000;
    if ( a5 )
    {
      v37 = MiReferenceFileObjectForMap(a5);
      v38 = *((_DWORD *)v32 + 16);
      *((_QWORD *)v32 + 16) = v37;
      *((_DWORD *)v32 + 16) = v38 & 0xF7FFFFFF | (*(_DWORD *)(a5 + 60) >> 4) & 0x8000000;
    }
    v39 = v32[3] & 0xFFFFF0FF;
    *((_QWORD *)v32 + 5) = 0LL;
    v40 = v39 | 0x80;
    *((_DWORD *)v32 + 12) = v40;
    if ( v19 < 0x400 )
    {
      *((_DWORD *)v32 + 12) = v40 | 0x380;
      if ( (*(_BYTE *)(v11 + 992) & 1) != 0 )
      {
        *((_DWORD *)v32 + 16) |= 0x10000000u;
      }
      *((_DWORD *)v32 + 13) ^= (*((_DWORD *)v32 + 13) ^ v18) & 0x7FFFFFFF;
      *((_BYTE *)v32 + 34) = v18 >> 31;
    }
    CurrentThread = KeGetCurrentThread();
    v15 = (*(_DWORD *)(a2 + 60) & 1) == 0;
    v108 = 0LL;
    v99 = 0;
    v100 = (__int64)CurrentThread;
    if ( !v15 && v104 != 0x200000 )
    {
      v42 = (char *)*a3;
      v103 = *a3;
      goto LABEL_46;
    }
    v42 = (char *)Object + *a4;
    v103 = (unsigned __int64)v42;
    if ( v104 != 0x200000 )
    {
      goto LABEL_46;
    }
    v101 = (*(_QWORD *)(a2 + 24) + 0x1FFFFFLL) & 0xFFFFFFFFFFE00000uLL;
    v77 = (*((_DWORD *)v32 + 13) ^ (v101 >> 12)) & 0x7FFFFFFF;
    *((_BYTE *)v32 + 34) = v101 >> 43;
    *((_DWORD *)v32 + 13) ^= v77;
    *((_DWORD *)v32 + 16) |= 0x1000000u;
    LargePageVad = MiCreateLargePageVad(v11, (__int64)v32, 0LL, 0LL);
    if ( LargePageVad >= 0 )
    {
      CurrentThread = (struct _KTHREAD *)v100;
LABEL_46:
      v111 = 0LL;
      if ( dword_140C6993C )
      {
        v80 = *(_WORD *)(v110 + 48);
        if ( (v80 == -31132 || v80 == 332 || v80 == -21916)
          && v19 < 0x400
          && (v32[4] & 0x1000000) == 0
          && v101 < 0x7FFFFFFF
          && (*(_BYTE *)(v11 + 992) & 1) == 0
          && (v101 >> 12) + ((v101 & 0xFFF) != 0) == *(_DWORD *)(v102 + 8)
          && (*(_DWORD *)(a2 + 64) & 4) == 0 )
        {
          if ( v101 + (unsigned int)dword_140C6993C < v101 )
          {
            v81 = (void *)*((_QWORD *)v32 + 16);
            if ( v81 )
            {
              ObfDereferenceObject(v81);
            }
            MiDereferenceControlArea((__int64)v9);
            ExFreePoolWithTag(v32, 0);
            return 3221225503LL;
          }
          v101 += (unsigned int)dword_140C6993C;
        }
      }
      if ( (v32[3] & 0xF80) == 0x380
        && *(_QWORD *)(v11 + 1088)
        && (*(_DWORD *)v107 & 0x1000) == 0
        && v11 != PsSecureSystemProcess
        && ((PspNotifyEnableMask & 1) != 0 || (PerfGlobalGroupMask[0] & 4) != 0) )
      {
        v19 |= 0x800u;
      }
      LODWORD(v117[8]) = 32;
      LOCK_ADDRESS_SPACE((__int64)CurrentThread, v11);
      if ( (*(_DWORD *)(v11 + 1124) & 0x20) != 0 )
      {
        v44 = (unsigned __int64)v32;
        PerSessionProtos = -1073741558;
        v52 = (__int64 *)a1;
LABEL_226:
        if ( (v19 & 0x100) != 0 )
        {
          SessionId = MmGetSessionIdEx(v11);
          MiDereferencePerSessionProtos(v52, SessionId);
        }
        if ( (v19 & 0x200) != 0 )
        {
          MiReturnCrossPartitionControlAreaCharges((__int64)v52);
        }
        if ( (v19 & 0x80u) != 0 )
        {
          MiRemoveSharedCommitNode((__int64)v52, v11, 0);
        }
        UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)CurrentThread, v11);
        if ( (v19 & 0x40) != 0 )
        {
          MiRemoveVadEvent(v44, v117);
        }
        if ( v44 )
        {
          if ( v104 == 0x200000 )
          {
            MiReleaseVadEventBlocks(v44, 0);
          }
          v90 = *(void **)(v44 + 128);
          if ( v90 )
          {
            ObfDereferenceObjectWithTag(v90, 'cSmM');
          }
          ExFreePoolWithTag((PVOID)v44, 0);
        }
        MiDereferenceControlArea((__int64)v52);
        return (unsigned int)PerSessionProtos;
      }
      if ( (*(_DWORD *)(a2 + 60) & 1) != 0 && v104 != 0x200000 )
      {
        if ( !(unsigned int)MiIsVaRangeAvailable(v11, (unsigned __int64)v42, v101, *(_QWORD *)a2, *(_QWORD *)(a2 + 8)) )
        {
          v44 = (unsigned __int64)v32;
          PerSessionProtos = -1073741800;
          v52 = (__int64 *)a1;
          goto LABEL_226;
        }
LABEL_58:
        v44 = (unsigned __int64)v32;
        if ( (PVOID)(v103 - *a4) != Object )
        {
          v99 = 1073741827;
          if ( (v19 & 2) != 0 )
          {
            if ( (v19 & 8) != 0 )
            {
              goto LABEL_130;
            }
            v70 = MiAllocatePool(
                    64LL,
                    8
                  * (((unsigned __int64)*(unsigned int *)(*(_QWORD *)v9 + 8LL) >> 6)
                   + ((*(_DWORD *)(*(_QWORD *)v9 + 8LL) & 0x3F) != 0)
                   + 21LL),
                    0x49646156u);
            v71 = (unsigned __int64)v70;
            if ( v70 )
            {
              *v70 = *v32;
              v70[1] = v32[1];
              v70[2] = v32[2];
              v70[3] = v32[3];
              v70[4] = v32[4];
              v70[5] = v32[5];
              v70[6] = v32[6];
              v70[7] = v32[7];
              *((_QWORD *)v70 + 16) = *((_QWORD *)v32 + 16);
              ExFreePoolWithTag(v32, 0);
              v19 |= 8u;
              v44 = v71;
            }
            if ( (v19 & 8) != 0 )
            {
LABEL_130:
              v99 = 1073741878;
            }
          }
        }
        v107 = v103 >> 12;
        v45 = (v101 + v103 - 1) >> 12;
        MiUpdateVadStartVpn(v44, v103 >> 12);
        *(_DWORD *)(v44 + 28) = v45;
        v47 = (ULONG_PTR)(v9 + 32);
        *(_BYTE *)(v44 + 33) = BYTE4(v45);
        v49 = v9[43];
        v50 = *v48 >> 12;
        if ( v50 >= v49 )
        {
          do
          {
            v47 = *(_QWORD *)(v47 + 16);
            v50 -= v49;
            v49 = *(unsigned int *)(v47 + 44);
          }
          while ( v50 >= v49 );
          BugCheckParameter2 = v47;
        }
        *(_QWORD *)(v44 + 72) = v47;
        *(_QWORD *)(v44 + 80) = *(_QWORD *)(v47 + 8) + 8 * v50;
        *(_QWORD *)(v44 + 88) = *(_QWORD *)(v102 + 64) + 8 * (*(unsigned int *)(v102 + 8) - 1LL);
        if ( (v19 & 8) != 0 )
        {
          MiInitializeFixupVad(v44, v46);
        }
        if ( *(_DWORD *)(a2 + 52) )
        {
          *(_BYTE *)(*(_QWORD *)(v11 + 1680) + 340LL) = 1;
        }
        if ( (v9[14] & 0x8000000) != 0 )
        {
          v76 = MmGetSessionIdEx(v11);
          PerSessionProtos = MiCreatePerSessionProtos(v9, v76);
          if ( PerSessionProtos < 0 )
          {
            goto LABEL_163;
          }
          v9 = (unsigned int *)a1;
          v19 |= 0x100u;
        }
        if ( (*(_DWORD *)(v44 + 64) & 0x10000000) != 0 )
        {
          v86 = *(unsigned int *)(v44 + 52);
          LODWORD(v86) = v86 & 0x7FFFFFFF;
          v87 = v86 | ((unsigned __int64)*(unsigned __int8 *)(v44 + 34) << 31);
          v88 = MiUpdatePrivateDemandZeroView(v11, v44, 0) + v87;
          *(_DWORD *)(v44 + 52) ^= (*(_DWORD *)(v44 + 52) ^ v88) & 0x7FFFFFFF;
          *(_BYTE *)(v44 + 34) = v88 >> 31;
          v117[1] = v100;
          MiInsertVadEvent(v44, v117, 0);
          v19 |= 0x40u;
        }
        PerSessionProtos = MiInsertSharedCommitNode(v9, v11, 0);
        if ( PerSessionProtos >= 0 )
        {
          v19 |= 0x80u;
          v52 = (__int64 *)a1;
          v53 = MiControlAreaRequiresCharge(a1, (a8 & 8) != 0);
          if ( v53 )
          {
            if ( v53 == 2 )
            {
              PerSessionProtos = MiReferenceActiveSubsection((__int64 *)BugCheckParameter2, v54, 0x11u);
              if ( PerSessionProtos < 0 )
              {
                goto LABEL_225;
              }
              v19 |= 0x200u;
            }
            PerSessionProtos = MiInsertVadCharges(v44, (struct _KPROCESS *)v11);
            if ( PerSessionProtos >= 0 )
            {
              if ( (v19 & 8) != 0 )
              {
                ++*(_QWORD *)(*(_QWORD *)(v11 + 1680) + 368LL);
              }
              MiInsertVad(v44, v11, 0);
              v55 = 0LL;
              Object = 0LL;
              if ( v104 == 0x200000 )
              {
                MiLockVad(v100, v44);
                PerSessionProtos = MiMapUserLargePages(v44, 0, 0, 0LL);
                if ( PerSessionProtos < 0 )
                {
                  UNLOCK_ADDRESS_SPACE_UNORDERED(v100, v11);
                  MiReferenceVad(v44);
LABEL_263:
                  MiUnmapVad((_QWORD **)v44);
                  v96 = *(_QWORD **)(a2 + 72);
                  if ( v96 )
                  {
                    *v96 = 0LL;
                  }
                  return (unsigned int)PerSessionProtos;
                }
                MiUnlockVad(v100, v44);
              }
              if ( v108 )
              {
                MiAdvanceVadHint(v107, v45, v108);
              }
              v56 = (v109 << 16) + v103;
              v103 = v56;
              *a3 = v56;
              if ( *(_BYTE *)(v110 + 50) && v119 != v105 )
              {
                v19 |= 0x1000u;
                if ( *(_QWORD *)(v11 + 1408) && *(_WORD *)(v110 + 48) == 0x8664 )
                {
                  v19 &= ~0x1000u;
                }
                v57 = v99;
                if ( v19 >= 0x1000 )
                {
                  v57 = 1073741838;
                }
                v99 = v57;
              }
              else
              {
                v57 = v99;
              }
              if ( (PerfGlobalGroupMask[0] & 0x8000) != 0 )
              {
                MiLogMapFileEvent(v44, 0x425u);
                v57 = v99;
              }
              v58 = v19 | 0x10;
              if ( (v58 & 0x400) != 0 )
              {
LABEL_93:
                if ( (v58 & 0x20) == 0 )
                {
                  v65 = v100;
LABEL_109:
                  if ( (v58 & 0x10) != 0 )
                  {
                    UNLOCK_ADDRESS_SPACE_UNORDERED(v65, v11);
                  }
                  if ( (v58 & 0x400) == 0 && a5 && (*(_BYTE *)(v11 + 992) & 1) == 0 )
                  {
                    *(_DWORD *)(a2 + 60) |= 4u;
                  }
                  return v99;
                }
                MiLockVad(v100, v44);
                UNLOCK_ADDRESS_SPACE_UNORDERED(v100, v11);
                LOWORD(v58) = v58 & 0xFFEF;
                if ( (*(_DWORD *)(v44 + 64) & 0x10000000) != 0 )
                {
                  MiUpdatePrivateDemandZeroView(v11, v44, 1);
                  MiRemoveVadEvent(v44, v117);
                  LOWORD(v58) = v58 & 0xFFBF;
                }
                if ( (v58 & 0x400) == 0 )
                {
                  v63 = *(_DWORD *)(a2 + 120);
                  if ( v63 )
                  {
                    PerSessionProtos = MiCommitVadMetadataBits(v44, 0LL, v63);
                    if ( PerSessionProtos < 0 )
                    {
                      goto LABEL_261;
                    }
                  }
                }
                if ( !*(_QWORD *)(a2 + 72) )
                {
                  v64 = v111;
                  goto LABEL_101;
                }
                v95 = *(_DWORD *)(a2 + 68);
                if ( v95 == 4 || (unsigned int)(v95 - 1) <= 1 || v95 == -2147483647 )
                {
                  PerSessionProtos = MiSecureVad(v44, v103, *(_QWORD *)(a2 + 24), v95, 0, &v111);
                  if ( PerSessionProtos >= 0 )
                  {
                    v64 = 0LL;
                    **(_QWORD **)(a2 + 72) = v111 ^ qword_140C65B00 ^ v11;
LABEL_101:
                    if ( (v58 & 0x800) == 0
                      || (v64 = (unsigned __int64)MiAddSecureEntry(v44, v107 << 12, (v45 << 12) | 0xFFF, -2147483647, 0)) != 0 )
                    {
                      if ( (*(_DWORD *)(a2 + 64) & 2) != 0 )
                      {
                        MiSoftFaultMappedView(v44);
                      }
                      v65 = v100;
                      MiUnlockVad(v100, v44);
                      if ( (v58 & 0x800) != 0 )
                      {
                        v66 = Object;
                        PsCallImageNotifyRoutines((unsigned __int16 *)Object + 44, v11, (__int64)&v113, (__int64)Object);
                        ObfDereferenceObjectWithTag(v66, 'cSmM');
                      }
                      if ( v64 )
                      {
                        MmUnsecureVirtualMemory((HANDLE)(v64 ^ qword_140C65B00 ^ v11));
                      }
                      goto LABEL_109;
                    }
                    v55 = Object;
                    PerSessionProtos = -1073741670;
                  }
                }
                else
                {
                  PerSessionProtos = -1073741755;
                }
LABEL_261:
                MiReferenceVad(v44);
                if ( v55 )
                {
                  ObfDereferenceObjectWithTag(v55, 'cSmM');
                }
                goto LABEL_263;
              }
              if ( (NtGlobalFlag & 0x40000) == 0
                || (v91 = (unsigned int)(v57 - 1073741827), (unsigned int)v91 <= 0x33)
                && (v92 = 0x8000000000801LL, _bittest64(&v92, v91)) )
              {
                v59 = a1;
              }
              else
              {
                v60 = v102;
                if ( (*(_BYTE *)(v100 + 1384) & 0x20) != 0
                  || (v93 = *(_WORD *)(v102 + 12), (v93 & 0x2000) != 0)
                  || *(char *)(v102 + 14) >= 0 )
                {
                  v59 = a1;
                  goto LABEL_85;
                }
                v94 = v56;
                v59 = a1;
                *(_WORD *)(v102 + 12) = v93 | 0x2000;
                MiLoadUserSymbols(a1, v94, v11);
              }
              v60 = v102;
LABEL_85:
              if ( (v58 & 0x800) != 0 )
              {
                BYTE8(v113) = 3;
                if ( (*(_DWORD *)(v44 + 64) & 0x8000000) != 0 )
                {
                  v62 = DWORD2(v113) & 0xFFF80FFF;
                }
                else
                {
                  v61 = DWORD2(v113) & 0xFFFF0FFF | ((*(_BYTE *)(v60 + 15) & 0xF0) << 8);
                  v62 = v61 ^ (v61 ^ (*(unsigned __int8 *)(v60 + 15) << 15)) & 0x70000;
                }
                DWORD2(v113) = v62 ^ ((unsigned __int16)v62 ^ (unsigned __int16)(v58 >> 1)) & 0x800;
                *(_QWORD *)&v114 = v103;
                *(_QWORD *)&v115 = *(_QWORD *)(a2 + 24);
                if ( *(_QWORD *)(a2 + 24) != _InterlockedCompareExchange64(
                                               (volatile signed __int64 *)(v60 + 24),
                                               -1LL,
                                               -1LL) )
                {
                  DWORD2(v113) |= 0x80000u;
                }
                DWORD2(v114) = 0;
                DWORD2(v115) = 0;
                v55 = (void *)MiReferenceControlAreaFile(v59);
                Object = v55;
                LOWORD(v58) = v58 | 0x20;
              }
              if ( *(_DWORD *)(a2 + 120)
                || (*(_DWORD *)(v44 + 64) & 0x10000000) != 0
                || *(_QWORD *)(a2 + 72)
                || (*(_DWORD *)(a2 + 64) & 2) != 0 )
              {
                LOWORD(v58) = v58 | 0x20;
              }
              goto LABEL_93;
            }
          }
          else
          {
            PerSessionProtos = -1073740277;
          }
LABEL_225:
          CurrentThread = (struct _KTHREAD *)v100;
          goto LABEL_226;
        }
LABEL_163:
        v52 = (__int64 *)a1;
        goto LABEL_225;
      }
      v43 = v101;
      if ( v101 > 0x7FFFFFFF0000LL )
      {
        v44 = (unsigned __int64)v32;
        PerSessionProtos = -1073741801;
        v52 = (__int64 *)a1;
        goto LABEL_226;
      }
      if ( (v19 & 1) == 0 )
      {
        if ( (unsigned int)MiIsVaRangeAvailable(v11, (unsigned __int64)v42, v101, *(_QWORD *)a2, *(_QWORD *)(a2 + 8)) )
        {
          goto LABEL_58;
        }
        v43 = v101;
      }
      v67 = *(_QWORD *)(a2 + 8);
      v68 = 0LL;
      if ( (unsigned __int64)Object < 0x100000000LL && v67 >= 0x100000000LL && (*(_BYTE *)(v102 + 15) & 1) == 0 )
      {
        v67 = 0xFFFFFFFFLL;
      }
      if ( (*(_BYTE *)(v102 + 14) & 0x40) != 0 )
      {
        if ( !*(_QWORD *)(v11 + 1408) || (v75 = *(_WORD *)(v11 + 2412), v75 != 332) && v75 != 452 )
        {
          v68 = 0x100000000LL;
        }
      }
      if ( *(_QWORD *)a2 >= v67 )
      {
        PerSessionProtos = -1073741801;
      }
      else
      {
        PerSessionProtos = MiSelectUserAddress(
                             *(_DWORD *)(a2 + 40),
                             *(_QWORD *)a2,
                             v67,
                             v43,
                             v104,
                             v68,
                             (*((_DWORD *)v32 + 12) >> 7) & 0x1F,
                             0,
                             (__int64 *)&v108,
                             &v103);
        if ( PerSessionProtos >= 0 )
        {
          v69 = v101;
LABEL_123:
          if ( v104 == 0x200000 )
          {
            if ( v69 - *(_QWORD *)(a2 + 24) >= 0x10000 )
            {
              v109 = (unsigned int)ExGenRandom(1) % ((v69 - *(_QWORD *)(a2 + 24)) >> 16);
            }
            VadEvent = MiLocateVadEvent((__int64)v32, 16);
            *(_QWORD *)(VadEvent + 16) = v84 >> 12;
            *(_BYTE *)(VadEvent + 8) = v85;
          }
          v9 = (unsigned int *)a1;
          goto LABEL_58;
        }
      }
      v82 = *(_QWORD *)(a2 + 8);
      if ( v67 == v82 )
      {
        v69 = v101;
      }
      else
      {
        v97 = v68;
        v69 = v101;
        PerSessionProtos = MiSelectUserAddress(
                             *(_DWORD *)(a2 + 40),
                             *(_QWORD *)a2,
                             v82,
                             v101,
                             v104,
                             v97,
                             (*((_DWORD *)v32 + 12) >> 7) & 0x1F,
                             0,
                             (__int64 *)&v108,
                             &v103);
      }
      v44 = (unsigned __int64)v32;
      if ( PerSessionProtos < 0 )
      {
        goto LABEL_163;
      }
      goto LABEL_123;
    }
    v79 = (void *)*((_QWORD *)v32 + 16);
    if ( v79 )
    {
      ObfDereferenceObject(v79);
    }
    MiDereferenceControlArea((__int64)v9);
    ExFreePoolWithTag(v32, 0);
    return (unsigned int)LargePageVad;
  }
  return result;
}
