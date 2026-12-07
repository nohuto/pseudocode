/*
 * XREFs of rimDeviceResetApc
 * Callers:
 *     <none>
 * Callees:
 *     ??0ApiSetEditionCrit@@QEAA@H@Z
 *     ??0CTempW32ThreadNonPaged@@QEAA@XZ
 *     ??1ApiSetEditionCrit@@QEAA@XZ
 *     ??1CTempW32ThreadNonPaged@@QEAA@XZ
 *     ?CompleteDeviceResetRequest@RIM@InputTraceLogging@@SAXPEBURIMDEV@@@Z
 *     __security_check_cookie
 *     RIMDeliverDeviceResetRequest
 *     RIMLockExclusive
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

void __fastcall rimDeviceResetApc(PVOID ApcContext, PIO_STATUS_BLOCK IoStatusBlock, ULONG Reserved)
{
  char v5; // dl
  __int64 v6; // rsi
  int v7; // eax
  _BYTE v8[16]; // [rsp+50h] [rbp-F8h] BYREF
  volatile signed __int32 *v9[26]; // [rsp+60h] [rbp-E8h] BYREF

  CTempW32ThreadNonPaged::CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v9);
  ApiSetEditionCrit::ApiSetEditionCrit((ApiSetEditionCrit *)v8, 1);
  InputTraceLogging::RIM::CompleteDeviceResetRequest((const struct RIMDEV *)ApcContext);
  v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v5,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      4u,
      1u,
      0xCu,
      &WPP_62af42fa4e0f3c4768c5349c123bf845_Traceguids,
      ApcContext);
  }
  if ( IoStatusBlock->Status >= 0 )
  {
    v6 = *((_QWORD *)ApcContext + 42);
    RIMLockExclusive((PULONG_PTR)(v6 + 104));
    v7 = *((_DWORD *)ApcContext + 46);
    if ( (v7 & 0x200000) == 0 )
    {
      *((_DWORD *)ApcContext + 46) = v7 | 0x200000;
      ZwSetEvent(*(HANDLE *)(v6 + 344), 0LL);
    }
    RIMDeliverDeviceResetRequest((char *)ApcContext);
    *(_QWORD *)(v6 + 112) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(v6 + 104), 0);
    KeLeaveCriticalRegion();
  }
  ObfDereferenceObject(*((PVOID *)ApcContext + 4));
  ApiSetEditionCrit::~ApiSetEditionCrit((ApiSetEditionCrit *)v8);
  CTempW32ThreadNonPaged::~CTempW32ThreadNonPaged(v9);
}
