/*
 * XREFs of MiCreatePagingFileMap
 * Callers:
 *     MiCreateSection
 * Callees:
 *     __security_check_cookie
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     memset
 *     MiAllocateAweInfo
 *     MiAllocateLargeZeroPages
 *     MiAllocatePool
 *     MiChargeCommit
 *     MiChargeResident
 *     MiDeleteSectionAwe
 *     MiFreeLargeZeroPages
 *     MiInitializeLargePfnList
 *     MiInitializePrototypePtes
 *     MiLogSectionCreate
 *     MiReturnCommit
 *     MiReturnResident
 *     MiUpdateControlAreaCommitCount
 *     MiUpdateLargePageSectionPfns
 *     MiUpdateSystemProtoPtesTree
 *     MiValidateUserPhysicalExternalFlags
 *     MmLockPreChargedPagedPool
 *     MmObtainChargesToLockPagedPool
 *     MmReturnChargesToLockPagedPool
 *     SeSinglePrivilegeCheck
 */

__int64 __fastcall MiCreatePagingFileMap(__int64 a1)
{
  int v2; // esi
  __int64 v3; // r9
  char v4; // di
  int v5; // r13d
  unsigned __int64 v6; // r15
  unsigned __int64 v7; // r15
  struct _KTHREAD *CurrentThread; // r12
  volatile signed __int64 **v9; // rax
  volatile signed __int64 *v10; // rdi
  __int64 v11; // rcx
  char *Pool; // rbx
  _QWORD *v13; // rax
  _QWORD *v14; // r12
  __int16 v15; // dx
  int v16; // ecx
  int v17; // eax
  __int16 v18; // ax
  __int64 v19; // r11
  unsigned __int64 v20; // r10
  unsigned __int64 v21; // rcx
  char *v22; // r8
  char *v23; // r9
  unsigned __int64 v24; // rax
  __int16 v25; // dx
  __int16 v26; // dx
  PVOID v27; // rax
  __int64 v28; // rax
  __int64 v29; // rax
  bool v30; // zf
  unsigned __int64 v32; // r12
  __int16 v33; // ax
  volatile signed __int64 *v34; // rax
  int v35; // eax
  int v36; // eax
  _DWORD *v37; // r12
  __int64 v38; // rax
  __int64 v39; // rcx
  int v40; // r8d
  char v41; // dl
  char v42; // cl
  char v43; // r8
  unsigned __int64 v44; // r14
  char *v45; // rsi
  __int64 v46; // r8
  __int64 v47; // r9
  char *v48; // rsi
  char *v49; // rdi
  int v50; // eax
  __int64 v51; // r15
  __int64 v52; // rcx
  _QWORD *v53; // rax
  __int64 *v54; // rax
  __int64 v55; // rdx
  __int64 v56; // rdi
  char v57; // [rsp+30h] [rbp-D0h]
  char v58; // [rsp+31h] [rbp-CFh]
  PVOID P; // [rsp+38h] [rbp-C8h]
  char *Pa; // [rsp+38h] [rbp-C8h]
  unsigned __int64 v61; // [rsp+40h] [rbp-C0h]
  volatile signed __int64 *v62; // [rsp+48h] [rbp-B8h]
  unsigned __int64 v63; // [rsp+50h] [rbp-B0h]
  _DWORD *v64; // [rsp+50h] [rbp-B0h]
  unsigned __int64 v65; // [rsp+50h] [rbp-B0h]
  struct _KTHREAD *v66; // [rsp+58h] [rbp-A8h]
  __int64 v67; // [rsp+58h] [rbp-A8h]
  unsigned __int64 v68; // [rsp+60h] [rbp-A0h]
  unsigned int v69; // [rsp+68h] [rbp-98h]
  __int64 v70; // [rsp+70h] [rbp-90h]
  char *v71; // [rsp+78h] [rbp-88h]
  __int64 v72; // [rsp+78h] [rbp-88h]
  unsigned __int64 v73; // [rsp+80h] [rbp-80h]
  __int64 v74; // [rsp+88h] [rbp-78h]
  char *v75; // [rsp+90h] [rbp-70h]
  __int64 v76; // [rsp+98h] [rbp-68h] BYREF
  __int64 v77; // [rsp+A0h] [rbp-60h]
  _QWORD v78[10]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v79[12]; // [rsp+100h] [rbp+0h] BYREF

  memset(v79, 0, sizeof(v79));
  memset(v78, 0, sizeof(v78));
  v2 = *(_DWORD *)(a1 + 16);
  if ( (v2 & 0x1000000) != 0 )
  {
    return 3221225504LL;
  }
  MiInitializeLargePfnList(v79);
  v4 = *(_BYTE *)(a1 + 192);
  v58 = v4;
  if ( v4 )
  {
    if ( (int)MiValidateUserPhysicalExternalFlags(v2) < 0 )
    {
      return 3221225485LL;
    }
    if ( (*(_DWORD *)(a1 + 28) & 7) != 4 )
    {
      return 3221225541LL;
    }
    if ( (*(_DWORD *)(a1 + 32) & 7) != 4 )
    {
      return 3221225485LL;
    }
    v5 = v2 & 0x8000000;
  }
  else
  {
    if ( v2 >= 0 )
    {
      if ( (v2 & 0x20000) == 0 )
      {
        v5 = v2 & 0x8000000;
        goto LABEL_6;
      }
      return 3221225716LL;
    }
    v5 = v2 & 0x8000000;
    if ( (v2 & 0x8000000) == 0 )
    {
      return 3221225716LL;
    }
  }
  if ( !SeSinglePrivilegeCheck(SeLockMemoryPrivilege, *(_BYTE *)(a1 + 72)) )
  {
    return 3221225569LL;
  }
LABEL_6:
  v6 = *(_QWORD *)(a1 + 152);
  if ( v4 )
  {
    if ( v6 )
    {
      return 3221225714LL;
    }
    v7 = 1LL;
  }
  else
  {
    if ( !v6 )
    {
      return 3221225714LL;
    }
    if ( v6 > (-(__int64)(v5 != 0) & 0xFFFFF001000uLL) - 4096 )
    {
      return 3221225536LL;
    }
    v7 = (v6 + 4095) >> 12;
  }
  CurrentThread = KeGetCurrentThread();
  v76 = 0LL;
  v70 = 0LL;
  v9 = *(volatile signed __int64 ***)(a1 + 176);
  v57 = 0;
  v66 = CurrentThread;
  if ( v9 )
  {
    v34 = *v9;
    v62 = v34;
    v10 = v34;
    if ( v34 != (volatile signed __int64 *)&MiSystemPartition )
    {
      v62 = v34;
      if ( (*((_DWORD *)v34 + 1) & 0x80u) != 0 )
      {
        return 3221225659LL;
      }
    }
  }
  else
  {
    v10 = (volatile signed __int64 *)&MiSystemPartition;
    v62 = (volatile signed __int64 *)&MiSystemPartition;
  }
  if ( !v5 )
  {
    goto LABEL_17;
  }
  if ( (v2 & 0x80000) != 0 && (v7 & 0xF) != 0 || v2 < 0 && (v7 & 0x1FF) != 0 )
  {
    return 3221225714LL;
  }
  if ( !(unsigned int)MiChargeCommit((__int64)v10, v7, 0LL, v3) )
  {
    return 3221225773LL;
  }
  if ( v2 < 0 )
  {
    if ( !(unsigned int)MiChargeResident((void *)v10, v7, 0LL) )
    {
      goto LABEL_121;
    }
    v35 = *(_DWORD *)(a1 + 172);
    v57 = 1;
    v36 = v35 ? v35 - 1 : *(_DWORD *)(KiProcessorBlock[CurrentThread->IdealProcessor] + 33364);
    v78[5] = -1LL;
    LODWORD(v78[4]) = v36;
    HIDWORD(v78[4]) = *(_DWORD *)(a1 + 32);
    v78[2] = v7;
    v78[3] = 512LL;
    v78[9] = v79;
    v37 = (_DWORD *)(qword_140C65B58 + 4LL * v36 * (unsigned int)(unsigned __int16)KeNumberNodes);
    v64 = &v37[(unsigned __int16)KeNumberNodes];
    v78[1] = v10;
    MiAllocateLargeZeroPages(v78);
    v38 = v78[8];
    v39 = v78[2];
    v62 = v10;
    if ( v78[8] != v78[2] )
    {
      v62 = v10;
      do
      {
        if ( ++v37 == v64 )
        {
          break;
        }
        LODWORD(v78[4]) = *v37;
        MiAllocateLargeZeroPages(v78);
        v38 = v78[8];
        v39 = v78[2];
      }
      while ( v78[8] != v78[2] );
      if ( v38 != v39 )
      {
        goto LABEL_121;
      }
    }
    v70 = v79[2];
  }
LABEL_17:
  P = 0LL;
  if ( (v2 & 0x88000000) == 0x8000000 )
  {
    v73 = v7;
    v11 = 1LL;
LABEL_19:
    v61 = v11;
    goto LABEL_20;
  }
  v32 = (unsigned __int64)(((v2 >> 31) & 0x100000u) + 0x100000) >> 3;
  v73 = v32;
  v11 = v7 / v32;
  v61 = v7 / v32;
  if ( v7 % v32 )
  {
    ++v11;
    goto LABEL_19;
  }
LABEL_20:
  Pool = (char *)MiAllocatePool(64LL, 88 * v11 + 128, 0x61436D4Du);
  if ( !Pool )
  {
    goto LABEL_120;
  }
  v13 = MiAllocatePool(256LL, 0x50uLL, 0x6765534Du);
  v14 = v13;
  if ( !v13 )
  {
LABEL_109:
    v44 = 0LL;
    if ( v61 )
    {
      goto LABEL_110;
    }
    goto LABEL_116;
  }
  v13[9] = 0LL;
  v15 = (*((_WORD *)Pool + 30) ^ *(_WORD *)v10) & 0x3FF;
  *(_QWORD *)Pool = v13;
  *((_WORD *)Pool + 30) ^= v15;
  *((_DWORD *)Pool + 24) = v61;
  *((_QWORD *)Pool + 2) = Pool + 8;
  *((_QWORD *)Pool + 1) = Pool + 8;
  v16 = *((_DWORD *)Pool + 14);
  *((_QWORD *)Pool + 14) = 1LL;
  *((_QWORD *)Pool + 3) = 1LL;
  *((_QWORD *)Pool + 6) = 1LL;
  if ( (v2 & 0x200000) != 0 )
  {
    v16 |= 0x40u;
    *((_DWORD *)Pool + 14) = v16;
  }
  if ( (v2 & 0x4000000) != 0 )
  {
    v16 |= 0x1000u;
    *((_DWORD *)Pool + 14) = v16;
  }
  if ( v5 )
  {
    v16 |= 0x2000u;
    *((_DWORD *)Pool + 14) = v16;
  }
  if ( (v2 & 0x80000) != 0 )
  {
    v16 |= 0x80000000;
    *((_DWORD *)Pool + 14) = v16;
  }
  v17 = *(_DWORD *)(a1 + 172);
  *((_QWORD *)Pool + 13) = 0LL;
  *((_DWORD *)Pool + 14) = v16 ^ (v16 ^ (v17 << 20)) & 0x7F00000;
  memset(v14, 0, 0x48uLL);
  if ( (v2 & 0x10000000) != 0 )
  {
    v33 = 0x8000;
  }
  else
  {
    if ( (v2 & 0x40000000) == 0 )
    {
      goto LABEL_32;
    }
    v33 = 0x4000;
  }
  *((_WORD *)v14 + 6) |= v33;
LABEL_32:
  *((_BYTE *)v14 + 14) ^= (*((_BYTE *)v14 + 14) ^ (2 * *(_BYTE *)(a1 + 32))) & 0x3E;
  *((_DWORD *)v14 + 12) = KeGetCurrentThread()->ApcState.Process[1].Header.WaitListHead.Flink;
  v14[3] = v7 << 12;
  v18 = (*((_WORD *)v14 + 6) ^ WORD2(v7)) & 0x3FF;
  *v14 = Pool;
  *((_WORD *)v14 + 6) ^= v18;
  *((_DWORD *)v14 + 2) = v7;
  if ( v58 )
  {
    v40 = *(_DWORD *)(a1 + 16);
    if ( (v40 & 0x20000) != 0 )
    {
      v41 = 4;
    }
    else if ( v40 >= 0 )
    {
      v41 = (v40 & 0x80000) != 0;
    }
    else
    {
      v41 = 2;
    }
    v42 = v41 | 0x40;
    if ( (v40 & 0x10000) == 0 )
    {
      v42 = v41;
    }
    if ( (v40 & 0x10000000) != 0 )
    {
      v42 |= 0x20u;
    }
    else if ( (v40 & 0x40000000) != 0 )
    {
      v42 |= 0x10u;
    }
    v43 = v42 | 8;
    if ( (*(_DWORD *)(a1 + 196) & 1) == 0 )
    {
      v43 = v42;
    }
    if ( (int)MiAllocateAweInfo((__int64)Pool, 0, v43, *(_BYTE *)(a1 + 72), &v76) < 0 )
    {
      goto LABEL_109;
    }
  }
  v19 = 0LL;
  v20 = 0LL;
  v74 = 0LL;
  v21 = v7;
  v22 = Pool + 128;
  v23 = Pool + 128;
  v68 = v7;
  v75 = Pool + 128;
  v63 = 0LL;
  if ( !v61 )
  {
LABEL_41:
    *((_QWORD *)v23 + 2) = 0LL;
    v14[8] = P;
    if ( v5 )
    {
      --v66->SpecialApcDisable;
      v29 = KeAbPreAcquire(v14 + 5, 0LL, 0LL);
      v72 = v29;
      if ( _interlockedbittestandset64((volatile signed __int32 *)v14 + 10, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(v14 + 5, v29, v14 + 5);
        v29 = v72;
      }
      if ( v29 )
      {
        *(_BYTE *)(v29 + 18) = 1;
      }
      MiUpdateControlAreaCommitCount((__int64)Pool, v7);
      if ( (_InterlockedExchangeAdd64(v14 + 5, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock(v14 + 5);
      }
      KeAbPostRelease((ULONG_PTR)(v14 + 5));
      v30 = v66->SpecialApcDisable++ == -1;
      if ( v30 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v66->ApcState.ApcListHead[0].Flink != &v66->152 )
      {
        KiCheckForKernelApcDelivery(v66, 1LL);
      }
      if ( v2 < 0 )
      {
        v65 = 0LL;
        *((_WORD *)v14 + 6) |= 0x1000u;
        *((_DWORD *)Pool + 23) |= 0x10000u;
        if ( v61 )
        {
          v48 = Pool + 176;
          do
          {
            v49 = (char *)*((_QWORD *)v48 - 5);
            Pa = v49;
            MmLockPreChargedPagedPool((unsigned __int64)v49, 8LL * *((unsigned int *)v48 - 1));
            v50 = *(_DWORD *)v48 & 0x3FFFFFFF | 0x40000000;
            *(_DWORD *)v48 = v50;
            if ( v70 )
            {
              --v70;
              *(_DWORD *)v48 = v50 & 0x3FFFFFFF | 0x80000000;
            }
            memset(v49, 0, 8LL * *((unsigned int *)v48 - 1));
            MiUpdateSystemProtoPtesTree((unsigned __int64 *)v48 + 1, 1);
            v51 = 0LL;
            v67 = 0LL;
            if ( *((_DWORD *)v48 - 1) )
            {
              do
              {
                v52 = 0LL;
                v53 = v79;
                while ( (_QWORD *)*v53 == v53 )
                {
                  v52 = (unsigned int)(v52 + 1);
                  v53 += 3;
                  if ( (unsigned int)v52 >= 4 )
                  {
                    goto LABEL_141;
                  }
                }
                v54 = &v79[3 * v52];
                v51 = *v54;
                if ( *(__int64 **)(*v54 + 8) != v54 || (v55 = *(_QWORD *)v51, *(_QWORD *)(*(_QWORD *)v51 + 8LL) != v51) )
                {
                  __fastfail(3u);
                }
                *v54 = v55;
                *(_QWORD *)(v55 + 8) = v54;
                --v79[3 * v52 + 2];
LABEL_141:
                v56 = MiLargePageSizes[(unsigned int)v52];
                MiUpdateLargePageSectionPfns(v51, (unsigned __int64)Pa, *(_DWORD *)(a1 + 32));
                v67 += v56;
                Pa += 8 * v56;
              }
              while ( v67 != *((_DWORD *)v48 - 1) );
            }
            v48 += 88;
            ++v65;
          }
          while ( v65 < v61 );
          v10 = v62;
        }
      }
      else
      {
        MiInitializePrototypePtes(*((_QWORD *)Pool + 17), v7, (unsigned __int16 *)Pool + 64, 1);
        MiUpdateSystemProtoPtesTree((unsigned __int64 *)Pool + 23, 1);
      }
    }
    *(_QWORD *)(a1 + 64) = Pool;
    _InterlockedAdd64(v10 + 178, 1uLL);
    *(_DWORD *)a1 |= 4u;
    *(_QWORD *)(a1 + 128) = _InterlockedCompareExchange64(v14 + 3, -1LL, -1LL);
    if ( (DWORD1(PerfGlobalGroupMask) & 0x400001) != 0 )
    {
      MiLogSectionCreate((__int64 *)Pool, 1);
    }
    return 0LL;
  }
  while ( 1 )
  {
    v23 = v22;
    v24 = *((_QWORD *)v22 + 10) & 0xFFFFFFFFFFFFFFF9uLL;
    *(_QWORD *)v22 = Pool;
    v71 = v22;
    *((_QWORD *)v22 + 10) = v24 | 1;
    v25 = (*((_WORD *)v22 + 16) ^ (2 * *(_WORD *)(a1 + 32))) & 0x3E;
    *((_DWORD *)v22 + 9) = v19;
    v26 = *((_WORD *)v22 + 16) ^ v25;
    if ( v68 > v73 )
    {
      v21 = v73;
    }
    v68 -= v21;
    *((_DWORD *)v22 + 11) = v21;
    *((_WORD *)v22 + 16) = v26 & 0x3F | (WORD2(v19) << 6);
    v77 = 8 * v21;
    if ( v5 )
    {
      break;
    }
LABEL_40:
    v28 = *((unsigned int *)v22 + 11);
    v22 += 88;
    v19 += v28;
    ++v20;
    v74 = v19;
    v75 = v22;
    *((_QWORD *)v23 + 2) = v22;
    v63 = v20;
    if ( v20 >= v61 )
    {
      goto LABEL_41;
    }
    v21 = v68;
  }
  v27 = MiAllocatePool(274LL, 8 * v21, 0x74536D4Du);
  P = v27;
  if ( !v27 )
  {
    goto LABEL_128;
  }
  if ( v2 >= 0 )
  {
LABEL_39:
    v22 = v75;
    v23 = v71;
    v20 = v63;
    v19 = v74;
    *((_QWORD *)v75 + 1) = v27;
    goto LABEL_40;
  }
  if ( MmObtainChargesToLockPagedPool((__int16)v27, v77) )
  {
    v27 = P;
    goto LABEL_39;
  }
  ExFreePoolWithTag(P, 0);
LABEL_128:
  v44 = 0LL;
LABEL_110:
  v69 = v2 & 0x88000000;
  v45 = Pool + 136;
  do
  {
    if ( !*(_QWORD *)v45 )
    {
      break;
    }
    if ( v69 == -2013265920 )
    {
      MmReturnChargesToLockPagedPool(*(_QWORD *)v45, 8LL * *((unsigned int *)v45 + 9));
    }
    ExFreePoolWithTag(*(PVOID *)v45, 0);
    v45 += 88;
    ++v44;
  }
  while ( v44 < v61 );
  v10 = v62;
LABEL_116:
  if ( v76 )
  {
    MiDeleteSectionAwe((__int64)Pool);
  }
  ExFreePoolWithTag(Pool, 0);
  if ( v14 )
  {
    ExFreePoolWithTag(v14, 0);
  }
LABEL_120:
  if ( v5 )
  {
LABEL_121:
    MiFreeLargeZeroPages((unsigned __int64)v10, (__int64)v79, 0);
    if ( v57 )
    {
      MiReturnResident((__int64)v10, v7);
    }
    MiReturnCommit((__int64)v10, v7, v46, v47);
  }
  return 3221225626LL;
}
