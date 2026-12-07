/*
 * XREFs of PpmEventProcessorVetoRundown
 * Callers:
 *     PpmEventTraceControlCallback
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWriteEx
 *     KeAcquireSpinLockRaiseToDpc
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     PpmEventTracePreVetoAccounting
 */

void __fastcall PpmEventProcessorVetoRundown(__int64 a1)
{
  __int64 v1; // rbx
  unsigned int v3; // ecx
  unsigned int v4; // edx
  __int16 v5; // ax
  __int16 v6; // ax
  KIRQL v7; // al
  unsigned int v8; // edx
  unsigned __int64 v9; // rsi
  __int64 v10; // rax
  _QWORD **v11; // r14
  _QWORD *v12; // rdi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v16; // eax
  bool v17; // zf
  int v18; // [rsp+40h] [rbp-29h] BYREF
  __int16 v19; // [rsp+44h] [rbp-25h] BYREF
  _DWORD v20[2]; // [rsp+48h] [rbp-21h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp-19h] BYREF
  __int64 v22; // [rsp+60h] [rbp-9h]
  int v23; // [rsp+68h] [rbp-1h]
  int v24; // [rsp+6Ch] [rbp+3h]
  int *v25; // [rsp+70h] [rbp+7h]
  int v26; // [rsp+78h] [rbp+Fh]
  int v27; // [rsp+7Ch] [rbp+13h]
  _QWORD *v28; // [rsp+80h] [rbp+17h]
  int v29; // [rsp+88h] [rbp+1Fh]
  int v30; // [rsp+8Ch] [rbp+23h]
  char *v31; // [rsp+90h] [rbp+27h]
  int v32; // [rsp+98h] [rbp+2Fh]
  int v33; // [rsp+9Ch] [rbp+33h]

  v1 = *(_QWORD *)(a1 + 33600);
  memset(v20, 0, 7);
  if ( v1 )
  {
    v3 = 1;
    v18 = 1;
    if ( *(_DWORD *)(v1 + 40) > 1u )
    {
      v4 = 1;
      do
      {
        v5 = *(unsigned __int8 *)(a1 + 208);
        UserData.Reserved = 0;
        LOWORD(v20[0]) = v5;
        BYTE2(v20[0]) = *(_BYTE *)(a1 + 209);
        *(_DWORD *)((char *)v20 + 3) = v3;
        UserData.Ptr = (ULONGLONG)v20;
        UserData.Size = 7;
        PpmEventTracePreVetoAccounting(
          &PPM_ETW_PROCESSOR_PRE_VETO_ACCOUNTING_RUNDOWN,
          &UserData,
          344LL * v4 + v1 + 1408);
        v3 = v18 + 1;
        v18 = v3;
        v4 = v3;
      }
      while ( v3 < *(_DWORD *)(v1 + 40) );
    }
    if ( PpmEtwRegistered && EtwEventEnabled(PpmEtwHandle, &PPM_ETW_PROCESSOR_IDLE_VETO_RUNDOWN) )
    {
      v6 = *(unsigned __int8 *)(a1 + 208);
      UserData.Reserved = 0;
      v24 = 0;
      v19 = v6;
      UserData.Ptr = (ULONGLONG)&v19;
      v22 = a1 + 209;
      UserData.Size = 2;
      v23 = 1;
      v7 = KeAcquireSpinLockRaiseToDpc(&PpmIdleVetoLock);
      v8 = 0;
      v9 = v7;
      v18 = 0;
      if ( *(_DWORD *)(v1 + 40) )
      {
        v10 = 0LL;
        do
        {
          v27 = 0;
          v25 = &v18;
          v26 = 4;
          v11 = (_QWORD **)(344 * v10 + v1 + 1416);
          v12 = *v11;
          if ( *v11 != v11 )
          {
            do
            {
              v30 = 0;
              v33 = 0;
              v28 = v12 + 2;
              v29 = 4;
              v31 = (char *)v12 + 20;
              v32 = 4;
              EtwWriteEx(PpmEtwHandle, &PPM_ETW_PROCESSOR_IDLE_VETO_RUNDOWN, 0LL, 0, 0LL, 0LL, 5u, &UserData);
              v12 = (_QWORD *)*v12;
            }
            while ( v12 != v11 );
            v8 = v18;
          }
          v18 = ++v8;
          v10 = v8;
        }
        while ( v8 < *(_DWORD *)(v1 + 40) );
      }
      KxReleaseSpinLock((volatile signed __int64 *)&PpmIdleVetoLock);
      if ( (_DWORD)KiIrqlFlags )
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
          && CurrentIrql <= 0xFu
          && (unsigned __int8)v9 <= 0xFu
          && CurrentIrql >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = CurrentPrcb->SchedulerAssist;
          v16 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v9 + 1));
          v17 = (v16 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v16;
          if ( v17 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      __writecr8(v9);
    }
  }
}
