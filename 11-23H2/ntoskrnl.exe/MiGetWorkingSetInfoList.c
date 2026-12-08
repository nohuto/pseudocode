/*
 * XREFs of MiGetWorkingSetInfoList
 * Callers:
 *     MmQueryVirtualMemory
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     KeShouldYieldProcessor
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     memmove
 *     MI_READ_PTE_LOCK_FREE
 *     MiAllocatePool
 *     MiGetAweVadPageSize
 *     MiGetPagingFileOffset
 *     MiGetPfnPriority
 *     MiGetPfnProtection
 *     MiGetProtectionFromPte
 *     MiGetProtoPteAddress
 *     MiGetValidAweProtection
 *     MiGetWsleContents
 *     MiInvalidPteConforms
 *     MiIsPageOnBadList
 *     MiIsPfnEnclave
 *     MiIsPrototypePteVadLookup
 *     MiLockLeafPage
 *     MiLockLowestValidPageTable
 *     MiLockProtoPage
 *     MiLockTransitionLeafPageEx
 *     MiLockWorkingSetShared
 *     MiObtainReferencedVadEx
 *     MiProbeAndLockPages
 *     MiQueryPfn
 *     MiRotatedToFrameBuffer
 *     MiSearchNumaNodeTable
 *     MiUnlockAndDereferenceVadShared
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiWorkingSetInfoCheckPageTable
 *     MiWorkingSetIsContended
 *     MmMapLockedPagesSpecifyCache
 *     MmUnlockPages
 */

__int64 __fastcall MiGetWorkingSetInfoList(
        _KPROCESS *BugCheckParameter1,
        int a2,
        unsigned __int64 a3,
        unsigned __int64 a4)
{
  _KPROCESS *v6; // r13
  unsigned int v7; // edi
  unsigned __int64 v8; // rcx
  struct _KTHREAD *CurrentThread; // rsi
  unsigned __int64 *MappedSystemVa; // r12
  __int64 v11; // r9
  __int64 v12; // rbx
  __int64 v13; // r8
  unsigned __int8 v14; // r13
  unsigned __int64 v15; // r15
  unsigned __int64 v16; // r10
  int v17; // ecx
  __int64 v18; // rsi
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rdx
  unsigned __int64 v21; // r10
  unsigned int v22; // ecx
  unsigned int v23; // ecx
  unsigned __int64 v24; // r13
  char v25; // dl
  __int64 v26; // rbx
  ULONG_PTR v27; // r12
  unsigned __int64 v28; // rbx
  unsigned __int64 v29; // rax
  __int64 v30; // r15
  int v31; // eax
  unsigned __int64 v32; // rdx
  __int64 v33; // rax
  unsigned __int64 v34; // r12
  __int64 v35; // r9
  unsigned int v36; // ebx
  unsigned int v37; // eax
  __int64 v38; // r13
  __int64 v39; // rcx
  unsigned __int64 v40; // rbx
  char v41; // r12
  __int64 v42; // rcx
  __int64 v43; // r8
  __int64 v44; // rcx
  unsigned __int64 v45; // r12
  __int64 v46; // rdx
  __int64 v47; // rcx
  unsigned __int64 v48; // r10
  int PfnProtection; // eax
  char v50; // r11
  __int64 ProtoPteAddress; // rax
  bool v52; // zf
  unsigned __int64 v53; // rax
  unsigned int v54; // ebx
  PVOID v55; // r15
  __int64 v57; // r8
  __int64 v58; // r15
  ULONG_PTR v59; // r10
  __int64 v60; // rbx
  __int64 v61; // rcx
  __int64 v62; // r10
  struct _MDL *Pool; // rax
  struct _MDL *v64; // r15
  char PreviousMode; // dl
  unsigned int v66; // eax
  int v67; // r8d
  __int64 v68; // rcx
  unsigned __int64 v69; // rdx
  __int64 v70; // r10
  __int64 v71; // r13
  __int64 v72; // rcx
  int v73; // ebx
  unsigned __int64 v74; // rsi
  int v75; // eax
  int v76; // r8d
  bool v77; // cl
  unsigned __int64 v78; // r15
  char PfnPriority; // bl
  __int64 v80; // rsi
  __int64 v81; // rax
  unsigned __int64 v82; // r12
  int ValidAweProtection; // eax
  unsigned __int64 v84; // rsi
  unsigned __int64 v85; // rsi
  __int64 v86; // rcx
  char v87; // si
  unsigned __int8 v88; // [rsp+30h] [rbp-1C8h]
  _KPROCESS *v89; // [rsp+38h] [rbp-1C0h]
  unsigned __int64 valid; // [rsp+40h] [rbp-1B8h]
  ULONG_PTR v91; // [rsp+48h] [rbp-1B0h]
  unsigned __int64 v92; // [rsp+50h] [rbp-1A8h]
  _DWORD *BugCheckParameter2; // [rsp+58h] [rbp-1A0h]
  unsigned __int64 *v94; // [rsp+60h] [rbp-198h]
  __int64 v95; // [rsp+70h] [rbp-188h]
  unsigned int v96; // [rsp+78h] [rbp-180h] BYREF
  unsigned __int64 v97; // [rsp+80h] [rbp-178h]
  __int64 v98; // [rsp+88h] [rbp-170h]
  __int64 v99; // [rsp+90h] [rbp-168h] BYREF
  __int64 v100; // [rsp+98h] [rbp-160h]
  unsigned __int64 *v101; // [rsp+A0h] [rbp-158h]
  _KPROCESS *v102; // [rsp+A8h] [rbp-150h]
  unsigned __int64 v103; // [rsp+B0h] [rbp-148h] BYREF
  __int64 v104; // [rsp+B8h] [rbp-140h] BYREF
  unsigned __int64 v105; // [rsp+C0h] [rbp-138h]
  PVOID P; // [rsp+C8h] [rbp-130h]
  unsigned __int64 v107; // [rsp+D0h] [rbp-128h]
  void *v108; // [rsp+D8h] [rbp-120h]
  _KPROCESS *v109; // [rsp+E0h] [rbp-118h]
  unsigned __int64 v110; // [rsp+E8h] [rbp-110h]
  unsigned __int64 v111; // [rsp+F0h] [rbp-108h]
  __int64 v112; // [rsp+F8h] [rbp-100h] BYREF
  _OWORD v113[3]; // [rsp+100h] [rbp-F8h] BYREF
  _BYTE Src[128]; // [rsp+130h] [rbp-C8h] BYREF

  v108 = (void *)a3;
  v6 = BugCheckParameter1;
  v102 = BugCheckParameter1;
  v109 = BugCheckParameter1;
  v110 = a3;
  v99 = 0LL;
  v103 = 0LL;
  memset(v113, 0, sizeof(v113));
  v7 = 0;
  if ( a4 > 0xFFFFFFFF )
  {
    return 3221225990LL;
  }
  v8 = a4 >> 4;
  v92 = a4 >> 4;
  if ( !(a4 >> 4) )
  {
    return 3221225476LL;
  }
  if ( (a2 & 0x3FFFFFFC) != 0 || (a2 & 3) == 3 )
  {
    return 3221225485LL;
  }
  CurrentThread = KeGetCurrentThread();
  if ( v8 > 8 )
  {
    Pool = (struct _MDL *)MiAllocatePool(
                            64LL,
                            8 * ((a4 >> 12) + 7 - ((unsigned __int128)-(__int128)(a4 & 0xFFF) >> 64)),
                            0x20206D4Du);
    v64 = Pool;
    P = Pool;
    if ( Pool )
    {
      Pool->Next = 0LL;
      Pool->Size = 8 * ((((a3 & 0xFFF) + a4 + 4095) >> 12) + 6);
      Pool->MdlFlags = 0;
      Pool->StartVa = (PVOID)(a3 & 0xFFFFFFFFFFFFF000uLL);
      Pool->ByteOffset = a3 & 0xFFF;
      Pool->ByteCount = a4;
      PreviousMode = CurrentThread->PreviousMode;
      MiProbeAndLockPages((__int64)Pool, PreviousMode != 0, 1);
      if ( (v64->MdlFlags & 5) != 0 )
      {
        MappedSystemVa = (unsigned __int64 *)v64->MappedSystemVa;
      }
      else
      {
        MappedSystemVa = (unsigned __int64 *)MmMapLockedPagesSpecifyCache(v64, 0, MmCached, 0LL, 0, 0x40000010u);
      }
      v101 = MappedSystemVa;
      v94 = MappedSystemVa;
      if ( MappedSystemVa )
      {
        v11 = 1LL;
        v6 = v102;
        goto LABEL_7;
      }
      MmUnlockPages(v64);
      ExFreePoolWithTag(v64, 0);
    }
    return 3221225626LL;
  }
  memmove(Src, (const void *)a3, 16 * v8);
  P = 0LL;
  MappedSystemVa = (unsigned __int64 *)Src;
  v94 = (unsigned __int64 *)Src;
  v101 = (unsigned __int64 *)Src;
  v11 = 1LL;
LABEL_7:
  if ( CurrentThread->ApcState.Process != v6 )
  {
    KiStackAttachProcess(v6, 0, (__int64)v113);
    v11 = 1LL;
    v7 = 1;
  }
  v12 = 0LL;
  BugCheckParameter2 = 0LL;
  v13 = (__int64)&v6[1].ActiveProcessors.StaticBitmap[26];
  v89 = (_KPROCESS *)((char *)v6 + 1664);
  v14 = 17;
  v88 = 17;
  v15 = 0LL;
  valid = 0LL;
  v16 = 0LL;
  v91 = 0LL;
  v96 = 0;
  v17 = a2;
  while ( 1 )
  {
    v18 = 0LL;
    v100 = 0LL;
    v7 &= ~4u;
    v19 = *MappedSystemVa;
    v97 = v19;
    if ( v19 > 0x7FFFFFFEFFFFLL )
    {
      goto LABEL_101;
    }
    v20 = v19 >> 12;
    v105 = v19 >> 12;
    if ( !v12 )
    {
      goto LABEL_238;
    }
    if ( v20 < (*(unsigned int *)(v12 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v12 + 32) << 32))
      || v20 > (*(unsigned int *)(v12 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v12 + 33) << 32)) )
    {
      if ( v16 )
      {
        MiLockProtoPage(0LL, v16, v14);
        v91 = 0LL;
        v13 = (__int64)v89;
      }
      if ( v14 != 17 )
      {
        if ( v15 )
        {
          MiUnlockPageTableInternal(v13, v15);
          v15 = 0LL;
          valid = 0LL;
        }
        MiUnlockWorkingSetShared((__int64)v89, v14);
        v88 = 17;
      }
      MiUnlockAndDereferenceVadShared((PVOID)v12);
      v12 = 0LL;
      BugCheckParameter2 = 0LL;
    }
    v19 = v97;
    if ( !v12 )
    {
LABEL_238:
      v12 = MiObtainReferencedVadEx(v19, 2, (int *)&v96);
      BugCheckParameter2 = (_DWORD *)v12;
      if ( !v12 )
      {
        break;
      }
    }
    v21 = v97;
    v107 = v97 & 0xFFFFFFFFFFFFF000uLL;
    if ( ((v97 & 0xFFFFFFFFFFFFF000uLL) == 0x7FFE0000
       || (v97 & 0xFFFFFFFFFFFFF000uLL) == qword_140C65AF8 && qword_140C65AF8)
      && (HIDWORD(v102[2].Header.WaitListHead.Flink) & 1) == 0 )
    {
      v7 |= 4u;
    }
    v22 = v7 & 0xFFFFFFEF;
    v7 = v7 & 0xFFFFFFEF | 0x10;
    if ( (*(_DWORD *)(v12 + 48) & 0x70) != 0x10 )
    {
      v7 = v22;
    }
    while ( 2 )
    {
      v7 &= ~2u;
      if ( (v7 & 0x10) == 0 )
      {
        if ( (v23 = *(_DWORD *)(v12 + 48), (v23 & 0x200000) != 0)
          && ((v66 = (v23 >> 19) & 3, (v23 & 0x800000) != 0) || v66 >= 2)
          && v66 >= 2
          || (*(_DWORD *)(v12 + 48) & 0x200000) == 0 && (*(_DWORD *)(v12 + 64) & 0x1000000) != 0
          || (*(_BYTE *)(v12 + 48) & 0x70) == 0x30 && (unsigned __int64)MiGetAweVadPageSize(v12) >= 0x200 )
        {
          v7 |= 2u;
        }
      }
      if ( (v7 & 2) != 0 && v88 != 17 )
      {
        if ( v15 )
        {
          MiUnlockPageTableInternal((__int64)v89, v15);
          v15 = 0LL;
          valid = 0LL;
        }
        MiUnlockWorkingSetShared((__int64)v89, v88);
        v88 = 17;
        v21 = v97;
      }
      v24 = ((v21 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v111 = v24;
      v25 = v88;
      if ( v88 != 17 )
      {
        if ( (((_BYTE)v24 + 8) & 0x78) == 0 && MiWorkingSetIsContended((__int64)v89) || KeShouldYieldProcessor() )
        {
          if ( v15 )
          {
            MiUnlockPageTableInternal((__int64)v89, v15);
            v15 = 0LL;
            valid = 0LL;
          }
          MiUnlockWorkingSetShared((__int64)v89, v88);
          v25 = 17;
          v88 = 17;
        }
        else
        {
          v25 = v88;
        }
      }
      v26 = ((v24 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v95 = v26;
      while ( 1 )
      {
        if ( v25 == 17 )
        {
          v88 = MiLockWorkingSetShared(v89);
        }
        v27 = -1LL;
        v98 = -1LL;
        v18 = 0LL;
        v100 = 0LL;
        if ( v15 == v26 )
        {
          v28 = v24;
          v103 = v24;
        }
        else
        {
          if ( v15 )
          {
            MiUnlockPageTableInternal((__int64)v89, v15);
          }
          valid = MiLockLowestValidPageTable((__int64)v89, v24, &v103);
          v28 = v103;
        }
        v29 = MI_READ_PTE_LOCK_FREE(v28);
        v30 = v29;
        if ( !v29 )
        {
          if ( (v7 & 0x10) != 0 )
          {
            goto LABEL_96;
          }
          v31 = v7 & 2;
          if ( (v7 & 2) != 0 )
          {
            v11 = 1LL;
            goto LABEL_41;
          }
          goto LABEL_115;
        }
        v11 = 1LL;
        if ( (v29 & 1) != 0 && (v29 & 0x80u) != 0LL )
        {
          break;
        }
        if ( valid == v95 )
        {
          goto LABEL_40;
        }
        if ( !(unsigned int)MiWorkingSetInfoCheckPageTable((__int64)v89, v28, (__int64)&v99, a2, v88) )
        {
          v18 = v100;
          v11 = 1LL;
          goto LABEL_40;
        }
        v15 = 0LL;
        valid = 0LL;
LABEL_112:
        v26 = v95;
        v25 = v88;
      }
      v27 = (v29 >> 12) & 0xFFFFFFFFFFLL;
      v98 = v27;
      v67 = -1;
      while ( v28 >= 0xFFFFF68000000000uLL && v28 <= 0xFFFFF6FFFFFFFFFFuLL )
      {
        v28 = (__int64)(v28 << 25) >> 16;
        ++v67;
      }
      v68 = 1LL;
      v69 = v105;
      while ( v67 )
      {
        v27 += v68 * (v69 & 0x1FF);
        v69 >>= 9;
        v68 <<= 9;
        --v67;
      }
      v18 = 8388609LL;
      v100 = 8388609LL;
LABEL_40:
      v31 = v7 & 2;
LABEL_41:
      v32 = v98;
      if ( v98 != -1 )
      {
        goto LABEL_49;
      }
      if ( v31 )
      {
        v12 = (__int64)BugCheckParameter2;
        v15 = valid;
        v21 = v97;
        continue;
      }
      break;
    }
    v15 = valid;
    if ( valid != ((v97 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL )
    {
      MappedSystemVa = v94;
      v12 = (__int64)BugCheckParameter2;
LABEL_99:
      v16 = v91;
      v13 = (__int64)v89;
      goto LABEL_100;
    }
    v33 = MI_READ_PTE_LOCK_FREE(v24);
    v34 = v33;
    v30 = v33;
    v104 = v33;
    v35 = 1LL;
    if ( (v33 & 1) != 0 )
    {
      v18 |= 1uLL;
      v36 = BugCheckParameter2[12];
      v37 = v7 & 0xFFFFFFF7;
      v7 |= 8u;
      if ( (v36 & 0x70) != 0x40 )
      {
        v7 = v37;
      }
      v27 = (v34 >> 12) & 0xFFFFFFFFFFLL;
      if ( (v7 & 0x18) != 0 )
      {
        v71 = 48 * v27;
        v72 = 48 * v27 - 0x220000000000LL;
        v107 = v72;
        if ( v27 <= qword_140C65C60
          && ((*(_QWORD *)(v71 - 0x21FFFFFFFFD8LL) >> 54) & 1) != 0
          && ((*(_BYTE *)(v72 + 35) & 0x40) != 0 || MiIsPageOnBadList(v72)) )
        {
          v18 |= 0x80000000uLL;
        }
        if ( (v7 & 0x10) != 0 )
        {
          v73 = (v36 >> 7) & 0x1F;
          if ( (v35 & ((unsigned __int64)v30 >> 4)) != 0 || (v30 & 8) == 0 )
          {
            if ( (v35 & ((unsigned __int64)v30 >> 4)) != 0 )
            {
              v73 |= 8u;
            }
          }
          else
          {
            v73 |= 0x18u;
          }
          v74 = v18 & 0xFFFFFFFFFFC0FFFFuLL | ((MiSearchNumaNodeTable(v27)[1] & 0x3F) << 16) | 0x400001;
        }
        else
        {
          LOBYTE(v75) = MiRotatedToFrameBuffer(v111);
          if ( v75 )
          {
            v76 = v36 & 0xC00;
            v77 = (v36 & 0x380) != 0;
            v73 = (v30 & 0x800) != 0 ? 4 : 1;
            if ( v77 && v76 == 3072 )
            {
              v73 |= 0x18u;
            }
            else if ( v76 == 1024 )
            {
              v73 |= 8u;
            }
            v74 = ((unsigned int)v18 ^ (*((_DWORD *)MiSearchNumaNodeTable(v27) + 2) << 16)) & 0x3F0000 ^ (unsigned __int64)v18;
          }
          else
          {
            v78 = v107;
            PfnPriority = MiGetPfnPriority(v107);
            v74 = v18 & 0xFFFFFFFFF8C0FFFFuLL | ((MiSearchNumaNodeTable(0xAAAAAAAAAAAAAAABuLL * (v71 >> 4))[1] & 0x3F | ((unsigned __int64)(PfnPriority & 7) << 8)) << 16);
            v73 = (*(_DWORD *)(v78 + 16) >> 5) & 0x1F;
            if ( !_bittest64((const signed __int64 *)(v78 + 40), 0x28u) && *(__int64 *)(v78 + 8) > 0 )
            {
              v80 = v74 | 0x8000;
              LOBYTE(v81) = 7;
              if ( (*(_QWORD *)(v78 + 24) & 0x3FFFFFFFFFFFFFFFuLL) < 7 )
              {
                v81 = *(_QWORD *)(v78 + 24) & 0x3FFFFFFFFFFFFFFFLL;
              }
              v74 = v80 ^ ((unsigned __int8)v80 ^ (unsigned __int8)(2 * v81)) & 0xE;
              v73 = MmMakeProtectNotWriteCopy[v73];
            }
          }
        }
        v18 = ((unsigned __int16)v74 ^ (unsigned __int16)(16 * MmProtectToValue[v73])) & 0x7FF0 ^ v74;
LABEL_96:
        v12 = (__int64)BugCheckParameter2;
LABEL_97:
        MappedSystemVa = v94;
        v15 = valid;
        goto LABEL_98;
      }
      v32 = v98;
LABEL_49:
      v38 = 48 * v27 - 0x220000000000LL;
      v39 = v38;
      v98 = v38;
      if ( _bittest64((const signed __int64 *)(v38 + 40), 0x28u) )
      {
        v82 = v27 & 0xFFFFFFFFFFFFFFF0uLL;
        if ( v32 != -1LL )
        {
          v82 = v32;
        }
        v39 = 48 * v82 - 0x220000000000LL;
        v98 = v39;
      }
      v40 = *(_QWORD *)(v39 + 40);
      v41 = MiGetPfnPriority(v39);
      v45 = v18 & 0xFFFFFFFFF8C07FFFuLL | HIWORD(v40) & 0x8000 | ((MiSearchNumaNodeTable(0xAAAAAAAAAAAAAAABuLL * ((v42 - v43) >> 4))[1] & 0x3F | ((unsigned __int64)(v41 & 7) << 8)) << 16);
      if ( (*(_BYTE *)(v38 + 35) & 0x40) != 0 || MiIsPageOnBadList(v38) )
      {
        v45 |= 0x80000000uLL;
      }
      v46 = *(_QWORD *)(v38 + 40);
      LOBYTE(v44) = (v46 & 0x10000000000LL) == 0;
      if ( ((unsigned __int8)v44 & ((v45 & 0x800000) == 0)) != 0 )
      {
        if ( (((unsigned __int64)v46 >> 60) & 7) != 1 )
        {
          if ( (MiGetWsleContents(v44, v97) & 0xF) == 8 )
          {
            v45 |= 0x400000uLL;
          }
          if ( *(__int64 *)(v38 + 40) < 0 )
          {
            PfnProtection = MiGetPfnProtection(v47, v48, v38);
            v18 = v45 & 0xFFFFFFFFFFFF8001uLL | (2 * (v50 & 7 | (8LL * (MmProtectToValue[PfnProtection] & 0x7FF))));
            v12 = (__int64)BugCheckParameter2;
            if ( (v7 & 4) != 0 )
            {
              v18 |= 0x40000000uLL;
            }
            else if ( (BugCheckParameter2[12] & 0x200000) == 0 )
            {
              ProtoPteAddress = MiGetProtoPteAddress((__int64)BugCheckParameter2, v105, 0, &v112);
              MappedSystemVa = v94;
              v15 = valid;
              v11 = 1LL;
              v13 = (__int64)v89;
              v16 = v91;
              v52 = ProtoPteAddress == (*(_QWORD *)(v38 + 8) | 0x8000000000000000uLL);
              v53 = v92;
              v17 = a2;
              if ( v52 )
              {
                v18 |= 0x40000000uLL;
              }
              goto LABEL_61;
            }
            goto LABEL_97;
          }
          v18 = v45 & 0xFFFFFFFFFFFF8001uLL | (16LL * (MmProtectToValue[(*(_DWORD *)(v38 + 16) >> 5) & 0x1F] & 0x7FF));
          v12 = (__int64)BugCheckParameter2;
          MappedSystemVa = v94;
          v15 = valid;
          v13 = (__int64)v89;
          v16 = v91;
          v17 = a2;
          if ( (BugCheckParameter2[12] & 0x2200000) == 0x2200000 )
          {
            v18 &= 0xFFFFFFF0FFFFFFFFuLL;
          }
LABEL_101:
          v53 = v92;
          goto LABEL_61;
        }
        if ( v46 >= 0 )
        {
          v12 = (__int64)BugCheckParameter2;
          if ( (unsigned int)MiIsPfnEnclave(v38) )
          {
            ValidAweProtection = (*(_DWORD *)(v38 + 16) >> 5) & 0x1F;
          }
          else
          {
            ValidAweProtection = MiGetValidAweProtection((__int64)BugCheckParameter2, v30);
          }
          v84 = v45 ^ ((unsigned __int16)v45 ^ (unsigned __int16)(16 * MmProtectToValue[ValidAweProtection])) & 0x7FF0;
          if ( (BugCheckParameter2[12] & 0x2200000) == 0x2200000 )
          {
            v84 &= 0xFFFFFFF0FFFFFFFFuLL;
          }
          v18 = v84 | 0x400000;
          goto LABEL_97;
        }
      }
      v12 = (__int64)BugCheckParameter2;
      v85 = v45 ^ ((unsigned __int16)v45 ^ (unsigned __int16)(16
                                                            * MmProtectToValue[(unsigned int)MiGetProtectionFromPte(
                                                                                               (ULONG_PTR)BugCheckParameter2,
                                                                                               v30)])) & 0x7FF0;
      if ( (BugCheckParameter2[12] & 0x2200000) == 0x2200000 )
      {
        v85 &= 0xFFFFFFF0FFFFFFFFuLL;
      }
      v18 = v85 | 0x400000;
      v86 = v18;
      MappedSystemVa = v94;
      v15 = valid;
      v11 = 1LL;
      v13 = (__int64)v89;
      v16 = v91;
      if ( *(__int64 *)(v98 + 40) < 0 )
      {
        v87 = 7;
        if ( (*(_QWORD *)(v98 + 24) & 0x3FFFFFFFFFFFFFFFuLL) < 7 )
        {
          v87 = *(_BYTE *)(v98 + 24);
        }
        v18 = v86 & 0xFFFFFFFFFFFFFFF1uLL | (2 * (v87 & 7 | 0x20000000LL));
      }
LABEL_100:
      v17 = a2;
      goto LABEL_101;
    }
    if ( (v33 & 0x400) != 0 )
    {
      v12 = (__int64)BugCheckParameter2;
      goto LABEL_85;
    }
    if ( (v33 & 0x800) != 0 )
    {
      v70 = MiLockTransitionLeafPageEx(v24, 0LL, 0);
      if ( v70 )
      {
        v61 = v70 + 0x220000000000LL;
        goto LABEL_107;
      }
      goto LABEL_111;
    }
    if ( (unsigned int)MiGetPagingFileOffset((unsigned __int64)&v104) )
    {
      goto LABEL_182;
    }
    if ( v34 )
    {
      goto LABEL_96;
    }
LABEL_115:
    v12 = (__int64)BugCheckParameter2;
    if ( (BugCheckParameter2[12] & 0x200000) != 0 && (v7 & 4) == 0 )
    {
      goto LABEL_97;
    }
LABEL_85:
    v57 = 0LL;
    if ( (v7 & 4) != 0 )
    {
      v57 = qword_140C65AF0;
      if ( v107 == 2147352576 )
      {
        v57 = qword_140C65AE8[0];
      }
LABEL_89:
      v58 = v57;
      goto LABEL_90;
    }
    if ( (*(_DWORD *)(v12 + 48) & 0x200000) != 0 )
    {
      if ( qword_140C65C00 )
      {
        if ( (v30 & 0x10) != 0 )
        {
LABEL_180:
          v30 &= ~0x10uLL;
          goto LABEL_181;
        }
        v30 &= ~qword_140C65C00;
      }
    }
    else
    {
      v57 = MiGetProtoPteAddress(v12, v105, 0, &v112);
      if ( !v30 || MiIsPrototypePteVadLookup(v30) )
      {
        goto LABEL_89;
      }
      if ( qword_140C65C00 )
      {
        if ( (v30 & 0x10) != 0 )
        {
          goto LABEL_180;
        }
        v30 &= ~qword_140C65C00;
      }
    }
LABEL_181:
    v58 = v30 >> 16;
LABEL_90:
    if ( !v58 )
    {
      goto LABEL_97;
    }
    v18 |= 0x8000uLL;
    v100 = v18;
    if ( v58 == v57 )
    {
      v18 |= 0x40000000uLL;
      v100 = v18;
    }
    if ( ((v58 ^ v91) & 0xFFFFFFFFFFFFF000uLL) != 0 )
    {
      if ( valid )
      {
        MiUnlockPageTableInternal((__int64)v89, valid);
        valid = 0LL;
      }
      v91 = MiLockProtoPage(v58, v91, v88);
LABEL_111:
      v15 = valid;
      goto LABEL_112;
    }
    v59 = MiLockLeafPage((__int64 *)v58, 0);
    v60 = *(_QWORD *)v58;
    v104 = *(_QWORD *)v58;
    if ( v59 )
    {
      v61 = v59 + 0x220000000000LL;
LABEL_107:
      MiQueryPfn(0xAAAAAAAAAAAAAAABuLL * (v61 >> 4), (__int64)&v99);
      _InterlockedAnd64((volatile signed __int64 *)(v62 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      v18 = v100;
      goto LABEL_96;
    }
    if ( (v60 & 0x400) != 0 || (v60 & 0x800) != 0 || !MiInvalidPteConforms(v60) )
    {
      goto LABEL_96;
    }
    if ( (unsigned int)MiGetPagingFileOffset((unsigned __int64)&v104) )
    {
LABEL_182:
      v18 = v18 & 0xFFFFFFFFFF3FFFFFuLL | 0x800000;
      goto LABEL_96;
    }
    MappedSystemVa = v94;
    v15 = valid;
    v11 = 1LL;
    v53 = v92;
    v13 = (__int64)v89;
    v16 = v91;
    v17 = a2;
    v52 = v60 == 0;
    v12 = (__int64)BugCheckParameter2;
    if ( v52 )
    {
      v18 = 0LL;
    }
LABEL_61:
    if ( (v17 & 0x40000000) != 0 )
    {
      if ( ((unsigned __int8)v18 & (unsigned __int8)v11) != 0 )
      {
        if ( (v18 & 0x40000000) != 0 )
        {
          v18 = v18 & 0xFFFFFFFFF8C0FFF1uLL | 0xE;
        }
      }
      else if ( (v18 & 0x40000000) != 0 )
      {
        v18 &= 0xFFFFFFFFF03FFFFFuLL;
      }
    }
    MappedSystemVa[1] = v18;
    MappedSystemVa += 2;
    v94 = MappedSystemVa;
    v101 = MappedSystemVa;
    v92 = v53 - v11;
    if ( v53 == v11 )
    {
      v54 = 0;
      goto LABEL_64;
    }
    v14 = v88;
  }
  v54 = v96;
  if ( v96 != -1073741558 )
  {
    v12 = 0LL;
LABEL_98:
    v11 = 1LL;
    goto LABEL_99;
  }
LABEL_64:
  if ( v88 != 17 )
  {
    if ( v15 )
    {
      MiUnlockPageTableInternal((__int64)v89, v15);
    }
    MiUnlockWorkingSetShared((__int64)v89, v88);
  }
  if ( v91 )
  {
    MiLockProtoPage(0LL, v91, 0x11u);
  }
  if ( BugCheckParameter2 )
  {
    MiUnlockAndDereferenceVadShared(BugCheckParameter2);
  }
  if ( (v7 & 1) != 0 )
  {
    KiUnstackDetachProcess((__int64 *)v113, 0);
  }
  v55 = P;
  if ( P )
  {
    MmUnlockPages((PMDL)P);
    ExFreePoolWithTag(v55, 0);
  }
  else
  {
    memmove(v108, Src, ((char *)MappedSystemVa - Src) & 0xFFFFFFFFFFFFFFF0uLL);
  }
  return v54;
}
