/*
 * XREFs of RIMQueryDev
 * Callers:
 *     rimOnPnpArrived
 *     RIMRefreshDeviceAttributes
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMGetKbdExId
 *     WPP_RECORDER_AND_TRACE_SF_DDDD
 *     WPP_RECORDER_AND_TRACE_SF_qd
 *     WPP_RECORDER_AND_TRACE_SF_qDD
 */

__int64 __fastcall RIMQueryDev(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  ULONG *v4; // rbx
  NTSTATUS v5; // eax
  char v6; // si
  unsigned __int32 v7; // ebp
  __int64 v9; // rbx
  char v10; // dl
  int v11; // r9d
  int v12; // r10d
  char v13; // dl
  PIO_STATUS_BLOCK IoStatusBlock; // [rsp+20h] [rbp-78h]
  __int64 IoControlCode; // [rsp+28h] [rbp-70h]
  __int64 OutputBufferLength; // [rsp+48h] [rbp-50h]
  __int64 v17; // [rsp+A8h] [rbp+10h] BYREF

  v2 = *(unsigned __int8 *)(a2 + 48);
  v17 = 0LL;
  v4 = (ULONG *)(a1 + 32 * (v2 + 4));
  if ( (_BYTE)v2 == 2 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1357);
  }
  v5 = ZwDeviceIoControlFile(
         *(HANDLE *)(a2 + 224),
         0LL,
         0LL,
         0LL,
         (PIO_STATUS_BLOCK)(a2 + 256),
         v4[2],
         0LL,
         0,
         (PVOID)(a2 + v4[3]),
         v4[4]);
  *(_DWORD *)(a2 + 292) = v5;
  v6 = 1;
  v7 = v5;
  if ( v5 < 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v10 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v10 = 0;
    }
    if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(OutputBufferLength) = v5;
      WPP_RECORDER_AND_TRACE_SF_qd(
        WPP_GLOBAL_Control->Logger,
        v10,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        2u,
        1u,
        0x15u,
        (GUID *)&WPP_0d2ee50f2455342177054e7d919ede81_Traceguids,
        a2,
        OutputBufferLength);
    }
  }
  if ( *(_BYTE *)(a2 + 48) == 1 )
  {
    if ( (int)RIMGetKbdExId(*(HANDLE *)(a2 + 224), &v17) < 0 )
    {
      v11 = *(unsigned __int8 *)(a2 + 456);
      v12 = *(unsigned __int8 *)(a2 + 457);
      *(_DWORD *)(a2 + 484) = v11;
      *(_DWORD *)(a2 + 488) = v12;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v13 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v13 = 0;
      }
      if ( v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(OutputBufferLength) = v11;
        WPP_RECORDER_AND_TRACE_SF_qDD(
          WPP_GLOBAL_Control->Logger,
          v13,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gRimLog,
          2u,
          1u,
          0x17u,
          (GUID *)&WPP_0d2ee50f2455342177054e7d919ede81_Traceguids,
          a2,
          OutputBufferLength,
          v12);
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v6 = 0;
      }
      v9 = v17;
      if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_DDDD(
          WPP_GLOBAL_Control->Logger,
          v6,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gRimLog,
          (__int64)IoStatusBlock,
          IoControlCode,
          0x16u,
          (GUID *)&WPP_0d2ee50f2455342177054e7d919ede81_Traceguids);
      }
      *(_QWORD *)(a2 + 484) = v9;
    }
  }
  *(_DWORD *)(a2 + 200) &= ~0x40u;
  return v7;
}
