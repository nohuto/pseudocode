/*
 * XREFs of HIDSM_AddEvent @ 0x1C0005E50
 * Callers:
 *     HidpFdoPowerCompletion @ 0x1C0005050 (HidpFdoPowerCompletion.c)
 *     HidpFdoPowerDownPoCompletion @ 0x1C0005AC0 (HidpFdoPowerDownPoCompletion.c)
 *     HidpFdoPowerUpPoCompletion @ 0x1C0005E20 (HidpFdoPowerUpPoCompletion.c)
 *     HidpIrpMajorDeviceControl @ 0x1C0008810 (HidpIrpMajorDeviceControl.c)
 *     HidpInterruptWriteComplete @ 0x1C000B980 (HidpInterruptWriteComplete.c)
 *     HIDSM_AddHidsmEvent @ 0x1C000F3F8 (HIDSM_AddHidsmEvent.c)
 *     HidpFdoResumeIdleForIo @ 0x1C000F414 (HidpFdoResumeIdleForIo.c)
 *     HidpFdoSendIdleIrp @ 0x1C000F654 (HidpFdoSendIdleIrp.c)
 *     HidpFdoPoFxDevicePowerNotRequiredCallback @ 0x1C000F710 (HidpFdoPoFxDevicePowerNotRequiredCallback.c)
 *     HidpFdoPoFxDevicePowerRequiredCallback @ 0x1C000F7F0 (HidpFdoPoFxDevicePowerRequiredCallback.c)
 *     HidpFdoPowerUpForS0IdlePoCompletion @ 0x1C001F880 (HidpFdoPowerUpForS0IdlePoCompletion.c)
 *     HidpFdoSendD0IrpsToAllPDOs @ 0x1C001FA04 (HidpFdoSendD0IrpsToAllPDOs.c)
 *     HidpFdoSendDxIrpsToAllPDOs @ 0x1C001FB34 (HidpFdoSendDxIrpsToAllPDOs.c)
 *     HidpFdoWaitWakeComplete @ 0x1C0020030 (HidpFdoWaitWakeComplete.c)
 *     HidpIdleNotificationCallback @ 0x1C0020220 (HidpIdleNotificationCallback.c)
 *     HidpPdoIdleOutComplete @ 0x1C0020280 (HidpPdoIdleOutComplete.c)
 *     HidpPdoPowerUpPoCompletion @ 0x1C0020360 (HidpPdoPowerUpPoCompletion.c)
 * Callees:
 *     HIDSM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState @ 0x1C0001268 (HIDSM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState.c)
 *     WPP_RECORDER_SF_qLLL @ 0x1C0006570 (WPP_RECORDER_SF_qLLL.c)
 *     WPP_RECORDER_SF_qd @ 0x1C000C4C0 (WPP_RECORDER_SF_qd.c)
 *     TraceLoggingStateExit_Dx_NoWake @ 0x1C0014090 (TraceLoggingStateExit_Dx_NoWake.c)
 *     TraceLoggingStateExit_WaitingForRequiredCallback_Dx_NoWake @ 0x1C00141CC (TraceLoggingStateExit_WaitingForRequiredCallback_Dx_NoWake.c)
 *     HIDSM_LogUnhandledEvent @ 0x1C00213E0 (HIDSM_LogUnhandledEvent.c)
 */

void __fastcall HIDSM_AddEvent(char *Context, int a2)
{
  KSPIN_LOCK *v2; // rbp
  KIRQL v5; // di
  __int64 v6; // rbx
  NTSTATUS v7; // eax
  int v8; // edx
  unsigned int *v9; // r14
  int v10; // ebx
  __int64 v11; // rdx
  int v12; // r8d
  __int64 v13; // r9
  __int64 i; // rcx
  unsigned __int8 v15; // r9
  unsigned int j; // esi
  char v17; // r10
  unsigned __int8 v18; // al
  int v19; // r8d
  int v20; // ecx
  __int64 v21; // rdx
  struct _IO_REMOVE_LOCK *v22; // rcx
  __int64 v23; // rdx
  unsigned int v24; // r13d
  unsigned int v25; // r12d
  __int64 v26; // r9
  __int64 v27; // rcx
  int v28; // edi
  __int64 v29; // r8
  int v30; // eax
  char v31; // cl
  int v32; // ebx
  __int64 v33; // r14
  int v34; // ebp
  bool v35; // zf
  __int64 v36; // rbx
  int v37; // ebp
  __int64 v38; // r8
  int RemlockSize; // [rsp+20h] [rbp-88h]
  __int64 v40; // [rsp+50h] [rbp-58h]
  int v41; // [rsp+B0h] [rbp+8h]
  int v42; // [rsp+B8h] [rbp+10h]
  unsigned int *v43; // [rsp+C0h] [rbp+18h]
  int *v44; // [rsp+C8h] [rbp+20h]

  v2 = (KSPIN_LOCK *)(Context + 840);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 105);
  *(_DWORD *)&Context[4 * (unsigned __int8)Context[833] + 768] = a2;
  Context[833] = (Context[833] + 1) & 0xF;
  *(_DWORD *)&Context[4 * (unsigned __int8)Context[949] + 884] = a2;
  Context[949] = (Context[949] + 1) & 0xF;
  if ( Context[848] )
    goto LABEL_73;
  v6 = *((_QWORD *)Context + 120);
  Context[848] = 1;
  v7 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v6 + 640), "State Machine Tag", File, 1u, 0x20u);
  if ( v7 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v8) = 2;
    WPP_RECORDER_SF_qd(
      *(_QWORD *)(v6 + 672),
      v8,
      9,
      11,
      (__int64)&WPP_f42040bb991b3e95d6c62b961b09000a_Traceguids,
      *(_QWORD *)v6,
      v7);
  }
  v9 = (unsigned int *)(Context + 880);
  v40 = *((_QWORD *)Context + 121);
  v10 = 1000;
  v41 = *((_DWORD *)Context + 244);
  while ( 1 )
  {
    v43 = v9;
    if ( v10 == 1000 )
    {
      v11 = *v9;
      v12 = *((_DWORD *)Context + 244);
      v13 = *((_QWORD *)Context + 121);
      for ( i = *(_QWORD *)(v13 + 8LL * (unsigned int)(*(_DWORD *)&Context[4 * v11 + 852] - v12));
            (_DWORD)v11;
            i = *(_QWORD *)(v13 + 8LL * (unsigned int)(*(_DWORD *)&Context[4 * v11 + 852] - v12)) )
      {
        if ( (*(_DWORD *)(i + 16) & 4) == 0 )
          break;
        v11 = (unsigned int)(v11 - 1);
      }
      v15 = Context[948];
      j = 1000;
      v17 = Context[949];
      v18 = v15;
      v19 = *(_DWORD *)(i + 16);
      v42 = 1000;
      if ( v15 != v17 )
      {
        while ( 1 )
        {
          v20 = *(_DWORD *)&Context[4 * v18 + 884] & 3;
          if ( !v20 )
            break;
          if ( v20 == 2 )
          {
            if ( (v19 & 1) == 0 )
              goto LABEL_14;
          }
          else if ( v20 == 3 && (v19 & 2) != 0 )
          {
LABEL_14:
            if ( v18 == v17 )
              goto LABEL_18;
            break;
          }
          v18 = (v18 + 1) & 0xF;
          if ( v18 == v17 )
            goto LABEL_19;
        }
        v42 = *(_DWORD *)&Context[4 * v18 + 884];
        for ( j = v42; v18 != v15; v15 = Context[948] )
        {
          v21 = v18;
          v18 = (v18 - 1) & 0xF;
          *(_DWORD *)&Context[4 * v21 + 884] = *(_DWORD *)&Context[4 * (((_BYTE)v21 - 1) & 0xF) + 884];
        }
        *(_DWORD *)&Context[4 * v15 + 884] = 1000;
        Context[948] = (Context[948] + 1) & 0xF;
      }
LABEL_18:
      if ( j == 1000 )
      {
LABEL_19:
        v22 = (struct _IO_REMOVE_LOCK *)(*((_QWORD *)Context + 120) + 640LL);
        Context[848] = 0;
        IoReleaseRemoveLockEx(v22, "State Machine Tag", 0x20u);
        goto LABEL_73;
      }
    }
    else
    {
      j = v10;
      v42 = v10;
      v10 = 1000;
    }
    KeReleaseSpinLock(v2, v5);
    v24 = *v9;
    v25 = *v9;
    v26 = *((_QWORD *)Context + 121);
    while ( 1 )
    {
      LODWORD(v27) = 0;
      v28 = 1002;
      v44 = (int *)&Context[4 * v25 + 852];
      v29 = *(_QWORD *)(v26 + 8LL * (unsigned int)(*v44 - *((_DWORD *)Context + 244)));
      v30 = *(_DWORD *)(v29 + 32);
      if ( v30 != 1000 )
      {
        v23 = 0LL;
        while ( j != v30 )
        {
          v27 = (unsigned int)(v27 + 1);
          v23 = (unsigned int)v27;
          v30 = *(_DWORD *)(v29 + 8 * v27 + 32);
          if ( v30 == 1000 )
            goto LABEL_32;
        }
        v28 = *(_DWORD *)(v29 + 8 * v23 + 36);
        if ( v28 != 1002 )
          break;
      }
LABEL_32:
      if ( !v25 )
        break;
      --v25;
    }
    if ( v28 == 1000 )
      goto LABEL_70;
    if ( v28 == 1002 )
    {
      HIDSM_LogUnhandledEvent(Context, j);
      goto LABEL_70;
    }
    if ( v25 < v24 )
    {
      v31 = Context[832];
      do
      {
        v32 = *(_DWORD *)&Context[4 * --v24 + 852];
        v33 = *((_QWORD *)Context + 120);
        if ( *((_DWORD *)Context + 244) == 2000 )
        {
          v34 = *(_DWORD *)&Context[12 * ((v31 - 1) & 0x3F) + 4];
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            WPP_RECORDER_SF_qLLL(*(_QWORD *)(v33 + 672), v23, v29, v26, RemlockSize, *(_QWORD *)v33, v34, 232, v32);
          if ( v32 == 2067 )
          {
            *(_QWORD *)(v33 + 2176) = MEMORY[0xFFFFF78000000014];
            *(_BYTE *)(v33 + 2172) = v34 != 2016;
          }
          else if ( v32 == 2016 )
          {
            *(_QWORD *)(v33 + 2192) = MEMORY[0xFFFFF78000000014];
          }
          if ( v34 == 2016 )
          {
            *(_QWORD *)(v33 + 2200) = MEMORY[0xFFFFF78000000014];
            TraceLoggingStateExit_Dx_NoWake(v33, 0LL, *(unsigned int *)(*(_QWORD *)(v33 + 432) + 48LL), v26);
          }
          else if ( v34 == 2067 )
          {
            *(_QWORD *)(v33 + 2184) = MEMORY[0xFFFFF78000000014];
            TraceLoggingStateExit_WaitingForRequiredCallback_Dx_NoWake(v33, v23, v29, v26);
          }
        }
        *(_DWORD *)&Context[12 * (unsigned __int8)Context[832] + 4] = v32;
        *(_DWORD *)&Context[12 * (unsigned __int8)Context[832] + 8] = v24;
        *(_DWORD *)&Context[12 * (unsigned __int8)Context[832]] = 1000;
        v31 = (Context[832] + 1) & 0x3F;
        Context[832] = v31;
      }
      while ( v24 > v25 );
      j = v42;
      v9 = v43;
    }
    *v44 = v28;
    v35 = *((_DWORD *)Context + 244) == 2000;
    v36 = *((_QWORD *)Context + 120);
    *v9 = v25;
    if ( v35 )
    {
      v37 = *(_DWORD *)&Context[12 * ((Context[832] - 1) & 0x3F) + 4];
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qLLL(*(_QWORD *)(v36 + 672), v23, v29, v26, RemlockSize, *(_QWORD *)v36, v37, j, v28);
      if ( v28 == 2067 )
      {
        *(_QWORD *)(v36 + 2176) = MEMORY[0xFFFFF78000000014];
        *(_BYTE *)(v36 + 2172) = v37 != 2016;
      }
      else if ( v28 == 2016 )
      {
        *(_QWORD *)(v36 + 2192) = MEMORY[0xFFFFF78000000014];
      }
      if ( v37 == 2016 )
      {
        *(_QWORD *)(v36 + 2200) = MEMORY[0xFFFFF78000000014];
        if ( j == 2023 )
          v38 = 0LL;
        else
          v38 = *(unsigned int *)(*(_QWORD *)(v36 + 432) + 48LL);
        LOBYTE(v23) = j == 2023;
        TraceLoggingStateExit_Dx_NoWake(v36, v23, v38, v26);
      }
      else if ( v37 == 2067 )
      {
        *(_QWORD *)(v36 + 2184) = MEMORY[0xFFFFF78000000014];
        TraceLoggingStateExit_WaitingForRequiredCallback_Dx_NoWake(v36, v23, v29, v26);
      }
    }
    *(_DWORD *)&Context[12 * (unsigned __int8)Context[832] + 4] = v28;
    *(_DWORD *)&Context[12 * (unsigned __int8)Context[832] + 8] = v25;
    *(_DWORD *)&Context[12 * (unsigned __int8)Context[832]] = j;
    Context[832] = (Context[832] + 1) & 0x3F;
    if ( (*(_DWORD *)(*(_QWORD *)(v40 + 8LL * (unsigned int)(*(_DWORD *)&Context[4 * *v9 + 852] - v41)) + 16LL) & 0x10) != 0 )
    {
      if ( KeGetCurrentIrql() )
        break;
    }
    v10 = HIDSM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState((unsigned int *)Context);
    if ( v10 == 1002 )
      goto LABEL_72;
    v2 = (KSPIN_LOCK *)(Context + 840);
LABEL_70:
    v5 = KeAcquireSpinLockRaiseToDpc(v2);
  }
  IoQueueWorkItem(*((PIO_WORKITEM *)Context + 123), HIDSM_SmWorker, DelayedWorkQueue, Context);
LABEL_72:
  v2 = (KSPIN_LOCK *)(Context + 840);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 105);
LABEL_73:
  KeReleaseSpinLock(v2, v5);
}
