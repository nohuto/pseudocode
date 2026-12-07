/*
 * XREFs of RIMIDERemoveInjectionDevice
 * Callers:
 *     ?ivHandlePnpSyncPacket@CBaseInput@@AEAA?AW4IVHandlerResult@@PEAXPEAURawInputManagerObject@@@Z
 *     ?RemoveRimDevice@VirtualTouchpadProcessor@@AEAAXPEAURawInputManagerDeviceObject@@@Z
 *     NtUserRemoveInjectionDevice
 *     RIMIDEProcessRemoveInjectionDevices
 *     RIMVirtDeviceNotifyAsyncWorkItem
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     rimDoRimDevChange
 *     rimEndAllActiveContactsWorker
 *     RIMFreeDev
 *     RIMFreeSpecificDev
 *     RIMLockExclusive
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

void __fastcall RIMIDERemoveInjectionDevice(__int64 a1)
{
  int v2; // ebp
  __int64 v3; // rbx
  __int64 v4; // rdi
  int v5; // eax
  char v6; // dl
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r8
  char v11; // dl
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rax

  v2 = 1;
  if ( (*(_DWORD *)(a1 + 256) & 0x2000) == 0 || (*(_DWORD *)(a1 + 272) & 4) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1600);
  }
  v3 = *(_QWORD *)(a1 + 408);
  RIMLockExclusive((PULONG_PTR)(v3 + 760));
  if ( (*(_DWORD *)(((a1 + 72) & -(__int64)(a1 != 0)) + 0xC8) & 0x80u) != 0
    && !*(_BYTE *)(v3 + 80)
    && !*(_BYTE *)(v3 + 81) )
  {
    rimEndAllActiveContactsWorker((HANDLE *)v3, *(_QWORD *)(((a1 + 72) & -(__int64)(a1 != 0)) + 0x1D8), 0LL);
  }
  if ( (*(_DWORD *)(((a1 + 72) & -(__int64)(a1 != 0)) + 0xB8) & 0x20) == 0
    && *(_BYTE *)(((a1 + 72) & -(__int64)(a1 != 0)) + 0x30) != 3 )
  {
    v5 = *(_DWORD *)(((a1 + 72) & -(__int64)(a1 != 0)) + 0xBC);
    if ( (v5 & 8) != 0 || *(_QWORD *)(((a1 + 72) & -(__int64)(a1 != 0)) + 0xC0) || (v5 & 0x10) != 0 )
    {
      v4 = (a1 + 72) & -(__int64)(a1 != 0);
      *(_DWORD *)(v4 + 200) |= 1u;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v6 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v6 = 0;
      }
      if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v6,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gRimLog,
          4u,
          1u,
          0x36u,
          (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids,
          (a1 + 72) & -(__int64)(a1 != 0));
      }
      v2 = 0;
    }
  }
  *(_QWORD *)(v3 + 768) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)(v3 + 760), 0);
  KeLeaveCriticalRegion();
  if ( v2 )
  {
    if ( (*(_QWORD *)(v3 + 832) || *(_DWORD *)(v3 + 1056)) && *(_QWORD *)(v3 + 32) != PsGetCurrentProcess(v8, v7, v9)
      || *(_BYTE *)(v3 + 82) )
    {
      *(_DWORD *)(a1 + 256) |= 0x100000u;
      v12 = SGDGetUserSessionState(v8);
      RIMLockExclusive((PULONG_PTR)(v12 + 240));
      *(_DWORD *)(a1 + 272) |= 4u;
      v14 = SGDGetUserSessionState(v13);
      *(_QWORD *)(v14 + 248) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)(v14 + 240), 0);
      KeLeaveCriticalRegion();
      *(_DWORD *)(a1 + 256) |= 0x800000u;
      ZwSetEvent(*(HANDLE *)(v3 + 344), 0LL);
    }
    else
    {
      rimDoRimDevChange(v3, (a1 + 72) & -(__int64)(a1 != 0), 3LL);
      if ( *(_BYTE *)(v3 + 81) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v11 = 1, WPP_GLOBAL_Control->Level < 3u) )
        {
          v11 = 0;
        }
        LOBYTE(v10) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v11,
            v10,
            gRimLog,
            3u,
            1u,
            0x37u,
            (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids);
        }
        RIMFreeSpecificDev(v3, (a1 + 72) & -(__int64)(a1 != 0), v10);
      }
      else if ( !*(_BYTE *)(v3 + 82) )
      {
        RIMFreeDev(v3, (a1 + 72) & -(__int64)(a1 != 0));
      }
    }
  }
}
