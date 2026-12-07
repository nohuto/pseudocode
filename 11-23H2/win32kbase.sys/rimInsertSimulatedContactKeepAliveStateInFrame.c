/*
 * XREFs of rimInsertSimulatedContactKeepAliveStateInFrame
 * Callers:
 *     RIMInsertSimulatedKeepAliveStateForActiveContacts
 *     rimProcessMissingPointerDeviceContacts
 * Callees:
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?PopulateContact@RIM@InputTraceLogging@@SAXPEBURIMDEV@@W4tagHPD_TYPE@@GAEBUtagPOINT@@PEBUtagPOINTEREVENTINT@@W4ContactPopulationSource@12@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMAddSimulatedPointerDeviceData
 *     rimSetContactKeepAliveState
 *     RIMStoreRawDataInPointerDeviceFrame
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

void __fastcall rimInsertSimulatedContactKeepAliveStateInFrame(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  __int64 v5; // rbp
  int v10; // r9d
  int v11; // edx
  __int16 v12; // r8
  __int64 v13; // rcx
  int v14; // eax
  char *v15; // rbx
  char v16; // dl
  void *v17; // [rsp+50h] [rbp-38h] BYREF
  __int64 v18; // [rsp+98h] [rbp+10h] BYREF
  unsigned int v19; // [rsp+A0h] [rbp+18h] BYREF

  v5 = *(_QWORD *)(a2 + 472);
  v17 = 0LL;
  v19 = 0;
  if ( !*(_QWORD *)(v5 + 784) )
  {
    LODWORD(v18) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1838);
  }
  if ( (*(_DWORD *)(a3 + 32) & 2) == 0 )
  {
    LODWORD(v18) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1839);
  }
  if ( (*(_DWORD *)(a3 + 32) & 4) != 0 )
  {
    LODWORD(v18) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1840);
  }
  v10 = a5;
  *(_DWORD *)(a3 + 2364) |= 1u;
  rimSetContactKeepAliveState(v5, a3, a4, v10);
  v11 = *(_DWORD *)(v5 + 24);
  v12 = *(_WORD *)(a3 + 2424);
  v18 = 0LL;
  InputTraceLogging::RIM::PopulateContact(a2, v11, v12, (__int64)&v18, a3 + 2424, 1);
  v14 = RIMAddSimulatedPointerDeviceData(v13, v5, a3, a3 + 2424, (__int64 *)&v17, (int *)&v19);
  v15 = (char *)v17;
  if ( v14 < 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v16 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v16 = 0;
    }
    if ( v16 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v16,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        4u,
        1u,
        0x2Fu,
        (GUID *)&WPP_acebe0338cf732913f05b3829fd55bbc_Traceguids,
        v14);
    }
  }
  else
  {
    RIMStoreRawDataInPointerDeviceFrame(a1, a2, v17, v19, (_DWORD *)(a3 + 2416));
  }
  if ( v15 )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v15);
  }
}
