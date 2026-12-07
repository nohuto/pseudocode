/*
 * XREFs of PpmIdleCaptureCsVetoAccounting
 * Callers:
 *     PopCaptureSleepStudyStatistics
 * Callees:
 *     __security_check_cookie
 *     KeAcquireSpinLockRaiseToDpc
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     PopDiagTraceSleepStudyBlocker
 *     PpmIdleCsVetoAccountingUpdateBlock
 */

void __fastcall PpmIdleCaptureCsVetoAccounting(__int64 a1, unsigned int a2)
{
  __int64 v2; // rsi
  KIRQL v3; // al
  __int64 v4; // r8
  unsigned int v5; // ebx
  unsigned __int64 i; // rdi
  unsigned int v7; // ebx
  __int64 v8; // rsi
  unsigned __int64 v9; // rax
  __int64 v10; // rcx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v14; // eax
  bool v15; // zf
  char v16; // [rsp+28h] [rbp-49h] BYREF
  int v17; // [rsp+2Ch] [rbp-45h] BYREF
  __int64 v18; // [rsp+30h] [rbp-41h] BYREF
  __int128 v19; // [rsp+38h] [rbp-39h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v20; // [rsp+48h] [rbp-29h] BYREF
  GUID *v21; // [rsp+58h] [rbp-19h]
  __int64 v22; // [rsp+60h] [rbp-11h]
  int *v23; // [rsp+68h] [rbp-9h]
  __int64 v24; // [rsp+70h] [rbp-1h]
  __int64 v25; // [rsp+78h] [rbp+7h]
  int v26; // [rsp+80h] [rbp+Fh]
  int v27; // [rsp+84h] [rbp+13h]
  __int128 *v28; // [rsp+88h] [rbp+17h]
  __int64 v29; // [rsp+90h] [rbp+1Fh]
  unsigned __int64 v30; // [rsp+98h] [rbp+27h]
  __int64 v31; // [rsp+A0h] [rbp+2Fh]
  __int64 *v32; // [rsp+A8h] [rbp+37h]
  __int64 v33; // [rsp+B0h] [rbp+3Fh]

  v18 = PopWnfCsEnterScenarioId;
  v2 = a2;
  v16 = 0;
  v17 = 0;
  v19 = 0LL;
  if ( PpmPlatformStates && *(_DWORD *)(PpmPlatformStates + 4) )
  {
    v3 = KeAcquireSpinLockRaiseToDpc(&PpmIdleVetoLock);
    v4 = PpmPlatformStates;
    v5 = 0;
    for ( i = v3; v5 < *(_DWORD *)PpmPlatformStates; ++v5 )
    {
      PpmIdleCsVetoAccountingUpdateBlock(448LL * v5 + v4 + 80, 4, 0);
      v4 = PpmPlatformStates;
    }
    if ( (_DWORD)v2 != -1 )
    {
      v7 = 0;
      v16 = v18;
      WORD2(v19) = v2;
      v20.Ptr = (ULONGLONG)&v16;
      v21 = &GUID_SLEEPSTUDY_BLOCKER_PARENT_PREVETO;
      v8 = v4 + 448 * v2;
      LODWORD(v19) = -1429427508;
      *(_QWORD *)&v20.Size = 1LL;
      v22 = 16LL;
      v28 = &v19;
      v29 = 16LL;
      if ( *(_DWORD *)(v8 + 108) )
      {
        do
        {
          v9 = *(_QWORD *)(v8 + 112) + ((unsigned __int64)v7 << 6);
          if ( *(_QWORD *)(v9 + 56) )
          {
            DWORD2(v19) = *(_DWORD *)(v9 + 16);
            v17 = *((unsigned __int16 *)PpmIdleVetoList + 12 * v7 + 8) >> 1;
            v23 = &v17;
            v24 = 4LL;
            v10 = *((unsigned __int16 *)PpmIdleVetoList + 12 * v7 + 8);
            v25 = *((_QWORD *)PpmIdleVetoList + 3 * v7 + 3);
            v32 = &v18;
            v26 = v10;
            v27 = 0;
            v30 = v9 + 56;
            v31 = 8LL;
            v33 = 8LL;
            PopDiagTraceSleepStudyBlocker(v10, &v20);
          }
          ++v7;
        }
        while ( v7 < *(_DWORD *)(v8 + 108) );
      }
    }
    KxReleaseSpinLock((volatile signed __int64 *)&PpmIdleVetoLock);
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && (unsigned __int8)i <= 0xFu
        && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v14 = ~(unsigned __int16)(-1LL << ((unsigned __int8)i + 1));
        v15 = (v14 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v14;
        if ( v15 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(i);
  }
}
