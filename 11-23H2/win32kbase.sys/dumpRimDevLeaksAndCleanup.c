/*
 * XREFs of ?dumpRimDevLeaksAndCleanup@@YAHPEAU_LIST_ENTRY@@PEAD@Z
 * Callers:
 *     RIMUnInitialize
 * Callees:
 *     ?DbgPrintGDI@@YAXPEADZZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMFreeSpecificDevWorker
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_s
 */

__int64 __fastcall dumpRimDevLeaksAndCleanup(struct _LIST_ENTRY *a1, char *a2)
{
  struct _LIST_ENTRY *Flink; // rsi
  char v5; // dl
  struct _LIST_ENTRY *v6; // rbx
  char v7; // dl
  __int64 v8; // rdx
  __int64 v9; // r8
  _LIST_ENTRY *Blink; // rdi
  __int64 v11; // rbx
  __int64 v12; // [rsp+20h] [rbp-58h]

  Flink = a1->Flink;
  if ( a1->Flink == a1 )
  {
    return 0LL;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v5 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v5 = 0;
  }
  if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_s(
      WPP_GLOBAL_Control->Logger,
      v5,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      v12,
      1u,
      0xCu,
      (GUID *)&WPP_ac32a586e8cb36254fb1fb045aefff6a_Traceguids,
      "RIMDevObj leaks");
  }
  DbgPrintGDI("%s\n", "RIMDevObj leaks");
  do
  {
    v6 = Flink - 1;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v7 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v7 = 0;
    }
    if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v7,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        4u,
        1u,
        0xDu,
        (GUID *)&WPP_ac32a586e8cb36254fb1fb045aefff6a_Traceguids,
        &Flink[-1]);
    }
    DbgPrintGDI("Leaked %p: ", &Flink[-1]);
    Flink = Flink->Flink;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (LOBYTE(v8) = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      LOBYTE(v8) = 0;
    }
    LOBYTE(v9) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( (_BYTE)v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v8,
        v9,
        gRimLog,
        4u,
        1u,
        0xEu,
        (GUID *)&WPP_ac32a586e8cb36254fb1fb045aefff6a_Traceguids);
    }
    DbgPrintGDI("Cleaning up\n", v8, v9);
    if ( BYTE1(v6->Blink) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 273);
    }
    Blink = v6[25].Blink;
    v11 = (unsigned __int64)&v6[4].Blink & -(__int64)(v6 != 0LL);
    if ( !Blink )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 281);
    }
    RIMFreeSpecificDevWorker((__int64)Blink, v11);
    ObfDereferenceObject(Blink);
  }
  while ( Flink != a1 );
  return 1LL;
}
