/*
 * XREFs of USBPORT_HcReset @ 0x1C0028E14
 * Callers:
 *     USBPORT_HcResetDpc @ 0x1C0029040 (USBPORT_HcResetDpc.c)
 *     USBPORT_HcResetWI @ 0x1C0029070 (USBPORT_HcResetWI.c)
 * Callees:
 *     USBPORT_MpInterrupts @ 0x1C0005020 (USBPORT_MpInterrupts.c)
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     USBPORT_Core_DecIoRequestCount @ 0x1C00094E0 (USBPORT_Core_DecIoRequestCount.c)
 *     USBPORT_ReleaseEpListLock @ 0x1C0010468 (USBPORT_ReleaseEpListLock.c)
 *     USBPORT_AcquireEpListLock @ 0x1C00104A8 (USBPORT_AcquireEpListLock.c)
 *     __security_check_cookie @ 0x1C00190C0 (__security_check_cookie.c)
 *     MPf_PostResetController @ 0x1C00266A8 (MPf_PostResetController.c)
 *     MPf_ReinitController @ 0x1C00268B8 (MPf_ReinitController.c)
 *     MPf_ResetController @ 0x1C00269C4 (MPf_ResetController.c)
 *     MPf_ResetControllerDontReinit @ 0x1C0026A8C (MPf_ResetControllerDontReinit.c)
 *     USBPORT_HcDisconnectRootHubPorts @ 0x1C0037250 (USBPORT_HcDisconnectRootHubPorts.c)
 *     USBPORT_HcReconnectRootHubPorts @ 0x1C003738C (USBPORT_HcReconnectRootHubPorts.c)
 *     USBPORT_EtwWriteCodeExecutionTime @ 0x1C003BAC0 (USBPORT_EtwWriteCodeExecutionTime.c)
 *     USBPort_GetTimeStampInMicroSeconds @ 0x1C003D188 (USBPort_GetTimeStampInMicroSeconds.c)
 */

char __fastcall USBPORT_HcReset(__int64 a1, __int64 *a2, char a3)
{
  ULONG_PTR v6; // rbx
  __int64 *i; // rax
  int v8; // ecx
  unsigned __int16 v9; // ax
  int v10; // r8d
  const wchar_t *v11; // r9
  __int64 v12; // rdx
  const wchar_t *v13; // rax
  KIRQL v15[8]; // [rsp+30h] [rbp-40h] BYREF
  LARGE_INTEGER Interval; // [rsp+38h] [rbp-38h] BYREF
  __int128 v17; // [rsp+40h] [rbp-30h]
  __int64 TimeStampInMicroSeconds; // [rsp+50h] [rbp-20h] BYREF
  __int64 v19; // [rsp+58h] [rbp-18h]
  __int64 v20; // [rsp+60h] [rbp-10h]

  v15[0] = 0;
  Interval.QuadPart = 0LL;
  TimeStampInMicroSeconds = 0LL;
  v19 = 0LL;
  if ( EtwPerfLoggingEnabled && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME) )
    TimeStampInMicroSeconds = USBPort_GetTimeStampInMicroSeconds();
  v6 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v6, *(_DWORD *)v6, 0x4F444648u);
  ++*(_DWORD *)(v6 + 5360);
  USBPORT_HcDisconnectRootHubPorts(a1);
  USBPORT_AcquireEpListLock(a1, v15);
  for ( i = *(__int64 **)(v6 + 4592); i != (__int64 *)(v6 + 4592); i = (__int64 *)*i )
  {
    v8 = *((_DWORD *)i + 8);
    if ( (v8 & 2) == 0 )
      *((_DWORD *)i + 8) = v8 | 0x800;
  }
  USBPORT_ReleaseEpListLock(a1, v15[0]);
  USBPORT_MpInterrupts(a1, 0);
  if ( a3 )
  {
    Interval.QuadPart = -100000LL;
    _InterlockedOr((volatile signed __int32 *)(v6 + 1324), 8u);
    KeDelayExecutionThread(0, 0, &Interval);
    KeFlushQueuedDpcs();
    MPf_ResetControllerDontReinit(v6);
    MPf_PostResetController(v6);
    MPf_ReinitController(v6);
    _InterlockedAnd((volatile signed __int32 *)(v6 + 1324), 0xFFFFFFF7);
  }
  else
  {
    MPf_ResetController(v6);
  }
  USBPORT_MpInterrupts(a1, 1);
  USBPORT_HcReconnectRootHubPorts(a1);
  USBPORT_Core_DecIoRequestCount(a1, a2, 1);
  LOBYTE(v9) = EtwPerfLoggingEnabled;
  if ( EtwPerfLoggingEnabled )
  {
    LOBYTE(v9) = EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME);
    if ( (_BYTE)v9 )
    {
      if ( TimeStampInMicroSeconds )
      {
        v19 = USBPort_GetTimeStampInMicroSeconds();
        v11 = L"HCRESETDPC";
        v20 = v19 - TimeStampInMicroSeconds;
        v12 = 0x7FFFLL;
        v13 = L"HCRESETDPC";
        v17 = 0LL;
        do
        {
          if ( !*v13 )
            break;
          ++v13;
          --v12;
        }
        while ( v12 );
        if ( v12 )
        {
          v9 = -2 - 2 * v12;
        }
        else
        {
          LODWORD(v11) = DWORD2(v17);
          v9 = v17;
        }
        if ( v12 )
          LOBYTE(v9) = USBPORT_EtwWriteCodeExecutionTime(
                         a1,
                         (unsigned int)&TimeStampInMicroSeconds,
                         v10,
                         (_DWORD)v11,
                         v9);
      }
    }
  }
  return v9;
}
