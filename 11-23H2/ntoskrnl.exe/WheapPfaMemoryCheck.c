/*
 * XREFs of WheapPfaMemoryCheck
 * Callers:
 *     WheapPredictiveFailureAnalysis
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     MmGetPageBadStatus
 *     WheaAttemptPhysicalPageOffline
 *     WheapExecuteRowFailureCheck
 *     WheapPfaLogPageMonitorRemoval
 *     WheapPfaRetireExpiredMemoryEntries
 */

void __fastcall WheapPfaMemoryCheck(unsigned __int64 a1, __int64 a2)
{
  unsigned __int64 v2; // rdi
  unsigned __int64 v3; // rdi
  __int64 v4; // rdx
  char *Pool2; // rbx
  unsigned int v6; // ecx
  PVOID *v7; // rax
  PVOID *v8; // rcx
  __int64 v9; // rcx
  _QWORD *v10; // rax
  bool v11; // cf
  _QWORD *v12; // rax
  unsigned __int64 v13; // [rsp+40h] [rbp+8h] BYREF

  v13 = a1;
  if ( !WheapPolicyMemPfaDisable && (*(_BYTE *)a2 & 2) != 0 )
  {
    v2 = *(_QWORD *)(a2 + 16);
    v13 = v2;
    if ( !(unsigned int)MmGetPageBadStatus(&v13) )
    {
      v3 = v2 >> 12;
      WheapPfaRetireExpiredMemoryEntries(*(unsigned __int64 *)&SharedUserData.InterruptTime.LowPart);
      if ( !WheapExecuteRowFailureCheck(v3, v4, 0, 0) )
      {
        Pool2 = (char *)WheapPfaList;
        v6 = 0;
        if ( WheapPfaList == &WheapPfaList )
        {
LABEL_8:
          if ( v6 >= WheapPolicyMemPfaPageCount )
          {
            Pool2 = (char *)qword_140D17878;
            v9 = *(_QWORD *)qword_140D17878;
            if ( *(_QWORD *)(*(_QWORD *)qword_140D17878 + 8LL) != qword_140D17878 )
            {
              goto LABEL_22;
            }
            v10 = *(_QWORD **)(qword_140D17878 + 8);
            if ( *v10 != qword_140D17878 )
            {
              goto LABEL_22;
            }
            *v10 = v9;
            *(_QWORD *)(v9 + 8) = v10;
            WheapPfaLogPageMonitorRemoval((__int64)Pool2, 3, *(__int64 *)&SharedUserData.InterruptTime.LowPart);
          }
          else
          {
            Pool2 = (char *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0x30uLL, 'aehW');
            if ( !Pool2 )
            {
              return;
            }
          }
          *(_QWORD *)Pool2 = 0LL;
          *((_QWORD *)Pool2 + 1) = 0LL;
          *(_DWORD *)(Pool2 + 18) = 0;
          *((_WORD *)Pool2 + 11) = 0;
          *((_WORD *)Pool2 + 8) = 0;
          *((_QWORD *)Pool2 + 3) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
          *((_QWORD *)Pool2 + 5) = v3;
        }
        else
        {
          while ( 1 )
          {
            v7 = *(PVOID **)Pool2;
            if ( *((_QWORD *)Pool2 + 5) == v3 )
            {
              break;
            }
            ++v6;
            Pool2 = *(char **)Pool2;
            if ( v7 == &WheapPfaList )
            {
              goto LABEL_8;
            }
          }
          if ( v7[1] != Pool2 )
          {
            goto LABEL_22;
          }
          v8 = (PVOID *)*((_QWORD *)Pool2 + 1);
          if ( *v8 != Pool2 )
          {
            goto LABEL_22;
          }
          *v8 = v7;
          v7[1] = v8;
        }
        v11 = (unsigned __int16)++*((_WORD *)Pool2 + 8) < (unsigned int)WheapPolicyMemPfaThreshold;
        *((_QWORD *)Pool2 + 4) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        if ( v11 )
        {
          v12 = WheapPfaList;
          if ( *((PVOID **)WheapPfaList + 1) == &WheapPfaList )
          {
            *(_QWORD *)Pool2 = WheapPfaList;
            *((_QWORD *)Pool2 + 1) = &WheapPfaList;
            v12[1] = Pool2;
            WheapPfaList = Pool2;
            return;
          }
LABEL_22:
          __fastfail(3u);
        }
        WheapPfaLogPageMonitorRemoval((__int64)Pool2, 1, *(__int64 *)&SharedUserData.InterruptTime.LowPart);
        WheaAttemptPhysicalPageOffline(v3, 0, 0, 0);
        ExFreePoolWithTag(Pool2, 'aehW');
      }
    }
  }
}
