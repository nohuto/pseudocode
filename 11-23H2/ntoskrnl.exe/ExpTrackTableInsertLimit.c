/*
 * XREFs of ExpTrackTableInsertLimit
 * Callers:
 *     ExPoolSetLimit
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExpPlGrowTableIfNeeded
 *     KeAcquireInStackQueuedSpinLock
 *     KeGenericCallDpcEx
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     ZwCreateWnfStateName
 */

__int64 __fastcall ExpTrackTableInsertLimit(__int64 a1)
{
  _QWORD *v1; // rbx
  int v3; // esi
  unsigned int *Pool2; // rdi
  unsigned int v5; // esi
  _WNF_STATE_NAME *v6; // r15
  __int64 v7; // r8
  unsigned int *v8; // rcx
  __int64 *v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 i; // r9
  __int64 v15; // r12
  unsigned int v16; // r15d
  __int64 v17; // r10
  _QWORD *v18; // r13
  _QWORD *v19; // r14
  __int64 v20; // r11
  __int64 v21; // rcx
  _QWORD *v22; // rcx
  unsigned __int64 OldIrql; // r14
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *SchedulerAssist; // r8
  int v27; // eax
  bool v28; // zf
  unsigned int j; // edx
  __int64 v30; // rax
  _QWORD *v31; // rcx
  unsigned int k; // ebx
  void *v33; // rcx
  __int64 v35; // [rsp+40h] [rbp-40h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-38h] BYREF
  _WNF_STATE_NAME StateName; // [rsp+70h] [rbp-10h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v1 = 0LL;
  v3 = ExpPlGrowTableIfNeeded();
  if ( v3 >= 0 )
  {
    Pool2 = (unsigned int *)ExAllocatePool2(
                              POOL_FLAG_NON_PAGED,
                              56LL * (unsigned int)(*(_DWORD *)(a1 + 4) - 1) + 64,
                              'looP');
    if ( Pool2 )
    {
      v5 = 0;
      *Pool2 = *(_DWORD *)(a1 + 4);
      if ( *(_DWORD *)(a1 + 4) )
      {
        while ( 1 )
        {
          v6 = (_WNF_STATE_NAME *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x70uLL, 'looP');
          v7 = 14LL * v5;
          *(_QWORD *)&Pool2[v7 + 2] = v6;
          if ( !v6 )
          {
            break;
          }
          v6[1] = (_WNF_STATE_NAME)*(unsigned int *)(48LL * v5 + a1 + 8);
          v8 = &Pool2[v7 + 6];
          v9 = (__int64 *)(48LL * v5 + a1 + 24);
          v10 = 2LL;
          do
          {
            *((_QWORD *)v8 - 1) = *(v9 - 1);
            v11 = *v9;
            v9 += 2;
            *(_QWORD *)v8 = v11;
            v8 += 6;
            --v10;
          }
          while ( v10 );
          StateName = 0LL;
          if ( ZwCreateWnfStateName(&StateName, WnfTemporaryStateName, WnfDataScopeSystem, 0, 0LL, 4u, &unk_140CF8310) >= 0 )
          {
            v6[8] = StateName;
          }
          if ( ++v5 >= *(_DWORD *)(a1 + 4) )
          {
            goto LABEL_11;
          }
        }
        v3 = -1073741670;
      }
      else
      {
LABEL_11:
        KeAcquireInStackQueuedSpinLock(&ExpTaggedPoolLock, &LockHandle);
        for ( i = 0LL; (unsigned int)i < *Pool2; i = (unsigned int)(i + 1) )
        {
          v15 = 14LL * (unsigned int)i;
          v16 = (unsigned int)dword_140CF8304 >> 5;
          v17 = -1LL << (dword_140CF8304 & 0x1F);
          v18 = *(_QWORD **)&Pool2[v15 + 2];
          v19 = v18 + 1;
          v20 = (_DWORD)v18[1] & (unsigned int)v17;
          if ( (unsigned int)dword_140CF8304 >> 5 )
          {
            v13 = 37
                * (BYTE6(v20)
                 + 37
                 * (BYTE5(v20)
                  + 37
                  * (BYTE4(v20)
                   + 37
                   * (BYTE3(v20) + 37 * (BYTE2(v20) + 37 * (BYTE1(v20) + 37 * ((unsigned __int8)v20 + 11623883LL)))))));
            v12 = (__int64)qword_140CF8308 + 8 * (((_DWORD)v13 + HIBYTE(v20)) & (v16 - 1));
            while ( 1 )
            {
              v21 = *(_QWORD *)v12;
              v12 = v21;
              if ( (v21 & 1) != 0 )
              {
                break;
              }
              if ( v20 == (v17 & *(_QWORD *)(v21 + 8)) )
              {
                if ( !v21 )
                {
                  break;
                }
                *v19 = v1;
                v1 = v18 + 1;
                *(_QWORD *)&Pool2[v15 + 2] = v21;
                goto LABEL_20;
              }
            }
          }
          v35 = *v19 & v17;
          v22 = qword_140CF8308;
          v12 = (37
               * (BYTE6(v35)
                + 37
                * (BYTE5(v35)
                 + 37
                 * (BYTE4(v35)
                  + 37 * (BYTE3(v35) + 37 * (BYTE2(v35) + 37 * (BYTE1(v35) + 37 * ((unsigned __int8)v35 + 11623883)))))))
               + HIBYTE(v35)) & (v16 - 1);
          *v18 = *((_QWORD *)qword_140CF8308 + v12);
          v22[v12] = v18;
          ++ExPoolLimitState;
LABEL_20:
          ;
        }
        KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v12, v13, i);
        OldIrql = LockHandle.OldIrql;
        if ( (_DWORD)KiIrqlFlags )
        {
          CurrentIrql = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
            && CurrentIrql <= 0xFu
            && LockHandle.OldIrql <= 0xFu
            && CurrentIrql >= 2u )
          {
            CurrentPrcb = KeGetCurrentPrcb();
            SchedulerAssist = CurrentPrcb->SchedulerAssist;
            v27 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
            v28 = (v27 & SchedulerAssist[5]) == 0;
            SchedulerAssist[5] &= v27;
            if ( v28 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
            }
          }
        }
        __writecr8(OldIrql);
        KeGenericCallDpcEx((__int64)ExpLimitInsertDpc, (__int64)Pool2);
        for ( j = 0; j < *Pool2; *(_QWORD *)&Pool2[14 * v30 + 2] = 0LL )
        {
          v30 = j++;
        }
        v3 = 0;
        while ( v1 )
        {
          v31 = v1 - 1;
          v1 = (_QWORD *)*v1;
          ExFreePoolWithTag(v31, 0);
        }
      }
      for ( k = 0; k < *Pool2; ++k )
      {
        v33 = *(void **)&Pool2[14 * k + 2];
        if ( v33 )
        {
          ExFreePoolWithTag(v33, 0);
        }
      }
      ExFreePoolWithTag(Pool2, 0);
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return (unsigned int)v3;
}
