/*
 * XREFs of HIDSM_AddEvent @ 0x1C000B3E0
 * Callers:
 *     HidpFdoPowerCompletion @ 0x1C0005040 (HidpFdoPowerCompletion.c)
 *     HidpFdoPowerDownPoCompletion @ 0x1C0005AB0 (HidpFdoPowerDownPoCompletion.c)
 *     HidpFdoPowerUpPoCompletion @ 0x1C0005E10 (HidpFdoPowerUpPoCompletion.c)
 *     HidpIrpMajorDeviceControl @ 0x1C00065F0 (HidpIrpMajorDeviceControl.c)
 *     HidpInterruptWriteComplete @ 0x1C000A240 (HidpInterruptWriteComplete.c)
 *     HIDSM_AddHidsmEvent @ 0x1C000F428 (HIDSM_AddHidsmEvent.c)
 *     HidpFdoResumeIdleForIo @ 0x1C000F490 (HidpFdoResumeIdleForIo.c)
 *     HidpFdoSendIdleIrp @ 0x1C000F694 (HidpFdoSendIdleIrp.c)
 *     HidpFdoPoFxDevicePowerNotRequiredCallback @ 0x1C000F750 (HidpFdoPoFxDevicePowerNotRequiredCallback.c)
 *     HidpFdoPoFxDevicePowerRequiredCallback @ 0x1C000F820 (HidpFdoPoFxDevicePowerRequiredCallback.c)
 *     HidpFdoPowerUpForS0IdlePoCompletion @ 0x1C001F100 (HidpFdoPowerUpForS0IdlePoCompletion.c)
 *     HidpFdoSendD0IrpsToAllPDOs @ 0x1C001F284 (HidpFdoSendD0IrpsToAllPDOs.c)
 *     HidpFdoSendDxIrpsToAllPDOs @ 0x1C001F3B4 (HidpFdoSendDxIrpsToAllPDOs.c)
 *     HidpFdoWaitWakeComplete @ 0x1C001F8B0 (HidpFdoWaitWakeComplete.c)
 *     HidpIdleNotificationCallback @ 0x1C001FAA0 (HidpIdleNotificationCallback.c)
 *     HidpPdoIdleOutComplete @ 0x1C001FB00 (HidpPdoIdleOutComplete.c)
 *     HidpPdoPowerUpPoCompletion @ 0x1C001FBE0 (HidpPdoPowerUpPoCompletion.c)
 * Callees:
 *     HIDSM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState @ 0x1C0003050 (HIDSM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState.c)
 *     WPP_RECORDER_SF_qd @ 0x1C000A5D0 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_qLLL @ 0x1C000BAE0 (WPP_RECORDER_SF_qLLL.c)
 *     TraceLoggingStateExit_Dx_NoWake @ 0x1C0013AB0 (TraceLoggingStateExit_Dx_NoWake.c)
 *     TraceLoggingStateExit_WaitingForRequiredCallback_Dx_NoWake @ 0x1C0013BEC (TraceLoggingStateExit_WaitingForRequiredCallback_Dx_NoWake.c)
 *     HIDSM_LogUnhandledEvent @ 0x1C0020C3C (HIDSM_LogUnhandledEvent.c)
 */

void __fastcall HIDSM_AddEvent(char *Context, int a2)
{
  KSPIN_LOCK *v2; // r14
  KIRQL v5; // di
  __int64 v6; // rbx
  NTSTATUS v7; // eax
  int v8; // edx
  int v9; // ebx
  __int64 v10; // rdx
  int v11; // r8d
  __int64 v12; // r9
  __int64 i; // rcx
  unsigned __int8 v14; // r9
  unsigned int j; // esi
  char v16; // r10
  unsigned __int8 v17; // al
  int v18; // r8d
  int v19; // ecx
  __int64 v20; // rdx
  struct _IO_REMOVE_LOCK *v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // r13
  unsigned int v24; // r12d
  __int64 v25; // r9
  __int64 v26; // rcx
  int v27; // edi
  __int64 v28; // r8
  int v29; // eax
  char v30; // cl
  __int64 v31; // r14
  int v32; // ebx
  int v33; // ebp
  bool v34; // zf
  __int64 v35; // rbx
  int v36; // ebp
  __int64 v37; // r8
  int RemlockSize; // [rsp+20h] [rbp-68h]
  int v39; // [rsp+90h] [rbp+8h]
  int v40; // [rsp+98h] [rbp+10h]
  __int64 v41; // [rsp+A0h] [rbp+18h]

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
  v9 = 1000;
  v41 = *((_QWORD *)Context + 121);
  v39 = *((_DWORD *)Context + 244);
  while ( 1 )
  {
    if ( v9 == 1000 )
    {
      v10 = *((unsigned int *)Context + 220);
      v11 = *((_DWORD *)Context + 244);
      v12 = *((_QWORD *)Context + 121);
      for ( i = *(_QWORD *)(v12 + 8LL * (unsigned int)(*(_DWORD *)&Context[4 * v10 + 852] - v11));
            (_DWORD)v10;
            i = *(_QWORD *)(v12 + 8LL * (unsigned int)(*(_DWORD *)&Context[4 * v10 + 852] - v11)) )
      {
        if ( (*(_DWORD *)(i + 16) & 4) == 0 )
          break;
        v10 = (unsigned int)(v10 - 1);
      }
      v14 = Context[948];
      j = 1000;
      v16 = Context[949];
      v17 = v14;
      v18 = *(_DWORD *)(i + 16);
      v40 = 1000;
      if ( v14 != v16 )
      {
        while ( 1 )
        {
          v19 = *(_DWORD *)&Context[4 * v17 + 884] & 3;
          if ( !v19 )
            break;
          if ( v19 == 2 )
          {
            if ( (v18 & 1) == 0 )
              goto LABEL_14;
          }
          else if ( v19 == 3 && (v18 & 2) != 0 )
          {
LABEL_14:
            if ( v17 == v16 )
              goto LABEL_18;
            break;
          }
          v17 = (v17 + 1) & 0xF;
          if ( v17 == v16 )
            goto LABEL_19;
        }
        v40 = *(_DWORD *)&Context[4 * v17 + 884];
        for ( j = v40; v17 != v14; v14 = Context[948] )
        {
          v20 = v17;
          v17 = (v17 - 1) & 0xF;
          *(_DWORD *)&Context[4 * v20 + 884] = *(_DWORD *)&Context[4 * (((_BYTE)v20 - 1) & 0xF) + 884];
        }
        *(_DWORD *)&Context[4 * v14 + 884] = 1000;
        Context[948] = (Context[948] + 1) & 0xF;
      }
LABEL_18:
      if ( j == 1000 )
      {
LABEL_19:
        v21 = (struct _IO_REMOVE_LOCK *)(*((_QWORD *)Context + 120) + 640LL);
        Context[848] = 0;
        IoReleaseRemoveLockEx(v21, "State Machine Tag", 0x20u);
        goto LABEL_73;
      }
    }
    else
    {
      j = v9;
      v40 = v9;
      v9 = 1000;
    }
    KeReleaseSpinLock(v2, v5);
    LODWORD(v23) = *((_DWORD *)Context + 220);
    v24 = v23;
    v25 = *((_QWORD *)Context + 121);
    while ( 1 )
    {
      LODWORD(v26) = 0;
      v27 = 1002;
      v28 = *(_QWORD *)(v25 + 8LL * (unsigned int)(*(_DWORD *)&Context[4 * v24 + 852] - *((_DWORD *)Context + 244)));
      v29 = *(_DWORD *)(v28 + 32);
      if ( v29 != 1000 )
      {
        v22 = 0LL;
        while ( j != v29 )
        {
          v26 = (unsigned int)(v26 + 1);
          v22 = (unsigned int)v26;
          v29 = *(_DWORD *)(v28 + 8 * v26 + 32);
          if ( v29 == 1000 )
            goto LABEL_32;
        }
        v27 = *(_DWORD *)(v28 + 8 * v22 + 36);
        if ( v27 != 1002 )
          break;
      }
LABEL_32:
      if ( !v24 )
        break;
      --v24;
    }
    if ( v27 == 1000 )
      goto LABEL_70;
    if ( v27 == 1002 )
    {
      HIDSM_LogUnhandledEvent(Context, j);
      goto LABEL_70;
    }
    if ( v24 < (unsigned int)v23 )
    {
      v30 = Context[832];
      do
      {
        v31 = *((_QWORD *)Context + 120);
        v23 = (unsigned int)(v23 - 1);
        v32 = *(_DWORD *)&Context[4 * v23 + 852];
        if ( *((_DWORD *)Context + 244) == 2000 )
        {
          v33 = *(_DWORD *)&Context[12 * ((v30 - 1) & 0x3F) + 4];
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            WPP_RECORDER_SF_qLLL(
              *(_QWORD *)(v31 + 672),
              v22,
              v28,
              v25,
              RemlockSize,
              *(_QWORD *)v31,
              v33,
              232,
              *(_DWORD *)&Context[4 * v23 + 852]);
          if ( v32 == 2067 )
          {
            *(_QWORD *)(v31 + 2168) = MEMORY[0xFFFFF78000000014];
            *(_BYTE *)(v31 + 2164) = v33 != 2016;
          }
          else if ( v32 == 2016 )
          {
            *(_QWORD *)(v31 + 2184) = MEMORY[0xFFFFF78000000014];
          }
          if ( v33 == 2016 )
          {
            *(_QWORD *)(v31 + 2192) = MEMORY[0xFFFFF78000000014];
            TraceLoggingStateExit_Dx_NoWake(v31, 0LL, *(unsigned int *)(*(_QWORD *)(v31 + 432) + 48LL), v25);
          }
          else if ( v33 == 2067 )
          {
            *(_QWORD *)(v31 + 2176) = MEMORY[0xFFFFF78000000014];
            TraceLoggingStateExit_WaitingForRequiredCallback_Dx_NoWake(v31, v22, v28, v25);
          }
        }
        *(_DWORD *)&Context[12 * (unsigned __int8)Context[832] + 4] = v32;
        *(_DWORD *)&Context[12 * (unsigned __int8)Context[832] + 8] = v23;
        *(_DWORD *)&Context[12 * (unsigned __int8)Context[832]] = 1000;
        v30 = (Context[832] + 1) & 0x3F;
        Context[832] = v30;
      }
      while ( (unsigned int)v23 > v24 );
      j = v40;
      v2 = (KSPIN_LOCK *)(Context + 840);
    }
    *(_DWORD *)&Context[4 * v24 + 852] = v27;
    v34 = *((_DWORD *)Context + 244) == 2000;
    v35 = *((_QWORD *)Context + 120);
    *((_DWORD *)Context + 220) = v24;
    if ( v34 )
    {
      v36 = *(_DWORD *)&Context[12 * ((Context[832] - 1) & 0x3F) + 4];
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qLLL(*(_QWORD *)(v35 + 672), v22, v28, v25, RemlockSize, *(_QWORD *)v35, v36, j, v27);
      if ( v27 == 2067 )
      {
        *(_QWORD *)(v35 + 2168) = MEMORY[0xFFFFF78000000014];
        *(_BYTE *)(v35 + 2164) = v36 != 2016;
      }
      else if ( v27 == 2016 )
      {
        *(_QWORD *)(v35 + 2184) = MEMORY[0xFFFFF78000000014];
      }
      if ( v36 == 2016 )
      {
        *(_QWORD *)(v35 + 2192) = MEMORY[0xFFFFF78000000014];
        if ( j == 2023 )
          v37 = 0LL;
        else
          v37 = *(unsigned int *)(*(_QWORD *)(v35 + 432) + 48LL);
        LOBYTE(v22) = j == 2023;
        TraceLoggingStateExit_Dx_NoWake(v35, v22, v37, v25);
      }
      else if ( v36 == 2067 )
      {
        *(_QWORD *)(v35 + 2176) = MEMORY[0xFFFFF78000000014];
        TraceLoggingStateExit_WaitingForRequiredCallback_Dx_NoWake(v35, v22, v28, v25);
      }
    }
    *(_DWORD *)&Context[12 * (unsigned __int8)Context[832] + 4] = v27;
    *(_DWORD *)&Context[12 * (unsigned __int8)Context[832] + 8] = v24;
    *(_DWORD *)&Context[12 * (unsigned __int8)Context[832]] = j;
    Context[832] = (Context[832] + 1) & 0x3F;
    if ( (*(_DWORD *)(*(_QWORD *)(v41
                                + 8LL
                                * (unsigned int)(*(_DWORD *)&Context[4 * *((unsigned int *)Context + 220) + 852] - v39))
                    + 16LL) & 0x10) != 0 )
    {
      if ( KeGetCurrentIrql() )
        break;
    }
    v9 = HIDSM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState((unsigned int *)Context);
    if ( v9 == 1002 )
      goto LABEL_72;
LABEL_70:
    v5 = KeAcquireSpinLockRaiseToDpc(v2);
  }
  IoQueueWorkItem(*((PIO_WORKITEM *)Context + 123), HIDSM_SmWorker, DelayedWorkQueue, Context);
LABEL_72:
  v5 = KeAcquireSpinLockRaiseToDpc(v2);
LABEL_73:
  KeReleaseSpinLock(v2, v5);
}
