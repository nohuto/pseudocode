/*
 * XREFs of RIMDeliverDeviceResetRequest
 * Callers:
 *     rimDeviceResetApc
 *     rimOnPnpArrived
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

__int64 __fastcall RIMDeliverDeviceResetRequest(char *OutputBuffer)
{
  char v2; // dl
  NTSTATUS v3; // edi
  char v4; // dl
  char *v6; // [rsp+50h] [rbp-58h] BYREF
  _EVENT_DATA_DESCRIPTOR v7; // [rsp+58h] [rbp-50h] BYREF
  char **v8; // [rsp+78h] [rbp-30h]
  int v9; // [rsp+80h] [rbp-28h]
  int v10; // [rsp+84h] [rbp-24h]

  if ( (unsigned int)dword_1C027F830 > 4 && tlgKeywordOn((__int64)&dword_1C027F830, 256LL) )
  {
    v10 = 0;
    v8 = &v6;
    v6 = OutputBuffer;
    v9 = 8;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1C027F830, (unsigned __int8 *)dword_1C0252111, 0LL, 0LL, 3u, &v7);
  }
  v2 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  if ( v2 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v2,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      4u,
      1u,
      0xAu,
      &WPP_62af42fa4e0f3c4768c5349c123bf845_Traceguids,
      OutputBuffer);
  }
  ObfReferenceObject(*((PVOID *)OutputBuffer + 4));
  v3 = ZwDeviceIoControlFile(
         *((HANDLE *)OutputBuffer + 28),
         0LL,
         (PIO_APC_ROUTINE)rimDeviceResetApc,
         OutputBuffer,
         (PIO_STATUS_BLOCK)(OutputBuffer + 168),
         0xB0233u,
         0LL,
         0,
         0LL,
         0);
  if ( v3 < 0 )
  {
    ObfDereferenceObject(*((PVOID *)OutputBuffer + 4));
    v4 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 3u;
    if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v4,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        3u,
        1u,
        0xBu,
        &WPP_62af42fa4e0f3c4768c5349c123bf845_Traceguids);
    }
  }
  return (unsigned int)v3;
}
