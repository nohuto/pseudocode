/*
 * XREFs of ?HampActInsert@@YAJPEAU_HAM_ACTIVITY@@@Z
 * Callers:
 *     ?HampActCreate@@YAJPEAU_HAM_CLIENT_CONTEXT@@PEAU_HOST_ACTIVITY_MANAGER@@PEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_ACTIVITY_PROPERTIES@@K_KPEAPEAU_HAM_ACTIVITY@@@Z
 *     ?HamSrvCreateActivity@@YAJPEAU_HAM_CLIENT_CONTEXT@@PEBGPEAEKKK_KPEAU_HAM_ACTIVITY_PROPERTIES@@PEAXPEA_K@Z
 * Callees:
 *     ?HampActCompareByHandle@@YAJPEAX0@Z
 *     ?HampClientAcquireLockExclusive@@YAXPEAU_HAM_CLIENT_CONTEXT@@@Z
 *     ?HampClientReleaseLockExclusive@@YAXPEAU_HAM_CLIENT_CONTEXT@@@Z
 *     ?HampHostIsCached@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostIsElasticRecipient@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     CempLockAcquireExclusive
 */

__int64 __fastcall HampActInsert(PRTL_BALANCED_NODE Node)
{
  DWORD v1; // r14d
  unsigned __int64 v2; // rsi
  _RTL_BALANCED_NODE *v3; // rdi
  int v5; // r15d
  _QWORD *Value; // rbx
  BOOLEAN v7; // bl
  _RTL_BALANCED_NODE *ParentValue; // rdx
  PRTL_BALANCED_NODE v9; // rax
  struct _HAM_CLIENT_CONTEXT *v10; // r14
  PRTL_BALANCED_NODE v11; // rdx
  ULONG_PTR v12; // rax
  _RTL_BALANCED_NODE *v13; // rcx
  int v14; // r14d
  __int64 *v15; // rax
  __int64 v16; // rcx
  unsigned __int64 v18; // rdi
  int v19; // r15d
  int v20; // eax
  _RTL_BALANCED_NODE *v21; // rax
  unsigned __int64 v22; // rdx
  unsigned __int64 v23; // rax
  _TP_TIMER *v25; // r10

  v1 = HampLockTrackerId;
  v2 = (unsigned __int64)Node[1].Children[1] & 0xFFFFFFFFFFFFFFFCuLL;
  v3 = Node[3].Children[1];
  v5 = (int)Node[4].16;
  if ( HampLockTrackerId != -1 )
  {
    Value = TlsGetValue(HampLockTrackerId);
    if ( (*(_QWORD *)TlsGetValue(v1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      NT_ASSERT("!CempLockTrackerAreLocksHeldAtLevelOrHigher( TrackerId, MinDisallowedLevel)");
    }
    *Value |= 2uLL;
    ++Value[2];
  }
  CempLockAcquireExclusive((__int64)v3);
  v7 = 0;
  if ( ((v5 & 0x80000) == 0 || v3[25].Children[1] == (_RTL_BALANCED_NODE *)&v3[25].Right)
    && !HampHostIsElasticRecipient((struct _RM_HAM_ACTIVITY_HOST *)v3) )
  {
    BYTE2(Node[23].Right) = 1;
    if ( _InterlockedIncrement64((volatile signed __int64 *)&Node[1]) <= 1 )
    {
      __fastfail(0xEu);
    }
    ParentValue = (_RTL_BALANCED_NODE *)v3[25].ParentValue;
    v9 = Node + 4;
    if ( ParentValue->Children[0] == (_RTL_BALANCED_NODE *)&v3[25].Right )
    {
      v9->Children[0] = (_RTL_BALANCED_NODE *)((char *)v3 + 608);
      Node[4].Children[1] = ParentValue;
      ParentValue->Children[0] = v9;
      v3[25].ParentValue = (ULONG_PTR)v9;
      if ( v3[35].Children[0] && !HampHostIsCached((struct _RM_HAM_ACTIVITY_HOST *)v3) )
      {
        TpSetTimerEx(v25, 0LL, 0, 0);
      }
      v10 = (struct _HAM_CLIENT_CONTEXT *)Node[2].ParentValue;
      if ( !v10 )
      {
        goto LABEL_13;
      }
      HampClientAcquireLockExclusive((_RTL_SRWLOCK *)Node[2].ParentValue);
      if ( _InterlockedIncrement64((volatile signed __int64 *)&Node[1]) <= 1 )
      {
        __fastfail(0xEu);
      }
      v11 = Node + 2;
      v12 = Node[2].ParentValue + 56;
      v13 = *(_RTL_BALANCED_NODE **)(Node[2].ParentValue + 64);
      if ( v13->Children[0] == (_RTL_BALANCED_NODE *)v12 )
      {
        Node[2].Children[1] = v13;
        v11->Children[0] = (_RTL_BALANCED_NODE *)v12;
        v13->Children[0] = v11;
        *(_QWORD *)(v12 + 8) = v11;
        HampClientReleaseLockExclusive(v10);
LABEL_13:
        v14 = 0;
        goto LABEL_14;
      }
    }
    __fastfail(3u);
  }
  v14 = -1071513591;
LABEL_14:
  if ( HampLockTrackerId != -1 )
  {
    v15 = (__int64 *)TlsGetValue(HampLockTrackerId);
    v16 = *v15;
    if ( (*v15 & 2) == 0 )
    {
      NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
    }
    if ( v15[2]-- == 1 )
    {
      *v15 = v16 & 0xFFFFFFFFFFFFFFFDuLL;
    }
  }
  LODWORD(v3->Right) = 0;
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)v3);
  if ( v14 >= 0 )
  {
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(v2 + 16));
    while ( 1 )
    {
      if ( Node->ParentValue != -1LL )
      {
        NT_ASSERT("!CempRcObjectIsInserted(ObjectToInsert)");
      }
      if ( !Node[1].Children[0] )
      {
        NT_ASSERT("!CemRcObjectIsRundownInProgress(ObjectToInsert)");
      }
      if ( (*(_BYTE *)(v2 + 40) & 1) != 0 )
      {
        NT_ASSERT("!Table->IsRunningDown");
      }
      v18 = *(_QWORD *)v2;
      v19 = *(_BYTE *)(v2 + 8) & 1;
      if ( (*(_BYTE *)(v2 + 8) & 1) != 0 )
      {
        break;
      }
LABEL_31:
      while ( v18 )
      {
        v20 = HampActCompareByHandle(&Node[1].ParentValue, (_QWORD *)v18);
        if ( v20 < 0 )
        {
          v21 = *(_RTL_BALANCED_NODE **)v18;
        }
        else
        {
          if ( v20 <= 0 )
          {
            break;
          }
          v21 = *(_RTL_BALANCED_NODE **)(v18 + 8);
        }
        if ( v19 && v21 )
        {
          v18 ^= (unsigned __int64)v21;
        }
        else
        {
          v18 = (unsigned __int64)v21;
        }
      }
      if ( !v18 )
      {
        goto LABEL_33;
      }
      if ( *(_QWORD *)(v18 + 24) )
      {
        if ( _InterlockedIncrement64((volatile signed __int64 *)(v18 + 24)) <= 1 )
        {
          __fastfail(0xEu);
        }
        RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v2 + 16));
        return (unsigned int)v14;
      }
      RtlSleepConditionVariableSRW((PRTL_CONDITION_VARIABLE)(v2 + 32), (PRTL_SRWLOCK)(v2 + 16), 0LL, 0);
    }
    if ( v18 )
    {
      v18 ^= v2;
      goto LABEL_31;
    }
LABEL_33:
    v22 = *(_QWORD *)v2;
    if ( (*(_BYTE *)(v2 + 8) & 1) != 0 && v22 )
    {
      v22 ^= v2;
    }
    if ( v22 )
    {
      while ( 1 )
      {
        if ( Node[1].ParentValue < *(_QWORD *)(v22 + 40) )
        {
          v23 = *(_QWORD *)v22;
          if ( (*(_BYTE *)(v2 + 8) & 1) != 0 )
          {
            if ( !v23 )
            {
              break;
            }
            v23 ^= v22;
          }
          if ( !v23 )
          {
            break;
          }
        }
        else
        {
          v23 = *(_QWORD *)(v22 + 8);
          if ( (*(_BYTE *)(v2 + 8) & 1) != 0 )
          {
            if ( !v23 )
            {
LABEL_42:
              v7 = 1;
              break;
            }
            v23 ^= v22;
          }
          if ( !v23 )
          {
            goto LABEL_42;
          }
        }
        v22 = v23;
      }
    }
    RtlRbInsertNodeEx((PRTL_RB_TREE)v2, (PRTL_BALANCED_NODE)v22, v7, Node);
    *(_QWORD *)(v2 + 40) ^= (*(_QWORD *)(v2 + 40) ^ (*(_QWORD *)(v2 + 40) + 2LL)) & 0xFFFFFFFFFFFFFFFEuLL;
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v2 + 16));
    RtlWakeAllConditionVariable((PRTL_CONDITION_VARIABLE)(v2 + 32));
  }
  return (unsigned int)v14;
}
