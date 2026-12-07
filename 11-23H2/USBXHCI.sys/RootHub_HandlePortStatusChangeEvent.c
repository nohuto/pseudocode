/*
 * XREFs of RootHub_HandlePortStatusChangeEvent
 * Callers:
 *     Interrupter_DeferredWorkProcessor
 * Callees:
 *     _guard_dispatch_icall_nop
 *     Controller_HwVerifierBreakIfEnabled
 *     Feature_952528185__private_IsEnabledDeviceUsage
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM
 *     RootHub_AcquireReadModifyWriteLock
 *     RootHub_DetectAndAcknowledgePortResume
 *     RootHub_DumpPortData
 *     RootHub_HideInvalidDebugPortStatusAndChange
 *     RootHub_ReleaseReadModifyWriteLock
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_dd
 *     XilRegister_ReadUlong
 *     XilRegister_WriteUlong
 */

char __fastcall RootHub_HandlePortStatusChangeEvent(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  __int64 v5; // r13
  int v6; // eax
  unsigned int v7; // r12d
  __int64 v8; // r15
  unsigned int *v9; // r15
  int Ulong; // eax
  int v11; // ebx
  char v13[8]; // [rsp+28h] [rbp-30h]
  unsigned int v14; // [rsp+28h] [rbp-30h]
  unsigned int v15; // [rsp+28h] [rbp-30h]
  int v16; // [rsp+30h] [rbp-28h]

  v3 = *(unsigned __int8 *)(a2 + 3);
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 88LL);
  if ( !(unsigned int)Feature_952528185__private_IsEnabledDeviceUsage() || v3 && v3 <= *(_DWORD *)(a1 + 16) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v15 = v3;
      WPP_RECORDER_SF_d(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        4u,
        0xBu,
        0xD6u,
        (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
        v15);
    }
    v7 = v3 - 1;
    v8 = 16LL * (v3 - 1);
    RootHub_DumpPortData((unsigned int *)(v8 + *(_QWORD *)(a1 + 40)), *(_QWORD *)(a1 + 8));
    if ( RootHub_HideInvalidDebugPortStatusAndChange(a1, v3) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v13 = v3;
        WPP_RECORDER_SF_D(
          *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
          4u,
          0xBu,
          0xD7u,
          (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
          *(_QWORD *)v13);
      }
      RootHub_AcquireReadModifyWriteLock(a1, v7);
      v9 = (unsigned int *)(*(_QWORD *)(a1 + 40) + v8);
      Ulong = XilRegister_ReadUlong(v5, v9);
      v11 = Ulong;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v13 = Ulong;
        WPP_RECORDER_SF_D(
          *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
          4u,
          0xBu,
          0xD8u,
          (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
          *(_QWORD *)v13);
      }
      XilRegister_WriteUlong(v5, v9, v11 & 0xE00C200 | 0xFA0000);
      RootHub_ReleaseReadModifyWriteLock(a1, v7);
      v6 = XilRegister_ReadUlong(v5, v9);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v13 = v6;
        LOBYTE(v6) = WPP_RECORDER_SF_D(
                       *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
                       4u,
                       0xBu,
                       0xD9u,
                       (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
                       *(_QWORD *)v13);
      }
    }
    else
    {
      LOBYTE(v6) = RootHub_DetectAndAcknowledgePortResume(a1, v3, 0);
      if ( !(_BYTE)v6 )
      {
        LOBYTE(v6) = ((__int64 (__fastcall *)(__int64, _QWORD))qword_1C0066810)(UcxDriverGlobals, *(_QWORD *)a1);
      }
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v16 = *(_DWORD *)(a1 + 16);
      v14 = v3;
      WPP_RECORDER_SF_dd(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        2u,
        0xBu,
        0xD4u,
        (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
        v14,
        v16);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          WPP_RECORDER_SF_(
            *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
            5u,
            0xBu,
            0xD5u,
            (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids);
        }
      }
    }
    ((void (__fastcall *)(__int64, _QWORD))qword_1C0066810)(UcxDriverGlobals, *(_QWORD *)a1);
    MicrosoftTelemetryAssertTriggeredArgsMsgKM(
      "USBXHCI.SYS",
      0,
      v3,
      (__int64)"Port Status Change Event received for an invalid PortId");
    LOBYTE(v6) = Controller_HwVerifierBreakIfEnabled(
                   *(_QWORD *)(a1 + 8),
                   0LL,
                   0LL,
                   0x8000000LL,
                   "Port Status Change Event received for an invalid PortId",
                   0LL,
                   (__int128 *)a2);
  }
  return v6;
}
