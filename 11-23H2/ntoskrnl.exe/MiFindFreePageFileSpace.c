/*
 * XREFs of MiFindFreePageFileSpace
 * Callers:
 *     MiFindPageFileWriteCluster
 *     MiGetKernelStackSwapSupport
 *     MiReservePageFileSpace
 *     MiReserveWorkingSetSwapSpaceRuns
 *     MiTrimUnusedPageFileRegionsApc
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockShared
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KiRemoveSystemWorkPriorityKick
 *     MiFindFreePageFileSpaceForward
 *     MiInvalidatePageFileBitmapsCache
 *     MiPageFileLargestBitmapsRun
 *     MiRescanPagefileBitmaps
 *     MiSetPageFileAllocationBits
 *     MiTransferSoftwarePte
 *     RtlLengthCurrentClearRunForward
 *     RtlSetBits
 */

__int64 __fastcall MiFindFreePageFileSpace(__int64 a1, __int64 *a2, unsigned __int64 a3, char a4)
{
  char v4; // si
  unsigned __int64 v7; // rbx
  __int64 v8; // r13
  unsigned int v9; // r14d
  unsigned int v10; // esi
  __int64 *v11; // r15
  __int64 i; // r14
  __int64 v13; // rdi
  __int16 v14; // dx
  _WORD *v15; // rcx
  int v16; // eax
  LONG *v17; // rdi
  int v18; // ecx
  unsigned __int64 v19; // r14
  KIRQL v20; // al
  KIRQL v21; // r15
  unsigned __int64 v22; // rcx
  unsigned int v23; // r8d
  bool v24; // zf
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // rcx
  unsigned __int64 v27; // rcx
  unsigned __int64 v28; // r9
  unsigned __int64 v29; // rax
  ULONG FreePageFileSpaceForward; // eax
  ULONG v31; // edi
  char v32; // al
  int v33; // esi
  unsigned __int64 v35; // rbx
  __int64 v36; // rdx
  unsigned int v37; // eax
  int v38; // esi
  ULONG v39; // eax
  unsigned __int64 v40; // rdx
  unsigned int v41; // eax
  unsigned __int64 v42; // rax
  unsigned __int64 v43; // rcx
  unsigned int v44; // ecx
  unsigned __int8 v45; // al
  struct _KPRCB *v46; // r10
  _DWORD *v47; // r9
  int v48; // eax
  unsigned __int8 v49; // al
  struct _KPRCB *v50; // r9
  _DWORD *v51; // r8
  int v52; // eax
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *SchedulerAssist; // r8
  int v56; // eax
  unsigned int v57; // [rsp+30h] [rbp-50h] BYREF
  int v58; // [rsp+34h] [rbp-4Ch]
  int v59; // [rsp+38h] [rbp-48h]
  PEX_SPIN_LOCK SpinLock; // [rsp+40h] [rbp-40h]
  __int128 v61; // [rsp+48h] [rbp-38h]
  __int128 v62; // [rsp+58h] [rbp-28h]
  __int128 v63; // [rsp+68h] [rbp-18h]
  __int64 v64; // [rsp+78h] [rbp-8h]
  char v67; // [rsp+D8h] [rbp+58h]

  v67 = a4;
  v64 = 0LL;
  v4 = a4;
  v61 = 0LL;
  v62 = 0LL;
  v63 = 0LL;
  if ( a3 < 0xFFFFFFFF )
  {
    LODWORD(v7) = -1;
    if ( (a4 & 0x10) != 0 )
    {
      goto LABEL_3;
    }
    v8 = *(_QWORD *)(a1 + 8LL * ((unsigned __int8)HIBYTE(*(_WORD *)a2) >> 4) + 17056);
    if ( (a4 & 0x65) == 1
      && (unsigned int)MiPageFileLargestBitmapsRun(*(_QWORD *)(a1
                                                             + 8LL * ((unsigned __int8)HIBYTE(*(_WORD *)a2) >> 4)
                                                             + 17056)) < a3 )
    {
      v4 |= 0x10u;
      v67 = v4;
    }
    else
    {
      v35 = *a2;
      if ( qword_140C65C00 && (v35 & 0x10) == 0 )
      {
        v35 &= ~qword_140C65C00;
      }
      v7 = HIDWORD(v35);
    }
    if ( (v4 & 0x10) != 0 )
    {
LABEL_3:
      v8 = *(_QWORD *)(a1 + 17056);
      v9 = *(_DWORD *)(a1 + 17048);
      if ( (*(_BYTE *)(v8 + 204) & 0x40) != 0 )
      {
        v10 = 0;
      }
      else
      {
        v10 = MiPageFileLargestBitmapsRun(*(_QWORD *)(a1 + 17056));
      }
      if ( v9 > 1 )
      {
        v11 = (__int64 *)(a1 + 17064);
        for ( i = v9 - 1; i; --i )
        {
          v13 = *v11;
          v14 = *(_WORD *)(v8 + 204);
          v15 = (_WORD *)(*v11 + 204);
          if ( (v14 & 0x10) != 0 && (*(_BYTE *)v15 & 0x10) == 0 || (v14 & 0x20) != 0 && (*(_BYTE *)v15 & 0x20) == 0 )
          {
            v8 = *v11;
            v41 = MiPageFileLargestBitmapsRun(*v11);
          }
          else
          {
            if ( (*v15 & 0x30) != 0 )
            {
              goto LABEL_10;
            }
            v41 = MiPageFileLargestBitmapsRun(*v11);
            if ( v41 <= v10 )
            {
              goto LABEL_10;
            }
            v8 = v13;
          }
          v10 = v41;
LABEL_10:
          ++v11;
        }
      }
      v4 = v67;
    }
    v16 = 0;
    v17 = (LONG *)(v8 + 232);
    v57 = 0;
    v18 = v4 & 4;
    v59 = v18;
    while ( 1 )
    {
      v19 = 0LL;
      SpinLock = v17;
      v58 = 0;
      if ( v18 )
      {
        v21 = 0;
      }
      else
      {
        if ( (v4 & 1) != 0 || v16 )
        {
          v20 = ExAcquireSpinLockExclusive(v17);
        }
        else
        {
          v58 = 1;
          v20 = ExAcquireSpinLockShared(v17);
        }
        v21 = v20;
      }
      if ( (*(_BYTE *)(v8 + 207) & 1) != 0 )
      {
LABEL_91:
        if ( !v59 )
        {
          if ( v58 )
          {
            ExReleaseSpinLockSharedFromDpcLevel(SpinLock);
          }
          else
          {
            ExReleaseSpinLockExclusiveFromDpcLevel(SpinLock);
          }
          if ( (_DWORD)KiIrqlFlags )
          {
            CurrentIrql = KeGetCurrentIrql();
            if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && v21 <= 0xFu && CurrentIrql >= 2u )
            {
              CurrentPrcb = KeGetCurrentPrcb();
              SchedulerAssist = CurrentPrcb->SchedulerAssist;
              v56 = ~(unsigned __int16)(-1LL << (v21 + 1));
              v24 = (v56 & SchedulerAssist[5]) == 0;
              SchedulerAssist[5] &= v56;
              if ( v24 )
              {
                KiRemoveSystemWorkPriorityKick(CurrentPrcb);
              }
            }
          }
          __writecr8(v21);
        }
        return 0LL;
      }
      if ( (_DWORD)v7 == -1 )
      {
        goto LABEL_19;
      }
      v36 = *(_QWORD *)(v8 + 112);
      if ( (unsigned int)v7 >= *(_DWORD *)(v36 + 24) )
      {
        if ( (v4 & 0x48) != 0 )
        {
          goto LABEL_91;
        }
LABEL_19:
        LODWORD(v22) = a3;
        goto LABEL_20;
      }
      if ( _bittest64(*(const signed __int64 **)(v36 + 32), (unsigned int)v7)
        || _bittest64(*(const signed __int64 **)(v36 + 16), (unsigned int)v7) )
      {
        v31 = 0;
        v38 = v4 & 0x40;
      }
      else
      {
        v37 = RtlLengthCurrentClearRunForward((int *)(v36 + 24), v7, a3);
        if ( v37 == (_DWORD)a3 )
        {
          v38 = v4 & 0x40;
LABEL_77:
          v39 = RtlLengthCurrentClearRunForward((int *)(*(_QWORD *)(v8 + 112) + 8LL), v7, v37);
          v22 = a3;
          v31 = v39;
          if ( v39 != (_DWORD)a3 && !v38 )
          {
            v31 = 0;
          }
          goto LABEL_78;
        }
        v38 = v4 & 0x40;
        if ( v38 )
        {
          goto LABEL_77;
        }
        v31 = 0;
      }
      v22 = a3;
LABEL_78:
      if ( v31 == v22 || v38 )
      {
        v57 = v7;
        goto LABEL_49;
      }
      v17 = SpinLock;
      v4 = v67;
LABEL_20:
      v23 = v22;
      if ( (v4 & 8) != 0 )
      {
        v57 = v7;
        FreePageFileSpaceForward = MiFindFreePageFileSpaceForward(v8, &v57, (unsigned int)v22, v4);
        LODWORD(v7) = v57;
        goto LABEL_48;
      }
      while ( 2 )
      {
        LODWORD(v64) = 0;
        v24 = (*(_BYTE *)(v8 + 152) & 1) == 0;
        v25 = *(_QWORD *)(v8 + 144);
        HIDWORD(v64) = v23;
        if ( !v24 && v25 )
        {
          v25 ^= v8 + 144;
        }
        v19 = 0LL;
        while ( 1 )
        {
          if ( !v25 )
          {
            goto LABEL_45;
          }
          if ( v23 >= *(_DWORD *)(v25 + 52) )
          {
            if ( v23 > *(_DWORD *)(v25 + 52) )
            {
              v26 = *(_QWORD *)(v25 + 8);
              goto LABEL_29;
            }
            if ( !*(_DWORD *)(v25 + 48) )
            {
              break;
            }
          }
          v26 = *(_QWORD *)v25;
          v19 = v25;
LABEL_29:
          if ( (*(_BYTE *)(v8 + 152) & 1) != 0 && v26 )
          {
            v25 ^= v26;
          }
          else
          {
            v25 = v26;
          }
        }
        v27 = *(_QWORD *)v25;
        v19 = v25;
        if ( (*(_BYTE *)(v8 + 152) & 1) != 0 && v27 )
        {
          v27 ^= v25;
        }
        v28 = 0LL;
        if ( v27 )
        {
          while ( 1 )
          {
            if ( v23 < *(_DWORD *)(v27 + 52) )
            {
              goto LABEL_39;
            }
            if ( v23 <= *(_DWORD *)(v27 + 52) )
            {
              break;
            }
            v29 = *(_QWORD *)(v27 + 8);
LABEL_40:
            if ( (*(_BYTE *)(v8 + 152) & 1) != 0 && v29 )
            {
              v27 ^= v29;
            }
            else
            {
              v27 = v29;
            }
            if ( !v27 )
            {
              if ( v28 )
              {
                v19 = v28;
              }
              goto LABEL_45;
            }
          }
          if ( !*(_DWORD *)(v27 + 48) )
          {
            v28 = v27;
          }
LABEL_39:
          v29 = *(_QWORD *)v27;
          goto LABEL_40;
        }
LABEL_45:
        if ( *(_DWORD *)(v19 + 52) != -1 )
        {
          FreePageFileSpaceForward = a3;
LABEL_47:
          LODWORD(v7) = *(_DWORD *)(v19 + 48);
          v57 = v7;
LABEL_48:
          v31 = FreePageFileSpaceForward;
LABEL_49:
          if ( v31 )
          {
            v32 = v67;
            v33 = 0;
            if ( (v67 & 1) != 0 )
            {
              v33 = 2;
              RtlSetBits((PRTL_BITMAP)(*(_QWORD *)(v8 + 112) + 24LL), v7, v31);
              *(_QWORD *)(v8 + 48) -= v31;
              v32 = v67;
            }
            if ( (v32 & 2) != 0 )
            {
              v33 |= 1u;
              MiSetPageFileAllocationBits(v8, v7, v31);
            }
            if ( v33 )
            {
              MiInvalidatePageFileBitmapsCache(v8, v7, v31, v19);
            }
            if ( !v59 )
            {
              if ( v58 )
              {
                ExReleaseSpinLockSharedFromDpcLevel(SpinLock);
              }
              else
              {
                ExReleaseSpinLockExclusiveFromDpcLevel(SpinLock);
              }
              if ( (_DWORD)KiIrqlFlags )
              {
                v49 = KeGetCurrentIrql();
                if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v49 <= 0xFu && v21 <= 0xFu && v49 >= 2u )
                {
                  v50 = KeGetCurrentPrcb();
                  v51 = v50->SchedulerAssist;
                  v52 = ~(unsigned __int16)(-1LL << (v21 + 1));
                  v24 = (v52 & v51[5]) == 0;
                  v51[5] &= v52;
                  if ( v24 )
                  {
                    KiRemoveSystemWorkPriorityKick(v50);
                  }
                  LODWORD(v7) = v57;
                }
              }
              __writecr8(v21);
            }
            *a2 = MiTransferSoftwarePte(*a2, v8, v7, v33);
            return v31;
          }
          goto LABEL_91;
        }
        v40 = *(unsigned int *)(v8 + 140);
        if ( v40 < a3 || (unsigned int)v40 < 0x20 )
        {
          if ( v4 < 0 )
          {
            goto LABEL_91;
          }
          v42 = *(_QWORD *)v19;
          v43 = v19;
          if ( *(_QWORD *)v19 )
          {
            while ( 1 )
            {
              v19 = v42;
              if ( !*(_QWORD *)(v42 + 8) )
              {
                break;
              }
              v42 = *(_QWORD *)(v42 + 8);
            }
          }
          else
          {
            while ( 1 )
            {
              v19 = *(_QWORD *)(v19 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
              if ( !v19 || *(_QWORD *)(v19 + 8) == v43 )
              {
                break;
              }
              v43 = v19;
            }
          }
          v44 = *(_DWORD *)(v8 + 140);
          if ( v19 )
          {
            FreePageFileSpaceForward = *(_DWORD *)(v19 + 52);
            if ( v44 <= FreePageFileSpaceForward || (unsigned int)v40 < 0x20 )
            {
              goto LABEL_47;
            }
          }
          else if ( v44 < 0x20 )
          {
            goto LABEL_91;
          }
        }
        if ( !v58 )
        {
          MiRescanPagefileBitmaps(v8);
          v23 = a3;
          continue;
        }
        break;
      }
      ExReleaseSpinLockSharedFromDpcLevel(v17);
      if ( (_DWORD)KiIrqlFlags )
      {
        v45 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v45 <= 0xFu && v21 <= 0xFu && v45 >= 2u )
        {
          v46 = KeGetCurrentPrcb();
          v47 = v46->SchedulerAssist;
          v48 = ~(unsigned __int16)(-1LL << (v21 + 1));
          v24 = (v48 & v47[5]) == 0;
          v47[5] &= v48;
          if ( v24 )
          {
            KiRemoveSystemWorkPriorityKick(v46);
          }
        }
      }
      __writecr8(v21);
      v18 = v59;
      v16 = 1;
    }
  }
  return 0LL;
}
