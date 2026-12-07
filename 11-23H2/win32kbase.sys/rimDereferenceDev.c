/*
 * XREFs of rimDereferenceDev
 * Callers:
 *     RIMCreateDev
 *     rimFreeSpecificDevFinal
 *     RIMVirtCreateDev
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_qq
 */

LONG_PTR __fastcall rimDereferenceDev(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // rdi
  int v5; // eax
  void *v6; // rsi
  void *v7; // rbp
  char v8; // dl

  v3 = *(_QWORD **)(a1 + 32);
  if ( !v3 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 84);
  }
  v5 = *(_DWORD *)(a1 + 184);
  v6 = *(void **)(a1 + 16);
  v7 = *(void **)(a1 + 24);
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  if ( (v5 & 0x20) == 0 && (v5 & 0x2000) == 0 )
  {
    if ( (*(_DWORD *)(a1 + 188) & 8) != 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 97);
    }
    if ( *(_QWORD *)(a1 + 192) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 98);
    }
  }
  if ( v3[4] == PsGetCurrentProcess(a1, a2, a3) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v8 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v8 = 0;
    }
    if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_qq(
        WPP_GLOBAL_Control->Logger,
        v8,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        4u,
        1u,
        0xAu,
        (GUID *)&WPP_0d2ee50f2455342177054e7d919ede81_Traceguids,
        v6,
        a1);
    }
    ObCloseHandle(v6, 1);
  }
  ZwClose(v7);
  return ObfDereferenceObject(v3);
}
