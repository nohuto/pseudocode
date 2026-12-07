/*
 * XREFs of KiAbEntryGetLockedHeadEntry
 * Callers:
 *     KiAbForceProcessLockEntry
 *     KiAbProcessThreadLocks
 *     KiDispatchInterrupt
 *     KiSwapThread
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExpTryConvertSharedSpinLockExclusiveInstrumented
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KeYieldProcessorEx
 *     KiAbCompareSnappedEntryState
 *     KiAbOwnerComputeCpuPriorityKey
 *     KxReleaseQueuedSpinLock
 *     RtlRbInsertNodeEx
 */

_RTL_RB_TREE *__fastcall KiAbEntryGetLockedHeadEntry(__int64 a1, int a2, _KLOCK_QUEUE_HANDLE *a3)
{
  bool v3; // zf
  unsigned __int64 v7; // rcx
  LONG *v8; // r14
  _RTL_RB_TREE *v9; // rsi
  __int64 v10; // r8
  __int64 v11; // r9
  int v12; // r15d
  unsigned __int64 Root; // rax
  unsigned __int64 v14; // rcx
  unsigned __int32 v15; // ecx
  unsigned __int64 v16; // rcx
  LONG i; // ecx
  unsigned __int64 v18; // rdx
  BOOLEAN v19; // al
  unsigned __int64 v20; // rax
  unsigned __int32 v21; // eax
  unsigned __int64 v22; // rax
  _RTL_RB_TREE *v23; // rdi
  _BYTE *v24; // rsi
  __int64 v25; // rbx
  char v27; // cl
  _RTL_RB_TREE *v28; // r10
  _RTL_BALANCED_NODE *Min; // r8
  unsigned __int64 v30; // rdx
  BOOLEAN v31; // al
  int v32; // r8d
  _RTL_BALANCED_NODE *v33; // rax
  char v34; // al
  char v35; // cl
  _RTL_BALANCED_NODE *v36; // rax
  unsigned __int64 v37; // r9
  int v38; // r8d
  _RTL_BALANCED_NODE *v39; // rax
  __int64 v40; // rdx
  __int64 v41; // r8
  __int64 v42; // r9
  __int64 v43; // rdx
  __int64 v44; // r8
  __int64 v45; // r9
  __int64 v46; // rdx
  __int64 v47; // r8
  __int64 v48; // r9
  unsigned __int64 v49; // [rsp+20h] [rbp-68h] BYREF
  __int32 v50; // [rsp+28h] [rbp-60h]
  int v51; // [rsp+2Ch] [rbp-5Ch]
  __m128i v52; // [rsp+30h] [rbp-58h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-48h] BYREF
  __int64 retaddr; // [rsp+88h] [rbp+0h]
  int v55; // [rsp+90h] [rbp+8h] BYREF

  v51 = 0;
  v3 = (*(_BYTE *)(a1 + 19) & 1) == 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !v3 )
  {
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 80), a3);
    if ( (*(_BYTE *)(a1 + 19) & 1) != 0 )
    {
      return (_RTL_RB_TREE *)a1;
    }
    KxReleaseQueuedSpinLock((signed __int64)a3, v40, v41, v42);
  }
  v52 = *(__m128i *)a1;
  if ( v52.m128i_i64[0] >= 0 && !a2 )
  {
    return 0LL;
  }
  v49 = v52.m128i_i64[0] & 0x7FFFFFFFFFFFFFFCLL;
  v50 = v52.m128i_i32[2];
  v7 = (((v52.m128i_i64[0] & 0x7FFFFFFFFFFFFFFCuLL) >> 4) & 0x3FF) << 6;
  v8 = (LONG *)((char *)&KiAbTreeArray + v7 + 16);
  v9 = (_RTL_RB_TREE *)((char *)&KiAbTreeArray + v7);
  ExAcquireSpinLockSharedAtDpcLevel(v8);
  v12 = 0;
  while ( 1 )
  {
    Root = (unsigned __int64)v9->Root;
    if ( ((__int64)v9->Min & 1) != 0 )
    {
      if ( !Root )
      {
        goto LABEL_16;
      }
      Root ^= (unsigned __int64)v9;
    }
    v10 = (__int64)v9->Min & 1;
    while ( Root )
    {
      v14 = *(_QWORD *)(Root - 24) & 0x7FFFFFFFFFFFFFFCLL;
      if ( v14 < v49 )
      {
        goto LABEL_33;
      }
      if ( v14 > v49 )
      {
        goto LABEL_13;
      }
      v15 = *(_DWORD *)(Root - 16);
      if ( v15 == v52.m128i_i32[2] )
      {
        break;
      }
      if ( v15 < v52.m128i_i32[2] )
      {
LABEL_33:
        v16 = *(_QWORD *)(Root + 8);
        if ( (_DWORD)v10 && v16 )
        {
LABEL_37:
          Root ^= v16;
          continue;
        }
      }
      else
      {
LABEL_13:
        v16 = *(_QWORD *)Root;
        if ( (_DWORD)v10 && v16 )
        {
          goto LABEL_37;
        }
      }
      Root = v16;
    }
LABEL_16:
    if ( !a2 )
    {
      if ( Root )
      {
        v23 = (_RTL_RB_TREE *)(Root - 24);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(Root - 24 + 80), a3);
        if ( v12 )
        {
          ExReleaseSpinLockExclusiveFromDpcLevel(v8);
        }
        else
        {
          ExReleaseSpinLockSharedFromDpcLevel(v8);
        }
        if ( (_RTL_RB_TREE *)a1 == v23 )
        {
          return v23;
        }
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 80), &LockHandle);
        KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v43, v44, v45);
        if ( KiAbCompareSnappedEntryState((__m128i *)a1, (__int64)&v49) )
        {
          return v23;
        }
        KxReleaseQueuedSpinLock((signed __int64)a3, v46, v47, v48);
      }
      else if ( v12 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(v8);
      }
      else
      {
        ExReleaseSpinLockSharedFromDpcLevel(v8);
      }
      return 0LL;
    }
    if ( Root )
    {
      v23 = (_RTL_RB_TREE *)(Root - 24);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(Root - 24 + 80), a3);
      if ( v12 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(v8);
      }
      else
      {
        ExReleaseSpinLockSharedFromDpcLevel(v8);
      }
      if ( *(__int64 *)a1 < 0 )
      {
        return v23;
      }
      v24 = (_BYTE *)(a1 + 17);
      if ( *(_BYTE *)(a1 + 17) != *(__int64 *)a1 < 0 )
      {
        v27 = *(_BYTE *)(a1 - 96LL * *(unsigned __int8 *)(a1 + 16) - 1501);
        if ( v27 > 30 )
        {
          v27 = 30;
        }
        v28 = v23 + 4;
        *(_BYTE *)(a1 + 48) = v27;
        Min = v23[4].Min;
        v30 = (unsigned __int64)v23[4].Root;
        if ( ((unsigned __int8)Min & 1) == 0 )
        {
          goto LABEL_58;
        }
        if ( v30 )
        {
          v30 ^= (unsigned __int64)v28;
LABEL_58:
          v31 = 0;
          v32 = (unsigned __int8)Min & 1;
          if ( v30 )
          {
            while ( 1 )
            {
              if ( *(char *)(v30 + 24) < v27 )
              {
                v33 = *(_RTL_BALANCED_NODE **)v30;
                if ( v32 )
                {
                  if ( !v33 )
                  {
                    goto LABEL_71;
                  }
                  v33 = (_RTL_BALANCED_NODE *)(v30 ^ (unsigned __int64)v33);
                }
                if ( !v33 )
                {
                  goto LABEL_71;
                }
              }
              else
              {
                v33 = *(_RTL_BALANCED_NODE **)(v30 + 8);
                if ( v32 )
                {
                  if ( !v33 )
                  {
                    goto LABEL_64;
                  }
                  v33 = (_RTL_BALANCED_NODE *)(v30 ^ (unsigned __int64)v33);
                }
                if ( !v33 )
                {
                  goto LABEL_64;
                }
              }
              v30 = (unsigned __int64)v33;
            }
          }
LABEL_72:
          RtlRbInsertNodeEx(v28, (PRTL_BALANCED_NODE)v30, v31, (PRTL_BALANCED_NODE)(a1 + 24));
          *(_BYTE *)(a1 + 7) |= 0x80u;
          goto LABEL_45;
        }
LABEL_71:
        v31 = 0;
        goto LABEL_72;
      }
      v34 = KiAbOwnerComputeCpuPriorityKey(a1);
      v28 = v23 + 3;
      *(_BYTE *)(a1 + 48) = v34;
      v35 = v34;
      v36 = v23[3].Min;
      if ( ((unsigned __int8)v36 & 1) != 0 )
      {
        v30 = (unsigned __int64)v28->Root;
        if ( !v28->Root )
        {
          goto LABEL_71;
        }
        v37 = v30 ^ (unsigned __int64)v28;
      }
      else
      {
        v37 = (unsigned __int64)v28->Root;
      }
      v30 = v37;
      v38 = (unsigned __int8)v36 & 1;
      v31 = 0;
      if ( v37 )
      {
        while ( 1 )
        {
          if ( *(char *)(v30 + 24) > v35 )
          {
            v39 = *(_RTL_BALANCED_NODE **)v30;
            if ( v38 )
            {
              if ( !v39 )
              {
                goto LABEL_71;
              }
              v39 = (_RTL_BALANCED_NODE *)(v30 ^ (unsigned __int64)v39);
            }
            if ( !v39 )
            {
              goto LABEL_71;
            }
          }
          else
          {
            v39 = *(_RTL_BALANCED_NODE **)(v30 + 8);
            if ( v38 )
            {
              if ( !v39 )
              {
                goto LABEL_64;
              }
              v39 = (_RTL_BALANCED_NODE *)(v30 ^ (unsigned __int64)v39);
            }
            if ( !v39 )
            {
LABEL_64:
              v31 = 1;
              goto LABEL_72;
            }
          }
          v30 = (unsigned __int64)v39;
        }
      }
      goto LABEL_72;
    }
    if ( v12 )
    {
      goto LABEL_22;
    }
    v12 = 1;
    v55 = 0;
    if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 )
    {
      break;
    }
    if ( (unsigned int)ExpTryConvertSharedSpinLockExclusiveInstrumented(v8, retaddr, v10, v11) )
    {
      goto LABEL_22;
    }
LABEL_108:
    ExReleaseSpinLockSharedFromDpcLevel(v8);
    ExAcquireSpinLockExclusiveAtDpcLevel(v8);
  }
  if ( _interlockedbittestandset(v8, 0x1Fu) )
  {
    goto LABEL_108;
  }
  for ( i = *v8; (*v8 & 0xBFFFFFFF) != 0x80000001; i = *v8 )
  {
    if ( (i & 0x40000000) == 0 )
    {
      _InterlockedOr(v8, 0x40000000u);
    }
    KeYieldProcessorEx(&v55);
  }
LABEL_22:
  v18 = (unsigned __int64)v9->Root;
  if ( ((__int64)v9->Min & 1) == 0 )
  {
LABEL_23:
    v19 = 0;
    if ( !v18 )
    {
      goto LABEL_44;
    }
    while ( 1 )
    {
      v20 = *(_QWORD *)(v18 - 24) & 0x7FFFFFFFFFFFFFFCLL;
      if ( v20 < v49 || v20 <= v49 && ((v21 = *(_DWORD *)(v18 - 16), v21 == v52.m128i_i32[2]) || v21 < v52.m128i_i32[2]) )
      {
        v22 = *(_QWORD *)(v18 + 8);
        if ( ((__int64)v9->Min & 1) != 0 )
        {
          if ( !v22 )
          {
            goto LABEL_42;
          }
          v22 ^= v18;
        }
        if ( !v22 )
        {
LABEL_42:
          v19 = 1;
          goto LABEL_44;
        }
      }
      else
      {
        v22 = *(_QWORD *)v18;
        if ( ((__int64)v9->Min & 1) != 0 )
        {
          if ( !v22 )
          {
            goto LABEL_43;
          }
          v22 ^= v18;
        }
        if ( !v22 )
        {
          goto LABEL_43;
        }
      }
      v18 = v22;
    }
  }
  if ( v18 )
  {
    v18 ^= (unsigned __int64)v9;
    goto LABEL_23;
  }
LABEL_43:
  v19 = 0;
LABEL_44:
  RtlRbInsertNodeEx(v9, (PRTL_BALANCED_NODE)v18, v19, (PRTL_BALANCED_NODE)(a1 + 24));
  v23 = (_RTL_RB_TREE *)a1;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 80), a3);
  ExReleaseSpinLockExclusiveFromDpcLevel(v8);
  v24 = (_BYTE *)(a1 + 17);
  *(_BYTE *)(a1 + 7) |= 0x80u;
  *(_BYTE *)(a1 + 19) |= 1u;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_BYTE *)(a1 + 92) = 0;
  *(_DWORD *)(a1 + 92) &= 0xFFFF80FF;
LABEL_45:
  v25 = a1 - 96LL * *(unsigned __int8 *)(a1 + 16);
  if ( *v24 )
  {
    ++*(_BYTE *)(v25 - 903);
  }
  else
  {
    _InterlockedExchangeAdd8((volatile signed __int8 *)(v25 - 825), 1u);
  }
  return v23;
}
