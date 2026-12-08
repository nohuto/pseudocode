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
  char v3; // di
  int v4; // r13d
  unsigned __int64 v5; // r15
  unsigned __int64 v6; // r15
  struct _KTHREAD *CurrentThread; // r12
  volatile signed __int64 **v8; // rax
  volatile signed __int64 *v9; // rdi
  __int64 v10; // rcx
  char *Pool; // rbx
  _QWORD *v12; // rax
  _QWORD *v13; // r12
  __int16 v14; // dx
  int v15; // ecx
  int v16; // eax
  __int16 v17; // ax
  __int64 v18; // r11
  unsigned __int64 v19; // r10
  unsigned __int64 v20; // rcx
  char *v21; // r8
  char *v22; // r9
  unsigned __int64 v23; // rax
  __int16 v24; // dx
  __int16 v25; // dx
  PVOID v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  bool v29; // zf
  unsigned __int64 v31; // r12
  __int16 v32; // ax
  volatile signed __int64 *v33; // rax
  int v34; // eax
  int v35; // eax
  _DWORD *v36; // r12
  __int64 v37; // rax
  __int64 v38; // rcx
  int v39; // r8d
  char v40; // dl
  char v41; // cl
  char v42; // r8
  unsigned __int64 v43; // r14
  char *v44; // rsi
  char *v45; // rsi
  char *v46; // rdi
  int v47; // eax
  __int64 v48; // r15
  __int64 v49; // rcx
  _QWORD *v50; // rax
  __int64 *v51; // rax
  __int64 v52; // rdx
  __int64 v53; // rdi
  char v54; // [rsp+30h] [rbp-D0h]
  char v55; // [rsp+31h] [rbp-CFh]
  PVOID P; // [rsp+38h] [rbp-C8h]
  char *Pa; // [rsp+38h] [rbp-C8h]
  unsigned __int64 v58; // [rsp+40h] [rbp-C0h]
  volatile signed __int64 *v59; // [rsp+48h] [rbp-B8h]
  unsigned __int64 v60; // [rsp+50h] [rbp-B0h]
  _DWORD *v61; // [rsp+50h] [rbp-B0h]
  unsigned __int64 v62; // [rsp+50h] [rbp-B0h]
  struct _KTHREAD *v63; // [rsp+58h] [rbp-A8h]
  __int64 v64; // [rsp+58h] [rbp-A8h]
  unsigned __int64 v65; // [rsp+60h] [rbp-A0h]
  unsigned int v66; // [rsp+68h] [rbp-98h]
  __int64 v67; // [rsp+70h] [rbp-90h]
  char *v68; // [rsp+78h] [rbp-88h]
  __int64 v69; // [rsp+78h] [rbp-88h]
  unsigned __int64 v70; // [rsp+80h] [rbp-80h]
  __int64 v71; // [rsp+88h] [rbp-78h]
  char *v72; // [rsp+90h] [rbp-70h]
  __int64 v73; // [rsp+98h] [rbp-68h] BYREF
  __int64 v74; // [rsp+A0h] [rbp-60h]
  _QWORD v75[10]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v76[12]; // [rsp+100h] [rbp+0h] BYREF

  memset(v76, 0, sizeof(v76));
  memset(v75, 0, sizeof(v75));
  v2 = *(_DWORD *)(a1 + 16);
  if ( (v2 & 0x1000000) != 0 )
  {
    return 3221225504LL;
  }
  MiInitializeLargePfnList(v76);
  v3 = *(_BYTE *)(a1 + 192);
  v55 = v3;
  if ( v3 )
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
    v4 = v2 & 0x8000000;
  }
  else
  {
    if ( v2 >= 0 )
    {
      if ( (v2 & 0x20000) == 0 )
      {
        v4 = v2 & 0x8000000;
        goto LABEL_6;
      }
      return 3221225716LL;
    }
    v4 = v2 & 0x8000000;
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
  v5 = *(_QWORD *)(a1 + 152);
  if ( v3 )
  {
    if ( v5 )
    {
      return 3221225714LL;
    }
    v6 = 1LL;
  }
  else
  {
    if ( !v5 )
    {
      return 3221225714LL;
    }
    if ( v5 > (-(__int64)(v4 != 0) & 0xFFFFF001000uLL) - 4096 )
    {
      return 3221225536LL;
    }
    v6 = (v5 + 4095) >> 12;
  }
  CurrentThread = KeGetCurrentThread();
  v73 = 0LL;
  v67 = 0LL;
  v8 = *(volatile signed __int64 ***)(a1 + 176);
  v54 = 0;
  v63 = CurrentThread;
  if ( v8 )
  {
    v33 = *v8;
    v59 = v33;
    v9 = v33;
    if ( v33 != (volatile signed __int64 *)&MiSystemPartition )
    {
      v59 = v33;
      if ( (*((_DWORD *)v33 + 1) & 0x80u) != 0 )
      {
        return 3221225659LL;
      }
    }
  }
  else
  {
    v9 = (volatile signed __int64 *)&MiSystemPartition;
    v59 = (volatile signed __int64 *)&MiSystemPartition;
  }
  if ( !v4 )
  {
    goto LABEL_17;
  }
  if ( (v2 & 0x80000) != 0 && (v6 & 0xF) != 0 || v2 < 0 && (v6 & 0x1FF) != 0 )
  {
    return 3221225714LL;
  }
  if ( !(unsigned int)MiChargeCommit((__int64)v9, v6, 0) )
  {
    return 3221225773LL;
  }
  if ( v2 < 0 )
  {
    if ( !(unsigned int)MiChargeResident((void *)v9, v6, 0LL) )
    {
      goto LABEL_121;
    }
    v34 = *(_DWORD *)(a1 + 172);
    v54 = 1;
    v35 = v34 ? v34 - 1 : *(_DWORD *)(KiProcessorBlock[CurrentThread->IdealProcessor] + 33364);
    v75[5] = -1LL;
    LODWORD(v75[4]) = v35;
    HIDWORD(v75[4]) = *(_DWORD *)(a1 + 32);
    v75[2] = v6;
    v75[3] = 512LL;
    v75[9] = v76;
    v36 = (_DWORD *)(qword_140C65B58 + 4LL * v35 * (unsigned int)(unsigned __int16)KeNumberNodes);
    v61 = &v36[(unsigned __int16)KeNumberNodes];
    v75[1] = v9;
    MiAllocateLargeZeroPages(v75);
    v37 = v75[8];
    v38 = v75[2];
    v59 = v9;
    if ( v75[8] != v75[2] )
    {
      v59 = v9;
      do
      {
        if ( ++v36 == v61 )
        {
          break;
        }
        LODWORD(v75[4]) = *v36;
        MiAllocateLargeZeroPages(v75);
        v37 = v75[8];
        v38 = v75[2];
      }
      while ( v75[8] != v75[2] );
      if ( v37 != v38 )
      {
        goto LABEL_121;
      }
    }
    v67 = v76[2];
  }
LABEL_17:
  P = 0LL;
  if ( (v2 & 0x88000000) == 0x8000000 )
  {
    v70 = v6;
    v10 = 1LL;
LABEL_19:
    v58 = v10;
    goto LABEL_20;
  }
  v31 = (unsigned __int64)(((v2 >> 31) & 0x100000u) + 0x100000) >> 3;
  v70 = v31;
  v10 = v6 / v31;
  v58 = v6 / v31;
  if ( v6 % v31 )
  {
    ++v10;
    goto LABEL_19;
  }
LABEL_20:
  Pool = (char *)MiAllocatePool(64LL, 88 * v10 + 128, 0x61436D4Du);
  if ( !Pool )
  {
    goto LABEL_120;
  }
  v12 = MiAllocatePool(256LL, 0x50uLL, 0x6765534Du);
  v13 = v12;
  if ( !v12 )
  {
LABEL_109:
    v43 = 0LL;
    if ( v58 )
    {
      goto LABEL_110;
    }
    goto LABEL_116;
  }
  v12[9] = 0LL;
  v14 = (*((_WORD *)Pool + 30) ^ *(_WORD *)v9) & 0x3FF;
  *(_QWORD *)Pool = v12;
  *((_WORD *)Pool + 30) ^= v14;
  *((_DWORD *)Pool + 24) = v58;
  *((_QWORD *)Pool + 2) = Pool + 8;
  *((_QWORD *)Pool + 1) = Pool + 8;
  v15 = *((_DWORD *)Pool + 14);
  *((_QWORD *)Pool + 14) = 1LL;
  *((_QWORD *)Pool + 3) = 1LL;
  *((_QWORD *)Pool + 6) = 1LL;
  if ( (v2 & 0x200000) != 0 )
  {
    v15 |= 0x40u;
    *((_DWORD *)Pool + 14) = v15;
  }
  if ( (v2 & 0x4000000) != 0 )
  {
    v15 |= 0x1000u;
    *((_DWORD *)Pool + 14) = v15;
  }
  if ( v4 )
  {
    v15 |= 0x2000u;
    *((_DWORD *)Pool + 14) = v15;
  }
  if ( (v2 & 0x80000) != 0 )
  {
    v15 |= 0x80000000;
    *((_DWORD *)Pool + 14) = v15;
  }
  v16 = *(_DWORD *)(a1 + 172);
  *((_QWORD *)Pool + 13) = 0LL;
  *((_DWORD *)Pool + 14) = v15 ^ (v15 ^ (v16 << 20)) & 0x7F00000;
  memset(v13, 0, 0x48uLL);
  if ( (v2 & 0x10000000) != 0 )
  {
    v32 = 0x8000;
  }
  else
  {
    if ( (v2 & 0x40000000) == 0 )
    {
      goto LABEL_32;
    }
    v32 = 0x4000;
  }
  *((_WORD *)v13 + 6) |= v32;
LABEL_32:
  *((_BYTE *)v13 + 14) ^= (*((_BYTE *)v13 + 14) ^ (2 * *(_BYTE *)(a1 + 32))) & 0x3E;
  *((_DWORD *)v13 + 12) = KeGetCurrentThread()->ApcState.Process[1].Header.WaitListHead.Flink;
  v13[3] = v6 << 12;
  v17 = (*((_WORD *)v13 + 6) ^ WORD2(v6)) & 0x3FF;
  *v13 = Pool;
  *((_WORD *)v13 + 6) ^= v17;
  *((_DWORD *)v13 + 2) = v6;
  if ( v55 )
  {
    v39 = *(_DWORD *)(a1 + 16);
    if ( (v39 & 0x20000) != 0 )
    {
      v40 = 4;
    }
    else if ( v39 >= 0 )
    {
      v40 = (v39 & 0x80000) != 0;
    }
    else
    {
      v40 = 2;
    }
    v41 = v40 | 0x40;
    if ( (v39 & 0x10000) == 0 )
    {
      v41 = v40;
    }
    if ( (v39 & 0x10000000) != 0 )
    {
      v41 |= 0x20u;
    }
    else if ( (v39 & 0x40000000) != 0 )
    {
      v41 |= 0x10u;
    }
    v42 = v41 | 8;
    if ( (*(_DWORD *)(a1 + 196) & 1) == 0 )
    {
      v42 = v41;
    }
    if ( (int)MiAllocateAweInfo((__int64)Pool, 0, v42, *(_BYTE *)(a1 + 72), &v73) < 0 )
    {
      goto LABEL_109;
    }
  }
  v18 = 0LL;
  v19 = 0LL;
  v71 = 0LL;
  v20 = v6;
  v21 = Pool + 128;
  v22 = Pool + 128;
  v65 = v6;
  v72 = Pool + 128;
  v60 = 0LL;
  if ( !v58 )
  {
LABEL_41:
    *((_QWORD *)v22 + 2) = 0LL;
    v13[8] = P;
    if ( v4 )
    {
      --v63->SpecialApcDisable;
      v28 = KeAbPreAcquire(v13 + 5, 0LL, 0LL);
      v69 = v28;
      if ( _interlockedbittestandset64((volatile signed __int32 *)v13 + 10, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(v13 + 5, v28, v13 + 5);
        v28 = v69;
      }
      if ( v28 )
      {
        *(_BYTE *)(v28 + 18) = 1;
      }
      MiUpdateControlAreaCommitCount((__int64)Pool, v6);
      if ( (_InterlockedExchangeAdd64(v13 + 5, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock(v13 + 5);
      }
      KeAbPostRelease((ULONG_PTR)(v13 + 5));
      v29 = v63->SpecialApcDisable++ == -1;
      if ( v29 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v63->ApcState.ApcListHead[0].Flink != &v63->152 )
      {
        KiCheckForKernelApcDelivery(v63, 1LL);
      }
      if ( v2 < 0 )
      {
        v62 = 0LL;
        *((_WORD *)v13 + 6) |= 0x1000u;
        *((_DWORD *)Pool + 23) |= 0x10000u;
        if ( v58 )
        {
          v45 = Pool + 176;
          do
          {
            v46 = (char *)*((_QWORD *)v45 - 5);
            Pa = v46;
            MmLockPreChargedPagedPool((unsigned __int64)v46);
            v47 = *(_DWORD *)v45 & 0x3FFFFFFF | 0x40000000;
            *(_DWORD *)v45 = v47;
            if ( v67 )
            {
              --v67;
              *(_DWORD *)v45 = v47 & 0x3FFFFFFF | 0x80000000;
            }
            memset(v46, 0, 8LL * *((unsigned int *)v45 - 1));
            MiUpdateSystemProtoPtesTree((unsigned __int64 *)v45 + 1, 1);
            v48 = 0LL;
            v64 = 0LL;
            if ( *((_DWORD *)v45 - 1) )
            {
              do
              {
                v49 = 0LL;
                v50 = v76;
                while ( (_QWORD *)*v50 == v50 )
                {
                  v49 = (unsigned int)(v49 + 1);
                  v50 += 3;
                  if ( (unsigned int)v49 >= 4 )
                  {
                    goto LABEL_141;
                  }
                }
                v51 = &v76[3 * v49];
                v48 = *v51;
                if ( *(__int64 **)(*v51 + 8) != v51 || (v52 = *(_QWORD *)v48, *(_QWORD *)(*(_QWORD *)v48 + 8LL) != v48) )
                {
                  __fastfail(3u);
                }
                *v51 = v52;
                *(_QWORD *)(v52 + 8) = v51;
                --v76[3 * v49 + 2];
LABEL_141:
                v53 = MiLargePageSizes[(unsigned int)v49];
                MiUpdateLargePageSectionPfns(v48, (unsigned __int64)Pa, *(_DWORD *)(a1 + 32));
                v64 += v53;
                Pa += 8 * v53;
              }
              while ( v64 != *((_DWORD *)v45 - 1) );
            }
            v45 += 88;
            ++v62;
          }
          while ( v62 < v58 );
          v9 = v59;
        }
      }
      else
      {
        MiInitializePrototypePtes(*((_QWORD *)Pool + 17), v6, (unsigned __int16 *)Pool + 64, 1);
        MiUpdateSystemProtoPtesTree((unsigned __int64 *)Pool + 23, 1);
      }
    }
    *(_QWORD *)(a1 + 64) = Pool;
    _InterlockedAdd64(v9 + 178, 1uLL);
    *(_DWORD *)a1 |= 4u;
    *(_QWORD *)(a1 + 128) = _InterlockedCompareExchange64(v13 + 3, -1LL, -1LL);
    if ( (DWORD1(PerfGlobalGroupMask) & 0x400001) != 0 )
    {
      MiLogSectionCreate((__int64 *)Pool, 1);
    }
    return 0LL;
  }
  while ( 1 )
  {
    v22 = v21;
    v23 = *((_QWORD *)v21 + 10) & 0xFFFFFFFFFFFFFFF9uLL;
    *(_QWORD *)v21 = Pool;
    v68 = v21;
    *((_QWORD *)v21 + 10) = v23 | 1;
    v24 = (*((_WORD *)v21 + 16) ^ (2 * *(_WORD *)(a1 + 32))) & 0x3E;
    *((_DWORD *)v21 + 9) = v18;
    v25 = *((_WORD *)v21 + 16) ^ v24;
    if ( v65 > v70 )
    {
      v20 = v70;
    }
    v65 -= v20;
    *((_DWORD *)v21 + 11) = v20;
    *((_WORD *)v21 + 16) = v25 & 0x3F | (WORD2(v18) << 6);
    v74 = 8 * v20;
    if ( v4 )
    {
      break;
    }
LABEL_40:
    v27 = *((unsigned int *)v21 + 11);
    v21 += 88;
    v18 += v27;
    ++v19;
    v71 = v18;
    v72 = v21;
    *((_QWORD *)v22 + 2) = v21;
    v60 = v19;
    if ( v19 >= v58 )
    {
      goto LABEL_41;
    }
    v20 = v65;
  }
  v26 = MiAllocatePool(274LL, 8 * v20, 0x74536D4Du);
  P = v26;
  if ( !v26 )
  {
    goto LABEL_128;
  }
  if ( v2 >= 0 )
  {
LABEL_39:
    v21 = v72;
    v22 = v68;
    v19 = v60;
    v18 = v71;
    *((_QWORD *)v72 + 1) = v26;
    goto LABEL_40;
  }
  if ( MmObtainChargesToLockPagedPool((__int16)v26, v74) )
  {
    v26 = P;
    goto LABEL_39;
  }
  ExFreePoolWithTag(P, 0);
LABEL_128:
  v43 = 0LL;
LABEL_110:
  v66 = v2 & 0x88000000;
  v44 = Pool + 136;
  do
  {
    if ( !*(_QWORD *)v44 )
    {
      break;
    }
    if ( v66 == -2013265920 )
    {
      MmReturnChargesToLockPagedPool(*(_QWORD *)v44, 8LL * *((unsigned int *)v44 + 9));
    }
    ExFreePoolWithTag(*(PVOID *)v44, 0);
    v44 += 88;
    ++v43;
  }
  while ( v43 < v58 );
  v9 = v59;
LABEL_116:
  if ( v73 )
  {
    MiDeleteSectionAwe((__int64)Pool);
  }
  ExFreePoolWithTag(Pool, 0);
  if ( v13 )
  {
    ExFreePoolWithTag(v13, 0);
  }
LABEL_120:
  if ( v4 )
  {
LABEL_121:
    MiFreeLargeZeroPages((__int64)v9, (__int64)v76, 0);
    if ( v54 )
    {
      MiReturnResident((__int64)v9, v6);
    }
    MiReturnCommit((__int64)v9, v6);
  }
  return 3221225626LL;
}
