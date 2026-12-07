/*
 * XREFs of MiDeleteStaleCacheMaps
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExFreePoolWithTag
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeShouldYieldProcessor
 *     KiRemoveSystemWorkPriorityKick
 *     MiConvertIoPfnTreeLockExclusiveToShared
 *     MiDereferenceIoHugeRange
 *     MiFlushEntireTbDueToAttributeChange
 *     MiFlushStaleCacheMap
 *     MiIoPfnTreeLockContended
 *     MiIsPageInHugePfn
 *     MiIsPageInIoHugeRangeTransition
 *     MiLockIoPfnTree
 *     MiTbFlushTimeStampMayNeedFlush
 *     MiUnlockIoPfnTree
 *     RtlAvlRemoveNode
 */

void __fastcall MiDeleteStaleCacheMaps(__int64 a1)
{
  int v1; // ebp
  char v2; // r14
  unsigned __int8 v3; // al
  __int64 v4; // r12
  unsigned __int64 v5; // rsi
  unsigned __int64 v6; // r15
  unsigned __int64 *v7; // r8
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rcx
  __int64 v11; // rbx
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rdi
  unsigned __int64 v15; // rcx
  _QWORD *i; // rax
  __int64 j; // rdi
  bool v18; // zf
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  int v23; // ebp
  int v24; // ecx
  __int64 v25; // rdx
  int v26; // eax
  __int64 v27; // rax
  unsigned __int64 v28; // rcx
  _QWORD *v29; // rax
  char v30; // cl
  int v31; // eax
  int v32; // edi
  __int64 v33; // rdx
  unsigned __int64 *v34; // rbx
  _QWORD *v35; // rcx
  PVOID *v36; // rax
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v40; // eax
  unsigned __int8 v41; // al
  struct _KPRCB *v42; // r9
  int v43; // eax
  _DWORD *v44; // r8
  signed __int32 v45[8]; // [rsp+0h] [rbp-A8h] BYREF
  int v46; // [rsp+20h] [rbp-88h]
  int v47; // [rsp+24h] [rbp-84h]
  int v48; // [rsp+28h] [rbp-80h]
  unsigned __int64 v49; // [rsp+30h] [rbp-78h]
  unsigned __int64 *v50; // [rsp+38h] [rbp-70h]
  unsigned __int64 v51; // [rsp+40h] [rbp-68h]
  PVOID P[12]; // [rsp+48h] [rbp-60h] BYREF
  char v54; // [rsp+B8h] [rbp+10h]
  int v55; // [rsp+C0h] [rbp+18h]
  int v56; // [rsp+C8h] [rbp+20h]

  while ( 1 )
  {
    v1 = 0;
    v48 = 0;
    v56 = 0;
    v2 = 0;
    P[1] = P;
    P[0] = P;
    v55 = 0;
    v54 = 0;
    LOBYTE(v47) = 0;
    v3 = MiLockIoPfnTree(1);
    v46 = 0;
    v4 = 0LL;
    v5 = v3;
    do
    {
      v6 = MiState[v4 + 2093];
      v7 = (unsigned __int64 *)&MiState[v4 + 2080];
      v8 = -1LL;
      v50 = v7;
LABEL_3:
      v9 = MiState[v4 + 2089];
      if ( !v9 )
      {
        goto LABEL_66;
      }
      v10 = MiState[v4 + 2082];
      if ( v8 > v9 )
      {
        v8 = MiState[v4 + 2089];
      }
      v49 = v8;
      if ( qword_140C69660 || v10 >= qword_140C69680 )
      {
        v11 = *v7;
        v51 = 3 * ((unsigned __int64)qword_140C69680 >> 2);
        if ( v11 )
        {
          while ( 1 )
          {
            v12 = *(_QWORD *)(v11 + 24);
            if ( v6 >= v12 )
            {
              if ( v6 < v12 + 512 )
              {
                goto LABEL_15;
              }
              v13 = *(_QWORD *)(v11 + 8);
            }
            else
            {
              v13 = *(_QWORD *)v11;
            }
            if ( !v13 )
            {
              break;
            }
            v11 = v13;
          }
          while ( 1 )
          {
LABEL_15:
            if ( !v11 )
            {
              break;
            }
            v14 = *(_QWORD *)(v11 + 8);
            v15 = v11;
            if ( v14 )
            {
              for ( i = *(_QWORD **)v14; i; i = (_QWORD *)*i )
              {
                v14 = (unsigned __int64)i;
              }
            }
            else
            {
              for ( j = *(_QWORD *)(v11 + 16); ; j = *(_QWORD *)(v14 + 16) )
              {
                v14 = j & 0xFFFFFFFFFFFFFFFCuLL;
                if ( !v14 || *(_QWORD *)v14 == v15 )
                {
                  break;
                }
                v15 = v14;
              }
            }
            if ( v1 )
            {
              v18 = v1-- == 1;
              v55 = v1;
              if ( v18 )
              {
                MiConvertIoPfnTreeLockExclusiveToShared();
                v8 = v49;
                v2 = 0;
              }
            }
            if ( *(_DWORD *)(v11 + 32) )
            {
              v6 = *(_QWORD *)(v11 + 24) + 512LL;
              v49 = v8 - 1;
              if ( v8 == 1 )
              {
                goto LABEL_63;
              }
              if ( (++v56 & 0xF) == 0 && (unsigned int)MiIoPfnTreeLockContended(v2) || KeShouldYieldProcessor() )
              {
                MiUnlockIoPfnTree(v5, (v2 != 0) + 1);
                MiLockIoPfnTree(1);
                v31 = 0;
                if ( !v2 )
                {
                  v31 = v1;
                }
                v2 = 0;
                v55 = v31;
                v1 = v31;
                goto LABEL_59;
              }
              v11 = v14;
            }
            else
            {
              if ( !v2 )
              {
                v6 = *(_QWORD *)(v11 + 24);
                MiUnlockIoPfnTree(v5, 1);
                v2 = 1;
                v1 = 64;
                _InterlockedOr(v45, 0);
                v30 = 2;
                v48 = KiCacheFlushTimeStamp;
                LOBYTE(v47) = 0;
                v54 = 0;
                goto LABEL_61;
              }
              ++v56;
              LOBYTE(v19) = MiIsPageInHugePfn(*(_QWORD *)(v11 + 24), v8, v7, MiState);
              v23 = v19;
              if ( !v54 && !v19 )
              {
                MiFlushEntireTbDueToAttributeChange(v21, v20, v22);
                v54 = 1;
              }
              if ( (_BYTE)v47
                || v23
                || !*(_BYTE *)(v11 + 40)
                || !MiTbFlushTimeStampMayNeedFlush(*(_DWORD *)(v11 + 36), v48, -1) )
              {
                LOBYTE(v23) = v56;
              }
              else
              {
                v18 = (unsigned int)MiFlushStaleCacheMap(v11) == 0;
                v24 = (unsigned __int8)v47;
                if ( !v18 )
                {
                  v24 = 1;
                }
                v56 = 0;
                v47 = v24;
              }
              RtlAvlRemoveNode(v50, (unsigned __int64 *)v11);
              LOBYTE(v26) = MiIsPageInIoHugeRangeTransition(*(_QWORD *)(v11 + 24), v25);
              if ( v26 )
              {
                _InterlockedAdd64(&qword_140C69660, 0xFFFFFFFFFFFFFFFFuLL);
              }
              v27 = v46;
              v28 = _InterlockedDecrement64(&MiState[v46 + 2082]);
              _InterlockedAdd64(&MiState[v27 + 2089], 0xFFFFFFFFFFFFFFFFuLL);
              v29 = P[0];
              if ( *((PVOID **)P[0] + 1) != P )
              {
LABEL_82:
                __fastfail(3u);
              }
              *(PVOID *)v11 = P[0];
              *(_QWORD *)(v11 + 8) = P;
              v29[1] = v11;
              P[0] = (PVOID)v11;
              if ( v28 <= v51 )
              {
                v1 = v55;
                v32 = 1;
                v4 = 1LL;
                goto LABEL_65;
              }
              v6 = *(_QWORD *)(v11 + 24) + 512LL;
              if ( !--v49 )
              {
LABEL_63:
                v1 = v55;
                break;
              }
              v11 = v14;
              if ( (v23 & 0xF) == 0 && (unsigned int)MiIoPfnTreeLockContended(v2) || KeShouldYieldProcessor() )
              {
                MiUnlockIoPfnTree(v5, 2);
                v2 = 0;
                v1 = 0;
                v30 = 1;
LABEL_61:
                v55 = v1;
                MiLockIoPfnTree(v30);
LABEL_59:
                v8 = v49;
                v7 = v50;
                goto LABEL_3;
              }
            }
            v1 = v55;
            v8 = v49;
          }
        }
        v32 = v46;
LABEL_65:
        MiState[v4 + 2093] = v6;
      }
      else
      {
LABEL_66:
        v32 = v46;
      }
      ++v4;
      v46 = v32 + 1;
    }
    while ( v32 + 1 < 2 );
    MiUnlockIoPfnTree(v5, (v2 != 0) + 1);
    while ( 1 )
    {
      v34 = (unsigned __int64 *)P[0];
      if ( P[0] == P )
      {
        break;
      }
      v35 = *(_QWORD **)P[0];
      v36 = (PVOID *)*((_QWORD *)P[0] + 1);
      if ( *(PVOID *)(*(_QWORD *)P[0] + 8LL) != P[0] || *v36 != P[0] )
      {
        goto LABEL_82;
      }
      *v36 = v35;
      v35[1] = v36;
      MiDereferenceIoHugeRange(v34[3], v33);
      ExFreePoolWithTag(v34, 0);
    }
    ExAcquireSpinLockExclusive(&dword_140C696A0);
    if ( !qword_140C69660 )
    {
      break;
    }
    ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140C696A0);
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && (unsigned __int8)v5 <= 0xFu
        && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v40 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v5 + 1));
        v18 = (v40 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v40;
        if ( v18 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(v5);
  }
  *(_QWORD *)(a1 + 24) = 0LL;
  ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140C696A0);
  if ( (_DWORD)KiIrqlFlags )
  {
    v41 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v41 <= 0xFu && (unsigned __int8)v5 <= 0xFu && v41 >= 2u )
    {
      v42 = KeGetCurrentPrcb();
      v43 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v5 + 1));
      v44 = v42->SchedulerAssist;
      v18 = (v43 & v44[5]) == 0;
      v44[5] &= v43;
      if ( v18 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v42);
      }
    }
  }
  __writecr8(v5);
}
