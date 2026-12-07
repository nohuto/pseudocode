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
  __int64 v21; // rdx
  int v22; // r9d
  __int64 v23; // r8
  __int64 v24; // rdx
  __int64 v25; // rcx
  int v26; // esi
  int v27; // eax
  unsigned int v28; // eax
  __int64 v29; // r15
  _QWORD *v31; // r11
  __int64 v32; // r9
  _QWORD *PoolMm; // rax
  _DWORD *v34; // r11
  __int64 v35; // r9
  __int64 v36; // r10
  __int64 v37; // rdx
  unsigned int v38; // eax
  unsigned __int8 v39; // dl
  unsigned __int64 v40; // r12
  bool v41; // r8
  unsigned __int64 *v42; // rcx
  _QWORD *v43; // rdx
  unsigned __int64 v44; // rax
  _QWORD *v45; // rax
  _DWORD *SchedulerAssist; // r9
  __int64 v47; // rdx
  int v48; // eax
  LOGICAL ShouldYieldProcessor; // eax
  _DWORD *v50; // r10
  __int64 v51; // r8
  unsigned __int64 v52; // rax
  unsigned __int8 v53; // cl
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v55; // r8
  int v56; // eax
  bool v57; // zf
  unsigned __int8 v58; // cl
  struct _KPRCB *v59; // r10
  _DWORD *v60; // r9
  int v61; // eax
  __int64 v62; // rcx
  int v63; // esi
  _BYTE *v64; // rcx
  unsigned __int64 *v65; // rdx
  int v66; // eax
  unsigned __int8 v67; // r8
  _DWORD *v68; // r10
  __int64 v69; // rdx
  unsigned __int8 v70; // cl
  struct _KPRCB *v71; // r9
  _DWORD *v72; // r8
  int v73; // eax
  int v74; // [rsp+20h] [rbp-E0h]
  unsigned __int8 v75; // [rsp+24h] [rbp-DCh]
  unsigned __int8 v77; // [rsp+30h] [rbp-D0h]
  int v78; // [rsp+38h] [rbp-C8h]
  _QWORD *P; // [rsp+40h] [rbp-C0h]
  _BYTE *v80; // [rsp+50h] [rbp-B0h]
  char *v81; // [rsp+58h] [rbp-A8h]
  unsigned __int64 v82; // [rsp+60h] [rbp-A0h]
  __int128 v83; // [rsp+68h] [rbp-98h] BYREF
  __int64 v84; // [rsp+78h] [rbp-88h]
  int v85; // [rsp+80h] [rbp-80h]
  int v86; // [rsp+84h] [rbp-7Ch]
  unsigned __int64 v87; // [rsp+88h] [rbp-78h]
  _DWORD *v88; // [rsp+90h] [rbp-70h]
  __int64 v89; // [rsp+98h] [rbp-68h]
  unsigned __int64 v90; // [rsp+A0h] [rbp-60h]
  PEX_SPIN_LOCK SpinLock; // [rsp+A8h] [rbp-58h]
  __int64 *v92; // [rsp+B0h] [rbp-50h]
  _BYTE v93[176]; // [rsp+C0h] [rbp-40h] BYREF

  v6 = a5;
  v7 = a3;
  v9 = a1;
  v82 = a3;
  v88 = a5;
  v92 = a6;
  memset(v93, 0, sizeof(v93));
  v11 = 0;
  v84 = 0LL;
  v83 = 0LL;
  if ( a5 )
  {
    *a5 = 0;
  }
  if ( a6 )
  {
    *a6 = 0LL;
  }
  v75 = 0;
  v80 = 0LL;
  P = 0LL;
  v78 = 3;
  v12 = ((1LL << ((unsigned __int8)dword_140C65BA0 - 12)) - 1) & a2;
  v89 = -1LL;
  v81 = 0LL;
  v90 = 8 * v9;
  CurrentIrql = KeGetCurrentIrql();
  v77 = CurrentIrql;
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql == 2 )
    {
      LODWORD(v47) = 4;
    }
    else
    {
      v47 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v47;
  }
  v87 = v12;
  MiIoSpaceGetBounds((__int64)&v83, v12);
  if ( HIDWORD(v84) != 3 && (_DWORD)v9 == 1 && v12 + v7 - 1 <= *((_QWORD *)&v83 + 1) )
  {
    if ( (_DWORD)KiIrqlFlags )
    {
      v53 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v53 <= 0xFu && v14 <= 0xFu && v53 >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        v55 = CurrentPrcb->SchedulerAssist;
        v56 = ~(unsigned __int16)(v15 << (v14 + 1));
        v57 = (v56 & v55[5]) == 0;
        v55[5] &= v56;
        if ( v57 )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb);
          v14 = v77;
        }
      }
    }
    __writecr8(v14);
    if ( a5 )
    {
      *a5 |= 1 << v84;
    }
    return 0LL;
  }
  MiLockIoPfnTree(5);
  if ( !v7 )
  {
LABEL_43:
    v29 = v87;
    goto LABEL_44;
  }
  while ( 1 )
  {
LABEL_8:
    if ( v12 < (unsigned __int64)v83 || v12 > *((_QWORD *)&v83 + 1) )
    {
      MiIoSpaceGetBounds((__int64)&v83, v12);
    }
    if ( HIDWORD(v84) == 3 || (_DWORD)v9 != 1 )
    {
      break;
    }
    if ( v6 )
    {
      *v6 |= 1 << v84;
    }
    v52 = *((_QWORD *)&v83 + 1) - v12 + 1;
    if ( v52 > v7 )
    {
      v52 = v7;
    }
    v12 += v52;
    v7 -= v52;
    v82 = v7;
    if ( !v7 )
    {
      goto LABEL_43;
    }
  }
  v74 = 0;
  for ( i = MiState[v90 / 8 + 2080]; i; i = *(_QWORD *)(i + 8) )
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
  MiUnlockIoPfnTree(v77, 5);
  v31 = P;
  if ( !P )
  {
    if ( (_DWORD)KiIrqlFlags )
    {
      v58 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v58 <= 0xFu && v77 <= 0xFu && v58 >= 2u )
      {
        v59 = KeGetCurrentPrcb();
        v60 = v59->SchedulerAssist;
        v61 = ~(unsigned __int16)(-1LL << (v77 + 1));
        v57 = (v61 & v60[5]) == 0;
        v60[5] &= v61;
        if ( v57 )
        {
          KiRemoveSystemWorkPriorityKick(v59);
        }
      }
    }
    __writecr8(v77);
    v32 = *((unsigned int *)MiSearchNumaNodeTable(v12) + 2);
    LODWORD(v32) = v32 | 0x80000000;
    PoolMm = ExAllocatePoolMm(64LL, 0x4B0uLL, 0x6F49694Du, v32);
    P = PoolMm;
    v34 = PoolMm;
    if ( !PoolMm )
    {
      MiDereferenceIoPages(v9, v87, v12 - v87);
      return 3221225626LL;
    }
    v35 = PoolMm[3];
    v36 = 512LL;
    *((_DWORD *)PoolMm + 8) = 1;
    do
    {
      v37 = v35++ & ((1LL << ((unsigned __int8)dword_140C65BA0 - 12)) - 1);
      v38 = 2 * (v37 - v34[6]);
      v34[(v38 >> 5) + 11] = (3 << (v38 & 0x1F)) | v34[(v38 >> 5) + 11] & ~(3 << (v38 & 0x1F));
      --v36;
    }
    while ( v36 );
    v39 = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v39 <= 0xFu )
    {
      v50 = KeGetCurrentPrcb()->SchedulerAssist;
      if ( v39 == 2 )
      {
        LODWORD(v51) = 4;
      }
      else
      {
        v51 = (-1LL << (v39 + 1)) & 4;
      }
      v50[5] |= v51;
    }
    v77 = v39;
    MiIoSpaceGetBounds((__int64)&v83, v12);
  }
  v31[3] = v12 & 0xFFFFFFFFFFFFFE00uLL;
  MiLockIoPfnTree(6);
  v40 = v90;
  v41 = 0;
  v42 = (unsigned __int64 *)&MiState[v90 / 8 + 2080];
  v43 = (_QWORD *)*v42;
  if ( !*v42 )
  {
    goto LABEL_86;
  }
  while ( 1 )
  {
    v44 = v43[3];
    i = (__int64)v43;
    if ( v12 >= v44 )
    {
      break;
    }
    v45 = (_QWORD *)*v43;
    if ( !*v43 )
    {
      goto LABEL_86;
    }
LABEL_64:
    v43 = v45;
  }
  if ( v12 < v44 + 512 )
  {
    goto LABEL_87;
  }
  v45 = (_QWORD *)v43[1];
  if ( v45 )
  {
    goto LABEL_64;
  }
  v41 = 1;
LABEL_86:
  i = (__int64)P;
  RtlAvlInsertNodeEx(v42, (unsigned __int64)v43, v41, (unsigned __int64)P);
  _InterlockedIncrement64((__int64 *)((char *)&MiState[2089] + v40));
  P = 0LL;
  v74 = 1;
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
  v85 = 0;
  v86 = 0;
  SpinLock = (PEX_SPIN_LOCK)(i + 172);
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(i + 172));
  v22 = v74;
  if ( v74 )
  {
    --*(_DWORD *)(i + 32);
  }
  if ( v19 >= v20 )
  {
LABEL_38:
    if ( v80 )
    {
      MiFlushCachedIoPfnRange((__int64)v80, (v81 - v80 - 48) >> 3);
    }
    if ( v75 )
    {
      _InterlockedDecrement64(&MiState[v90 / 8 + 2082]);
      LOBYTE(v48) = MiIsPageInIoHugeRangeTransition(*(_QWORD *)(i + 24), v21);
      if ( v48 )
      {
        _InterlockedDecrement64(&qword_140C69660);
      }
      v75 = 0;
    }
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(i + 172));
    if ( v7 )
    {
      if ( (unsigned int)MiIoPfnTreeLockContended(0)
        || (ShouldYieldProcessor = KeShouldYieldProcessor(), v6 = v88, v11 = 0, LODWORD(v9) = a1, ShouldYieldProcessor) )
      {
        MiUnlockIoPfnTree(v77, 1);
        v67 = KeGetCurrentIrql();
        __writecr8(2uLL);
        if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v67 <= 0xFu )
        {
          v68 = KeGetCurrentPrcb()->SchedulerAssist;
          if ( v67 == 2 )
          {
            LODWORD(v69) = 4;
          }
          else
          {
            v69 = (-1LL << (v67 + 1)) & 4;
          }
          v68[5] |= v69;
        }
        v77 = v67;
        MiIoSpaceGetBounds((__int64)&v83, v12);
        MiLockIoPfnTree(5);
        v6 = v88;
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
    if ( v12 < (unsigned __int64)v83 || v12 > *((_QWORD *)&v83 + 1) )
    {
      MiIoSpaceGetBounds((__int64)&v83, v12);
      v22 = v74;
    }
    if ( HIDWORD(v84) != 3 && a1 == 1 )
    {
      v21 = (__int64)v88;
      if ( v88 )
      {
        *v88 |= 1 << v84;
      }
      v62 = v20 - v19;
      if ( *((_QWORD *)&v83 + 1) - v12 + 1 <= v20 - v19 )
      {
        v62 = *((_QWORD *)&v83 + 1) - v12 + 1;
      }
      v12 += v62;
      v19 += v62;
      v7 -= v62;
      goto LABEL_37;
    }
    v23 = *(unsigned __int16 *)(i + 2 * v19 + 176);
    v24 = (v12 & ((1LL << ((unsigned __int8)dword_140C65BA0 - 12)) - 1)) - *(_QWORD *)(i + 24);
    v25 = (2 * (_DWORD)v24) & 0x1F;
    v26 = (*(_DWORD *)(i + 4LL * ((unsigned int)(2 * v24) >> 5) + 44) >> ((2 * v24) & 0x1F)) & 3;
    if ( (_WORD)v23 != 0xFFFF )
    {
      if ( !(_WORD)v23 )
      {
        v27 = *(_DWORD *)(i + 32);
        if ( !v27 )
        {
          v25 = v75;
          if ( !v22 )
          {
            v25 = 1LL;
          }
          v75 = v25;
        }
        *(_DWORD *)(i + 32) = v27 + 1;
        if ( v26 != a4 )
        {
          if ( a4 == 1 )
          {
            *(_BYTE *)(i + 40) = 1;
          }
          if ( v26 != 3 )
          {
            if ( !v85 )
            {
              MiFlushEntireTbDueToAttributeChange(v25, v24, v23);
              v22 = v74;
              v85 = 1;
            }
            if ( v26 == 1 )
            {
              v63 = v86;
              if ( !v86 )
              {
                ++dword_140C696DC;
                v64 = v80;
                if ( !v80 )
                {
                  goto LABEL_134;
                }
                v65 = (unsigned __int64 *)v81;
                if ( v78 != a4 )
                {
                  MiFlushCachedIoPfnRange((__int64)v80, (v81 - v80 - 48) >> 3);
                  v22 = v74;
LABEL_134:
                  v64 = v93;
                  v80 = v93;
                  v65 = (unsigned __int64 *)&v93[48];
                }
                *v65 = v12;
                v78 = a4;
                v81 = (char *)(v65 + 1);
                if ( v65 + 1 == (unsigned __int64 *)(v64 + 176) )
                {
                  ++dword_140C696D8;
                  *(_QWORD *)v64 = 0LL;
                  *((_QWORD *)v64 + 4) = 0LL;
                  *((_DWORD *)v64 + 2) = 131248;
                  *((_QWORD *)v64 + 5) = 0x10000LL;
                  v66 = MiFlushCacheMdl();
                  v22 = v74;
                  v80 = 0LL;
                  if ( v66 )
                  {
                    v63 = 1;
                  }
                  v86 = v63;
                }
              }
            }
          }
          LOBYTE(v26) = a4;
          v28 = 2 * ((v12 & ((1 << (dword_140C65BA0 - 12)) - 1)) - *(_DWORD *)(i + 24));
          *(_DWORD *)(i + 4LL * (v28 >> 5) + 44) = (a4 << (v28 & 0x1F)) | *(_DWORD *)(i + 4LL * (v28 >> 5) + 44) & ~(3 << (v28 & 0x1F));
        }
      }
      v21 = (__int64)v88;
      if ( v88 )
      {
        *v88 |= 1 << v26;
      }
      ++*(_WORD *)(i + 2 * v19 + 176);
      if ( v92 && !*v92 )
      {
        *v92 = i;
      }
      ++v19;
      ++v12;
      v7 = v82 - 1;
LABEL_37:
      v82 = v7;
      if ( v19 >= v20 )
      {
        goto LABEL_38;
      }
      continue;
    }
    break;
  }
  if ( v80 )
  {
    MiFlushCachedIoPfnRange((__int64)v80, (v81 - v80 - 48) >> 3);
  }
  ExReleaseSpinLockExclusiveFromDpcLevel(SpinLock);
  v29 = v87;
  v11 = 0;
  v7 = v82;
  LODWORD(v9) = a1;
  if ( v12 == v87 )
  {
LABEL_44:
    v12 = v89;
  }
  ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(*((_QWORD *)KeGetCurrentPrcb()->MmInternal + 1577) + 384LL));
  if ( (_DWORD)KiIrqlFlags )
  {
    v70 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v70 <= 0xFu && v77 <= 0xFu && v70 >= 2u )
    {
      v71 = KeGetCurrentPrcb();
      v72 = v71->SchedulerAssist;
      v73 = ~(unsigned __int16)(-1LL << (v77 + 1));
      v57 = (v73 & v72[5]) == 0;
      v72[5] &= v73;
      if ( v57 )
      {
        KiRemoveSystemWorkPriorityKick(v71);
      }
    }
  }
  __writecr8(v77);
  if ( v7 )
  {
    v11 = -1073741670;
    if ( v12 != -1LL )
    {
      MiDereferenceIoPages(v9, v29, v12 - v29);
    }
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return v11;
}
