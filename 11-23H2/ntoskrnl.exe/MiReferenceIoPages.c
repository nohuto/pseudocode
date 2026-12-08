/*
 * XREFs of MiReferenceIoPages
 * Callers:
 *     MiAddLoaderHalIoPte
 *     MiFillSystemPtes
 *     MiMapContiguousMemoryLarge
 *     MiMapLockedPagesInUserSpace
 *     MiMapMdlCommon
 *     MiMapViewOfPhysicalSection
 *     MiProbeLockFrame
 *     MiRotateToFrameBuffer
 *     MiRotateToFrameBufferNoCopy
 * Callees:
 *     __security_check_cookie
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KeShouldYieldProcessor
 *     KiRemoveSystemWorkPriorityKick
 *     memset
 *     MiConvertIoPfnTreeLockExclusiveToShared
 *     MiDereferenceIoPages
 *     MiFlushCachedIoPfnRange
 *     MiFlushCacheMdl
 *     MiFlushEntireTbDueToAttributeChange
 *     MiIoPfnTreeLockContended
 *     MiIoSpaceGetBounds
 *     MiIsPageInIoHugeRangeTransition
 *     MiLockIoPfnTree
 *     MiSearchNumaNodeTable
 *     MiUnlockIoPfnTree
 *     RtlAvlInsertNodeEx
 */

__int64 __fastcall MiReferenceIoPages(int a1, __int64 a2, unsigned __int64 a3, int a4, _DWORD *a5, __int64 *a6)
{
  _DWORD *v6; // rbx
  unsigned __int64 v7; // rsi
  __int64 v9; // r12
  unsigned int v11; // r14d
  unsigned __int64 v12; // rdi
  unsigned __int8 CurrentIrql; // r10
  unsigned __int8 v14; // r10
  __int64 v15; // r11
  __int64 i; // rbx
  unsigned __int64 v17; // rax
  __int64 v18; // rax
  unsigned __int64 v19; // r14
  unsigned __int64 v20; // r12
  int v21; // r9d
  __int16 v22; // r8
  __int64 v23; // rdx
  int v24; // esi
  int v25; // eax
  unsigned int v26; // eax
  __int64 v27; // r15
  _QWORD *v29; // r11
  __int64 v30; // r9
  _QWORD *PoolMm; // rax
  _DWORD *v32; // r11
  __int64 v33; // r9
  __int64 v34; // r10
  __int64 v35; // rdx
  unsigned int v36; // eax
  unsigned __int8 v37; // dl
  unsigned __int64 v38; // r12
  bool v39; // r8
  unsigned __int64 *v40; // rcx
  _QWORD *v41; // rdx
  unsigned __int64 v42; // rax
  _QWORD *v43; // rax
  _DWORD *SchedulerAssist; // r9
  __int64 v45; // rdx
  char v46; // cl
  int v47; // eax
  LOGICAL ShouldYieldProcessor; // eax
  _DWORD *v49; // r10
  __int64 v50; // r8
  unsigned __int64 v51; // rax
  unsigned __int8 v52; // cl
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v54; // r8
  int v55; // eax
  bool v56; // zf
  unsigned __int8 v57; // cl
  struct _KPRCB *v58; // r10
  _DWORD *v59; // r9
  int v60; // eax
  __int64 v61; // rcx
  int v62; // esi
  _BYTE *v63; // rcx
  unsigned __int64 *v64; // rdx
  int v65; // eax
  unsigned __int8 v66; // r8
  _DWORD *v67; // r10
  __int64 v68; // rdx
  unsigned __int8 v69; // cl
  struct _KPRCB *v70; // r9
  _DWORD *v71; // r8
  int v72; // eax
  int v73; // [rsp+20h] [rbp-E0h]
  char v74; // [rsp+24h] [rbp-DCh]
  unsigned __int8 v76; // [rsp+30h] [rbp-D0h]
  int v77; // [rsp+38h] [rbp-C8h]
  _QWORD *P; // [rsp+40h] [rbp-C0h]
  _BYTE *v79; // [rsp+50h] [rbp-B0h]
  char *v80; // [rsp+58h] [rbp-A8h]
  unsigned __int64 v81; // [rsp+60h] [rbp-A0h]
  __int128 v82; // [rsp+68h] [rbp-98h] BYREF
  __int64 v83; // [rsp+78h] [rbp-88h]
  int v84; // [rsp+80h] [rbp-80h]
  int v85; // [rsp+84h] [rbp-7Ch]
  unsigned __int64 v86; // [rsp+88h] [rbp-78h]
  _DWORD *v87; // [rsp+90h] [rbp-70h]
  __int64 v88; // [rsp+98h] [rbp-68h]
  unsigned __int64 v89; // [rsp+A0h] [rbp-60h]
  PEX_SPIN_LOCK SpinLock; // [rsp+A8h] [rbp-58h]
  __int64 *v91; // [rsp+B0h] [rbp-50h]
  _BYTE v92[176]; // [rsp+C0h] [rbp-40h] BYREF

  v6 = a5;
  v7 = a3;
  v9 = a1;
  v81 = a3;
  v87 = a5;
  v91 = a6;
  memset(v92, 0, sizeof(v92));
  v11 = 0;
  v83 = 0LL;
  v82 = 0LL;
  if ( a5 )
  {
    *a5 = 0;
  }
  if ( a6 )
  {
    *a6 = 0LL;
  }
  v74 = 0;
  v79 = 0LL;
  P = 0LL;
  v77 = 3;
  v12 = ((1LL << ((unsigned __int8)dword_140C65BA0 - 12)) - 1) & a2;
  v88 = -1LL;
  v80 = 0LL;
  v89 = 8 * v9;
  CurrentIrql = KeGetCurrentIrql();
  v76 = CurrentIrql;
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql == 2 )
    {
      LODWORD(v45) = 4;
    }
    else
    {
      v45 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v45;
  }
  v86 = v12;
  MiIoSpaceGetBounds((__int64)&v82, v12);
  if ( HIDWORD(v83) != 3 && (_DWORD)v9 == 1 && v12 + v7 - 1 <= *((_QWORD *)&v82 + 1) )
  {
    if ( (_DWORD)KiIrqlFlags )
    {
      v52 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v52 <= 0xFu && v14 <= 0xFu && v52 >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        v54 = CurrentPrcb->SchedulerAssist;
        v55 = ~(unsigned __int16)(v15 << (v14 + 1));
        v56 = (v55 & v54[5]) == 0;
        v54[5] &= v55;
        if ( v56 )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb);
          v14 = v76;
        }
      }
    }
    __writecr8(v14);
    if ( a5 )
    {
      *a5 |= 1 << v83;
    }
    return 0LL;
  }
  MiLockIoPfnTree(5);
  if ( !v7 )
  {
LABEL_43:
    v27 = v86;
    goto LABEL_44;
  }
  while ( 1 )
  {
LABEL_8:
    if ( v12 < (unsigned __int64)v82 || v12 > *((_QWORD *)&v82 + 1) )
    {
      MiIoSpaceGetBounds((__int64)&v82, v12);
    }
    if ( HIDWORD(v83) == 3 || (_DWORD)v9 != 1 )
    {
      break;
    }
    if ( v6 )
    {
      *v6 |= 1 << v83;
    }
    v51 = *((_QWORD *)&v82 + 1) - v12 + 1;
    if ( v51 > v7 )
    {
      v51 = v7;
    }
    v12 += v51;
    v7 -= v51;
    v81 = v7;
    if ( !v7 )
    {
      goto LABEL_43;
    }
  }
  v73 = 0;
  for ( i = MiState[v89 / 8 + 2080]; i; i = *(_QWORD *)(i + 8) )
  {
    while ( 1 )
    {
      v17 = *(_QWORD *)(i + 24);
      if ( v12 >= v17 )
      {
        break;
      }
      i = *(_QWORD *)i;
      if ( !i )
      {
        goto LABEL_53;
      }
    }
    if ( v12 < v17 + 512 )
    {
      goto LABEL_14;
    }
  }
LABEL_53:
  MiUnlockIoPfnTree(v76, 5);
  v29 = P;
  if ( !P )
  {
    if ( (_DWORD)KiIrqlFlags )
    {
      v57 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v57 <= 0xFu && v76 <= 0xFu && v57 >= 2u )
      {
        v58 = KeGetCurrentPrcb();
        v59 = v58->SchedulerAssist;
        v60 = ~(unsigned __int16)(-1LL << (v76 + 1));
        v56 = (v60 & v59[5]) == 0;
        v59[5] &= v60;
        if ( v56 )
        {
          KiRemoveSystemWorkPriorityKick(v58);
        }
      }
    }
    __writecr8(v76);
    v30 = *((unsigned int *)MiSearchNumaNodeTable(v12) + 2);
    LODWORD(v30) = v30 | 0x80000000;
    PoolMm = ExAllocatePoolMm(64LL, 0x4B0uLL, 0x6F49694Du, v30);
    P = PoolMm;
    v32 = PoolMm;
    if ( !PoolMm )
    {
      MiDereferenceIoPages(v9, v86, v12 - v86);
      return 3221225626LL;
    }
    v33 = PoolMm[3];
    v34 = 512LL;
    *((_DWORD *)PoolMm + 8) = 1;
    do
    {
      v35 = v33++ & ((1LL << ((unsigned __int8)dword_140C65BA0 - 12)) - 1);
      v36 = 2 * (v35 - v32[6]);
      v32[(v36 >> 5) + 11] = (3 << (v36 & 0x1F)) | v32[(v36 >> 5) + 11] & ~(3 << (v36 & 0x1F));
      --v34;
    }
    while ( v34 );
    v37 = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v37 <= 0xFu )
    {
      v49 = KeGetCurrentPrcb()->SchedulerAssist;
      if ( v37 == 2 )
      {
        LODWORD(v50) = 4;
      }
      else
      {
        v50 = (-1LL << (v37 + 1)) & 4;
      }
      v49[5] |= v50;
    }
    v76 = v37;
    MiIoSpaceGetBounds((__int64)&v82, v12);
  }
  v29[3] = v12 & 0xFFFFFFFFFFFFFE00uLL;
  MiLockIoPfnTree(6);
  v38 = v89;
  v39 = 0;
  v40 = (unsigned __int64 *)&MiState[v89 / 8 + 2080];
  v41 = (_QWORD *)*v40;
  if ( !*v40 )
  {
    goto LABEL_86;
  }
  while ( 1 )
  {
    v42 = v41[3];
    i = (__int64)v41;
    if ( v12 >= v42 )
    {
      break;
    }
    v43 = (_QWORD *)*v41;
    if ( !*v41 )
    {
      goto LABEL_86;
    }
LABEL_64:
    v41 = v43;
  }
  if ( v12 < v42 + 512 )
  {
    goto LABEL_87;
  }
  v43 = (_QWORD *)v41[1];
  if ( v43 )
  {
    goto LABEL_64;
  }
  v39 = 1;
LABEL_86:
  i = (__int64)P;
  RtlAvlInsertNodeEx(v40, (unsigned __int64)v41, v39, (unsigned __int64)P);
  _InterlockedIncrement64((__int64 *)((char *)&MiState[2089] + v38));
  P = 0LL;
  v73 = 1;
LABEL_87:
  MiConvertIoPfnTreeLockExclusiveToShared();
LABEL_14:
  v18 = *(_QWORD *)(i + 24);
  v19 = v12 - v18;
  if ( v18 == -512 || v7 + v12 <= v18 + 512 )
  {
    v20 = v7 + v19;
  }
  else
  {
    v20 = 512LL;
  }
  v84 = 0;
  v85 = 0;
  SpinLock = (PEX_SPIN_LOCK)(i + 172);
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(i + 172));
  v21 = v73;
  if ( v73 )
  {
    --*(_DWORD *)(i + 32);
  }
  if ( v19 >= v20 )
  {
LABEL_38:
    if ( v79 )
    {
      MiFlushCachedIoPfnRange((__int64)v79, (v80 - v79 - 48) >> 3);
    }
    if ( v74 )
    {
      _InterlockedDecrement64(&MiState[v89 / 8 + 2082]);
      LOBYTE(v47) = MiIsPageInIoHugeRangeTransition(*(_QWORD *)(i + 24));
      if ( v47 )
      {
        _InterlockedDecrement64(&qword_140C69660);
      }
      v74 = 0;
    }
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(i + 172));
    if ( v7 )
    {
      if ( (unsigned int)MiIoPfnTreeLockContended(0)
        || (ShouldYieldProcessor = KeShouldYieldProcessor(), v6 = v87, v11 = 0, LODWORD(v9) = a1, ShouldYieldProcessor) )
      {
        MiUnlockIoPfnTree(v76, 1);
        v66 = KeGetCurrentIrql();
        __writecr8(2uLL);
        if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v66 <= 0xFu )
        {
          v67 = KeGetCurrentPrcb()->SchedulerAssist;
          if ( v66 == 2 )
          {
            LODWORD(v68) = 4;
          }
          else
          {
            v68 = (-1LL << (v66 + 1)) & 4;
          }
          v67[5] |= v68;
        }
        v76 = v66;
        MiIoSpaceGetBounds((__int64)&v82, v12);
        MiLockIoPfnTree(5);
        v6 = v87;
        v11 = 0;
        LODWORD(v9) = a1;
      }
      goto LABEL_8;
    }
    LODWORD(v9) = a1;
    v11 = 0;
    goto LABEL_43;
  }
  while ( 2 )
  {
    if ( v12 < (unsigned __int64)v82 || v12 > *((_QWORD *)&v82 + 1) )
    {
      MiIoSpaceGetBounds((__int64)&v82, v12);
      v21 = v73;
    }
    if ( HIDWORD(v83) != 3 && a1 == 1 )
    {
      if ( v87 )
      {
        *v87 |= 1 << v83;
      }
      v61 = v20 - v19;
      if ( *((_QWORD *)&v82 + 1) - v12 + 1 <= v20 - v19 )
      {
        v61 = *((_QWORD *)&v82 + 1) - v12 + 1;
      }
      v12 += v61;
      v19 += v61;
      v7 -= v61;
      goto LABEL_37;
    }
    v22 = *(_WORD *)(i + 2 * v19 + 176);
    v23 = (v12 & ((1LL << ((unsigned __int8)dword_140C65BA0 - 12)) - 1)) - *(_QWORD *)(i + 24);
    v24 = (*(_DWORD *)(i + 4LL * ((unsigned int)(2 * v23) >> 5) + 44) >> ((2 * v23) & 0x1F)) & 3;
    if ( v22 != -1 )
    {
      if ( !v22 )
      {
        v25 = *(_DWORD *)(i + 32);
        if ( !v25 )
        {
          v46 = v74;
          if ( !v21 )
          {
            v46 = 1;
          }
          v74 = v46;
        }
        *(_DWORD *)(i + 32) = v25 + 1;
        if ( v24 != a4 )
        {
          if ( a4 == 1 )
          {
            *(_BYTE *)(i + 40) = 1;
          }
          if ( v24 != 3 )
          {
            if ( !v84 )
            {
              MiFlushEntireTbDueToAttributeChange();
              v21 = v73;
              v84 = 1;
            }
            if ( v24 == 1 )
            {
              v62 = v85;
              if ( !v85 )
              {
                ++dword_140C696DC;
                v63 = v79;
                if ( !v79 )
                {
                  goto LABEL_134;
                }
                v64 = (unsigned __int64 *)v80;
                if ( v77 != a4 )
                {
                  MiFlushCachedIoPfnRange((__int64)v79, (v80 - v79 - 48) >> 3);
                  v21 = v73;
LABEL_134:
                  v63 = v92;
                  v79 = v92;
                  v64 = (unsigned __int64 *)&v92[48];
                }
                *v64 = v12;
                v77 = a4;
                v80 = (char *)(v64 + 1);
                if ( v64 + 1 == (unsigned __int64 *)(v63 + 176) )
                {
                  ++dword_140C696D8;
                  *(_QWORD *)v63 = 0LL;
                  *((_QWORD *)v63 + 4) = 0LL;
                  *((_DWORD *)v63 + 2) = 131248;
                  *((_QWORD *)v63 + 5) = 0x10000LL;
                  v65 = MiFlushCacheMdl();
                  v21 = v73;
                  v79 = 0LL;
                  if ( v65 )
                  {
                    v62 = 1;
                  }
                  v85 = v62;
                }
              }
            }
          }
          LOBYTE(v24) = a4;
          v26 = 2 * ((v12 & ((1 << (dword_140C65BA0 - 12)) - 1)) - *(_DWORD *)(i + 24));
          *(_DWORD *)(i + 4LL * (v26 >> 5) + 44) = (a4 << (v26 & 0x1F)) | *(_DWORD *)(i + 4LL * (v26 >> 5) + 44) & ~(3 << (v26 & 0x1F));
        }
      }
      if ( v87 )
      {
        *v87 |= 1 << v24;
      }
      ++*(_WORD *)(i + 2 * v19 + 176);
      if ( v91 && !*v91 )
      {
        *v91 = i;
      }
      ++v19;
      ++v12;
      v7 = v81 - 1;
LABEL_37:
      v81 = v7;
      if ( v19 >= v20 )
      {
        goto LABEL_38;
      }
      continue;
    }
    break;
  }
  if ( v79 )
  {
    MiFlushCachedIoPfnRange((__int64)v79, (v80 - v79 - 48) >> 3);
  }
  ExReleaseSpinLockExclusiveFromDpcLevel(SpinLock);
  v27 = v86;
  v11 = 0;
  v7 = v81;
  LODWORD(v9) = a1;
  if ( v12 == v86 )
  {
LABEL_44:
    v12 = v88;
  }
  ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(*((_QWORD *)KeGetCurrentPrcb()->MmInternal + 1577) + 384LL));
  if ( (_DWORD)KiIrqlFlags )
  {
    v69 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v69 <= 0xFu && v76 <= 0xFu && v69 >= 2u )
    {
      v70 = KeGetCurrentPrcb();
      v71 = v70->SchedulerAssist;
      v72 = ~(unsigned __int16)(-1LL << (v76 + 1));
      v56 = (v72 & v71[5]) == 0;
      v71[5] &= v72;
      if ( v56 )
      {
        KiRemoveSystemWorkPriorityKick(v70);
      }
    }
  }
  __writecr8(v76);
  if ( v7 )
  {
    v11 = -1073741670;
    if ( v12 != -1LL )
    {
      MiDereferenceIoPages(v9, v27, v12 - v27);
    }
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return v11;
}
