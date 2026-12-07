/*
 * XREFs of RootHub_DetectAndAcknowledgePortResume
 * Callers:
 *     Controller_WdfEvtDeviceD0EntryPostInterruptsEnabled
 *     RootHub_HandlePortStatusChangeEvent
 *     RootHub_WdfEvtTimerPortOperationPendingTimerDpc
 * Callees:
 *     _guard_dispatch_icall_nop
 *     Controller_HwVerifierBreakIfEnabled
 *     Feature_952528185__private_IsEnabledDeviceUsage
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM
 *     RootHub_AcquireReadModifyWriteLock
 *     RootHub_ReleaseReadModifyWriteLock
 *     RootHub_RestoreU1U2Timeouts
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_dD
 *     WPP_RECORDER_SF_dd
 *     WPP_RECORDER_SF_dDd
 *     XilRegister_ReadUlong
 *     XilRegister_WriteUlong
 */

char __fastcall RootHub_DetectAndAcknowledgePortResume(__int64 a1, unsigned int a2, char a3)
{
  unsigned int v7; // r13d
  __int64 v8; // r15
  char v9; // r12
  unsigned int *v10; // rbx
  __int64 v11; // r14
  int Ulong; // eax
  int v13; // ebx
  char v14; // al
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  unsigned __int16 v18; // r15
  int v19; // ebx
  int v20; // eax
  int MessageGuid; // [rsp+20h] [rbp-58h]
  char v22[8]; // [rsp+28h] [rbp-50h]
  unsigned int *v23; // [rsp+98h] [rbp+20h]

  if ( !(unsigned int)Feature_952528185__private_IsEnabledDeviceUsage() || a2 && a2 <= *(_DWORD *)(a1 + 16) )
  {
    v7 = a2 - 1;
    v8 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 88LL);
    v9 = 0;
    v10 = (unsigned int *)(*(_QWORD *)(a1 + 40) + 16LL * (a2 - 1));
    v11 = *(_QWORD *)(a1 + 48) + 120LL * (a2 - 1);
    v23 = v10;
    RootHub_AcquireReadModifyWriteLock(a1, a2 - 1);
    Ulong = XilRegister_ReadUlong(v8, v10);
    v13 = Ulong;
    if ( *(_BYTE *)(v11 + 13) == 3 && (Ulong & 0x400000) != 0 && (Ulong & 0x1E0) == 0 )
    {
      if ( (*(_QWORD *)(*(_QWORD *)(a1 + 8) + 336LL) & 0x80000LL) != 0 )
      {
        RootHub_RestoreU1U2Timeouts((_QWORD *)a1, a2);
      }
    }
    else if ( (Ulong & 0x1E0) == 0x1E0 && (a3 || (Ulong & 0x400000) != 0) )
    {
      v9 = 1;
      if ( *(_BYTE *)(v11 + 18) != 1 )
      {
        v14 = *(_BYTE *)(v11 + 13);
        *(_BYTE *)(v11 + 18) = 1;
        if ( v14 == 2 )
        {
          RootHub_ReleaseReadModifyWriteLock(a1, v7);
          if ( *(int *)(v11 + 48) <= 0 )
          {
            v18 = 50;
          }
          else
          {
            v18 = *(_WORD *)(v11 + 52);
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_dDd(*(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL), v15, v16, v17, MessageGuid);
          }
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64))(WdfFunctions_01023 + 2552))(
            WdfDriverGlobals,
            *(_QWORD *)(v11 + 40),
            -10000LL * v18);
          return v9;
        }
        if ( v14 == 3 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_dD(
              *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
              3u,
              0xBu,
              0xD1u,
              (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
              a2,
              v13);
          }
          v19 = v13 & 0xE40C200 | 0x10000;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v22 = v19;
            WPP_RECORDER_SF_D(
              *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
              4u,
              0xBu,
              0xD2u,
              (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
              *(_QWORD *)v22);
          }
          XilRegister_WriteUlong(v8, v23, v19);
          v20 = XilRegister_ReadUlong(v8, v23);
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v22 = v20;
            WPP_RECORDER_SF_D(
              *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
              4u,
              0xBu,
              0xD3u,
              (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
              *(_QWORD *)v22);
          }
        }
      }
    }
    RootHub_ReleaseReadModifyWriteLock(a1, v7);
    return v9;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_dd(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
      2u,
      0xBu,
      0xCFu,
      (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
      a2,
      *(_DWORD *)(a1 + 16));
  }
  MicrosoftTelemetryAssertTriggeredArgsMsgKM(
    "USBXHCI.SYS",
    0,
    a2,
    (__int64)"Invalid PortId when processing Port Resume");
  Controller_HwVerifierBreakIfEnabled(
    *(_QWORD *)(a1 + 8),
    0LL,
    0LL,
    0x10000000LL,
    "Invalid PortId when processing Port Resume",
    0LL,
    0LL);
  return 0;
}
