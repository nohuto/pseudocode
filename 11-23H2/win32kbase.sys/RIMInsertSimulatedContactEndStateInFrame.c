/*
 * XREFs of RIMInsertSimulatedContactEndStateInFrame
 * Callers:
 *     rimAbSuppressLowerRankActivityForFrame
 *     rimAbSuppressLowerRankActivityInFrame
 *     rimEndAllActiveContactsWorker
 *     rimEndPointerDeviceStaleContacts
 *     rimProcessMissingPointerDeviceContacts
 *     RIMSuppressAllActiveContacts
 * Callees:
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?PopulateContact@RIM@InputTraceLogging@@SAXPEBURIMDEV@@W4tagHPD_TYPE@@GAEBUtagPOINT@@PEBUtagPOINTEREVENTINT@@W4ContactPopulationSource@12@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMAddSimulatedPointerDeviceData
 *     RIMSetContactEndState
 *     RIMStoreRawDataInPointerDeviceFrame
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

void __fastcall RIMInsertSimulatedContactEndStateInFrame(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6)
{
  __int64 v6; // rdi
  int v11; // eax
  int v12; // r9d
  int v13; // edx
  __int16 v14; // r8
  __int64 v15; // rcx
  int v16; // eax
  char *v17; // rdi
  char v18; // dl
  void *v19; // [rsp+50h] [rbp-38h] BYREF
  __int64 v20; // [rsp+98h] [rbp+10h] BYREF
  unsigned int v21; // [rsp+A0h] [rbp+18h] BYREF

  v6 = *(_QWORD *)(a2 + 472);
  v19 = 0LL;
  v21 = 0;
  if ( !*(_QWORD *)(v6 + 784) )
  {
    LODWORD(v20) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1978);
  }
  if ( (*(_DWORD *)(a3 + 32) & 2) == 0 )
  {
    LODWORD(v20) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1980);
  }
  v11 = a6;
  v12 = a5;
  *(_DWORD *)(a3 + 2364) |= 1u;
  RIMSetContactEndState(v6, a3, a4, v12, v11);
  v13 = *(_DWORD *)(v6 + 24);
  v14 = *(_WORD *)(a3 + 2424);
  v20 = 0LL;
  InputTraceLogging::RIM::PopulateContact(a2, v13, v14, (__int64)&v20, a3 + 2424, 2);
  if ( (*(_DWORD *)(a3 + 32) & 4) == 0 )
  {
    v16 = RIMAddSimulatedPointerDeviceData(v15, v6, a3, a3 + 2424, (__int64 *)&v19, (int *)&v21);
    v17 = (char *)v19;
    if ( v16 < 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v18 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v18 = 0;
      }
      if ( v18 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v18,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gRimLog,
          4u,
          1u,
          0x30u,
          (GUID *)&WPP_acebe0338cf732913f05b3829fd55bbc_Traceguids,
          v16);
      }
    }
    else
    {
      RIMStoreRawDataInPointerDeviceFrame(a1, a2, v19, v21, (_DWORD *)(a3 + 2416));
    }
    if ( v17 )
    {
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v17);
    }
  }
}
