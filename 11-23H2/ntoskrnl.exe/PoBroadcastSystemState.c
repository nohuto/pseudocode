/*
 * XREFs of PoBroadcastSystemState
 * Callers:
 *     PnprQuiesceDevices
 *     PnprWakeDevices
 *     PopDirectedDripsResumeDevices
 *     PopDirectedDripsSuspendDevices
 *     PopSetDevicesSystemState
 * Callees:
 *     __security_check_cookie
 *     BgDisplayFade
 *     DbgPrint
 *     EmPowerPagingEnabled
 *     EtwTraceKernelEvent
 *     ExAcquireTimeRefreshLock
 *     ExReleaseTimeRefreshLock
 *     IoConfigureCrashDump
 *     IoNotifyPowerOperationVetoed
 *     KeBugCheckEx
 *     KeDelayExecutionThread
 *     KeQueryPerformanceCounter
 *     MmShutdownSystem
 *     ObShutdownSystem
 *     PopBootLoaderSiData
 *     PopCheckpointSystemSleep
 *     PopDiagTraceDevicesLevel
 *     PopDiagTraceDevicesSuspend
 *     PopDiagTraceDevicesWakeEnd
 *     PopDiagTraceEventNoPayload
 *     PopDirectedDripsNotifyTransitionFailed
 *     PopFxActivateDevicesForSx
 *     PopFxIdleDevicesFromSx
 *     PopFxNotifySxTransitionState
 *     PopMapInternalActionToIrpAction
 *     PopSetupSleepNotifies
 *     PopSleepDeviceList
 *     PopUpdateSmbiosData
 *     PopVerifierFlushMemoryBeforeSleep
 *     PopWakeDeviceList
 *     WmiAcquireSmbiosLockExclusive
 *     WmipReleaseSmbiosLockShared
 */

__int64 __fastcall PoBroadcastSystemState(__int64 a1)
{
  char v1; // si
  unsigned int *v2; // r13
  char *v3; // rbx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  bool v8; // zf
  int v9; // r15d
  int v10; // ecx
  unsigned int v11; // eax
  __int64 v12; // r14
  _DWORD *v13; // r15
  int v14; // esi
  __int64 v15; // r12
  int v16; // eax
  _QWORD *v17; // r9
  __int64 v18; // r10
  int v19; // esi
  _DWORD *v20; // r14
  __int64 v21; // rcx
  char v23; // [rsp+30h] [rbp-30h]
  int v24; // [rsp+34h] [rbp-2Ch] BYREF
  LARGE_INTEGER Interval; // [rsp+38h] [rbp-28h] BYREF
  LARGE_INTEGER *p_Interval; // [rsp+40h] [rbp-20h] BYREF
  __int64 v27; // [rsp+48h] [rbp-18h]

  v2 = (unsigned int *)(a1 + 16);
  v3 = (char *)qword_140C3CDB0;
  v23 = *(_BYTE *)(a1 + 25);
  v1 = v23;
  *(_BYTE *)qword_140C3CDB0 = *(_BYTE *)(a1 + 26);
  *((_DWORD *)v3 + 1) = *(_DWORD *)(a1 + 4);
  *((_DWORD *)v3 + 112) = 0;
  *((_QWORD *)v3 + 57) = 0LL;
  *(_WORD *)(v3 + 465) = 0;
  v3[467] = 0;
  v3[464] = v23;
  DWORD1(PopCurrentBroadcast) = 0;
  v5 = (*(_DWORD *)a1 & 0xF) << 16;
  DWORD1(PopCurrentBroadcast) = v5;
  if ( v23 )
  {
    v7 = v5 | 0x1100;
  }
  else
  {
    DWORD1(PopCurrentBroadcast) = v5 | ((*(_DWORD *)(a1 + 8) & 0xF) << 8);
    v6 = DWORD1(PopCurrentBroadcast) | ((*(_DWORD *)(a1 + 4) & 0xF) << 12);
    DWORD1(PopCurrentBroadcast) = v6;
    if ( *v2 != 5 )
    {
      goto LABEL_6;
    }
    v7 = (PopKsrPrepared != 0 ? 0x400000 : 0) | v6;
  }
  DWORD1(PopCurrentBroadcast) = v7;
LABEL_6:
  DWORD2(PopCurrentBroadcast) = *v2;
  LOBYTE(PopCurrentBroadcast) = 1;
  if ( (xmmword_140D1EAD0 & 0x8000) != 0 )
  {
    Interval.QuadPart = *((unsigned int *)v3 + 1);
    BYTE6(Interval.QuadPart) = *(_BYTE *)(a1 + 26);
    BYTE5(Interval.QuadPart) = *(_BYTE *)(a1 + 24);
    p_Interval = &Interval;
    BYTE4(Interval.QuadPart) = v23;
    v27 = 8LL;
    EtwTraceKernelEvent((__int64)&p_Interval, 1u, 0x80008000, 4644, 4200450);
  }
  if ( *(_BYTE *)(a1 + 26) == 2 && (*(_DWORD *)(a1 + 20) & 0x4000000) == 0 )
  {
    v3[466] = 1;
  }
  if ( *(_BYTE *)(a1 + 24) && *(_BYTE *)(a1 + 26) == 3 )
  {
    v3[467] = 1;
  }
  if ( (*(_DWORD *)(a1 + 20) & 0x8000000) != 0 )
  {
    DWORD1(PopCurrentBroadcast) |= 0x200000u;
  }
  v8 = (*(_DWORD *)(a1 + 20) & 0x4000000) == 0;
  v9 = *(_DWORD *)(a1 + 20) & 0x4000000;
  v24 = v9;
  if ( !v8 )
  {
    DWORD1(PopCurrentBroadcast) |= 0x800000u;
  }
  if ( v23 )
  {
LABEL_66:
    v3[464] = v1;
    if ( !v1 )
    {
      goto LABEL_99;
    }
    goto LABEL_67;
  }
  if ( *(_BYTE *)(a1 + 26) == 2 )
  {
    PopFxNotifySxTransitionState(1);
  }
  if ( *((int *)v3 + 112) >= 0 )
  {
    PopSetupSleepNotifies((__int64)v3);
    PopDiagTraceDevicesSuspend(
      *(_BYTE *)(a1 + 26) == 3,
      (DWORD1(PopCurrentBroadcast) >> 8) & 0xF,
      WORD2(PopCurrentBroadcast) >> 12);
    v10 = 11;
    if ( *(_BYTE *)(a1 + 26) != 3 )
    {
      v10 = 14;
    }
    PopCheckpointSystemSleep(v10);
    v11 = *v2;
    if ( *v2 == 4 )
    {
      if ( PopShutdownPowerOffPolicy || *(_QWORD *)&qword_140C3D130 )
      {
        v12 = 4LL;
LABEL_32:
        v13 = v3 + 352;
        v14 = 4;
        v15 = 4LL;
        while ( 1 )
        {
          if ( v14 == 1 && *(_BYTE *)(a1 + 26) == 2 && !v24 )
          {
            if ( dword_140C3D128 == 5 )
            {
              WmiAcquireSmbiosLockExclusive();
            }
            EmPowerPagingEnabled(0);
            PopVerifierFlushMemoryBeforeSleep();
            _InterlockedExchange(&PopPagingEnabled, 0);
            if ( *(_BYTE *)(a1 + 24) )
            {
              IoConfigureCrashDump(0LL, 1);
              if ( (PopShutdownCleanly & 0x10) != 0 )
              {
                ObShutdownSystem(1);
              }
              MmShutdownSystem(1);
            }
            else
            {
              ExAcquireTimeRefreshLock(1u);
              v3[468] = 1;
            }
          }
          PopDiagTraceDevicesLevel(v14, 0, *v3, 1);
          if ( *v13 )
          {
            if ( *(int *)(a1 + 20) < 0 )
            {
              **((_QWORD **)v3 + 7) = 0LL;
            }
            PopSleepDeviceList((__int64)v3, (__int64)&v3[64 * v14 + 64 + 8 * v14]);
          }
          PopDiagTraceDevicesLevel(v14, 0, *v3, 0);
          if ( *((int *)v3 + 112) < 0 )
          {
            break;
          }
          --v14;
          --v15;
          v13 -= 18;
          if ( v15 < v12 )
          {
            v9 = v24;
            v1 = v23;
            goto LABEL_58;
          }
        }
        v1 = 1;
        v23 = 1;
        if ( !*((_QWORD *)v3 + 57) || *(_DWORD *)(a1 + 12) != 1 )
        {
          goto LABEL_56;
        }
        v16 = PopMapInternalActionToIrpAction(*v2, *((_DWORD *)v3 + 1), 0);
        if ( v16 == 7 )
        {
          v17 = (_QWORD *)**((_QWORD **)v3 + 7);
        }
        else if ( *(int *)(a1 + 20) < 0 )
        {
LABEL_56:
          v9 = v24;
          if ( v24 )
          {
            PopDirectedDripsNotifyTransitionFailed(*((_QWORD *)v3 + 57));
          }
LABEL_58:
          if ( *v3 == 2 && v9 )
          {
            PopFxIdleDevicesFromSx();
          }
          PopDiagTraceEventNoPayload(&POP_ETW_EVENT_DEVICESSUSPEND_END);
          if ( *(_BYTE *)(a1 + 26) == 3 )
          {
            PopCheckpointSystemSleep(12);
          }
          goto LABEL_63;
        }
        IoNotifyPowerOperationVetoed(v16, v17, v18);
        goto LABEL_56;
      }
    }
    else if ( v11 == 2 )
    {
      goto LABEL_30;
    }
    v12 = 0LL;
    if ( v11 != 3 )
    {
      goto LABEL_32;
    }
LABEL_30:
    v12 = 0LL;
    if ( *v3 == 2 )
    {
      PopFxActivateDevicesForSx(1u);
    }
    goto LABEL_32;
  }
LABEL_63:
  if ( (PopSimulate & 0x20000) == 0 || *(_BYTE *)(a1 + 26) != 2 )
  {
    goto LABEL_66;
  }
  DbgPrint("po: POP_WAKE_DEVICE_AFTER_SLEEP enabled.\n");
  v23 = 1;
  *((_DWORD *)v3 + 112) = -1073741823;
  v3[464] = 1;
LABEL_67:
  v3[466] = 1;
  *v3 = 2;
  *((_DWORD *)v3 + 1) = 1;
  if ( *(_BYTE *)(a1 + 26) != 2
    || (PopDiagTraceEventNoPayload(&POP_ETW_EVENT_DEVICESWAKE),
        qword_140C3D338 = KeQueryPerformanceCounter(0LL).QuadPart,
        *v3 == 2) )
  {
    if ( v9 )
    {
      PopFxActivateDevicesForSx(1u);
    }
  }
  v19 = 0;
  v20 = v3 + 64;
  do
  {
    if ( PoResumeFromHibernate && !v19 )
    {
      if ( byte_140C3CE40 )
      {
        qword_140C3D500 = KeQueryPerformanceCounter(0LL).QuadPart;
      }
      if ( byte_140D18258 )
      {
        BgDisplayFade();
        byte_140C6AC41 = 0;
        byte_140C6AC39 = 0;
      }
    }
    PopDiagTraceDevicesLevel(v19, 1, *v3, 1);
    if ( v20[1] < *v20 )
    {
      PopWakeDeviceList(v3, (__int64)&v3[64 * v19 + 64 + 8 * v19]);
    }
    PopDiagTraceDevicesLevel(v19, 1, *v3, 0);
    if ( v19 == 1 && *(_BYTE *)(a1 + 26) == 2 && !v9 )
    {
      if ( v3[468] )
      {
        v3[468] = 0;
        ExReleaseTimeRefreshLock();
      }
      if ( PoResumeFromHibernate )
      {
        if ( qword_140C3D140 )
        {
          v21 = *(_QWORD *)(qword_140C3D140 + 216);
          if ( v21 )
          {
            PopBootLoaderSiData(v21);
          }
        }
        PopUpdateSmbiosData(
          *(_BYTE *)(*(_QWORD *)(qword_140C3D140 + 200) + 1084LL),
          *(_BYTE *)(*(_QWORD *)(qword_140C3D140 + 200) + 1085LL),
          *(_DWORD *)(*(_QWORD *)(qword_140C3D140 + 200) + 1080LL),
          *(_QWORD *)(*(_QWORD *)(qword_140C3D140 + 200) + 1072LL));
      }
      if ( dword_140C3D128 == 5 )
      {
        WmipReleaseSmbiosLockShared();
      }
      EmPowerPagingEnabled(1);
      _InterlockedExchange(&PopPagingEnabled, 1);
      if ( (PopDebugFlags & 4) != 0 )
      {
        Interval.QuadPart = -50000000LL;
        KeDelayExecutionThread(0, 0, &Interval);
        KeBugCheckEx(0xA0u, 0xAuLL, 1uLL, 0LL, 0LL);
      }
    }
    ++v19;
    v20 += 18;
  }
  while ( v19 <= 4 );
  if ( *(_BYTE *)(a1 + 26) == 2 )
  {
    PopFxIdleDevicesFromSx();
    qword_140C3D340 = KeQueryPerformanceCounter(0LL).QuadPart;
    PopDiagTraceDevicesWakeEnd();
    PopCheckpointSystemSleep(36);
    if ( (PopDebugFlags & 8) != 0 )
    {
      Interval.QuadPart = -50000000LL;
      KeDelayExecutionThread(0, 0, &Interval);
      KeBugCheckEx(0xA0u, 0xAuLL, 2uLL, 0LL, 0LL);
    }
  }
  v1 = v23;
  *v3 = *(_BYTE *)(a1 + 26);
  *((_DWORD *)v3 + 1) = *(_DWORD *)(a1 + 4);
LABEL_99:
  if ( (xmmword_140D1EAD0 & 0x8000) != 0 )
  {
    v24 = *((_DWORD *)v3 + 112);
    v27 = 4LL;
    p_Interval = (LARGE_INTEGER *)&v24;
    EtwTraceKernelEvent((__int64)&p_Interval, 1u, 0x80008000, 4645, 4200450);
  }
  if ( v1 && *(_BYTE *)(a1 + 26) == 2 )
  {
    PopFxNotifySxTransitionState(0);
  }
  DWORD1(PopCurrentBroadcast) &= ~0x800000u;
  LOBYTE(PopCurrentBroadcast) = 0;
  return *((unsigned int *)v3 + 112);
}
