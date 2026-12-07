/*
 * XREFs of Controller_EvtIoInternalDeviceControl
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     Controller_ReportFatalErrorEx
 *     WPP_RECORDER_SF_
 */

__int64 __fastcall Controller_EvtIoInternalDeviceControl(__int64 a1, _IRP *a2)
{
  unsigned int LowPart; // ebx
  __int64 v5; // rsi
  unsigned int v6; // ebx

  LowPart = a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  v5 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
                     WdfDriverGlobals,
                     a1,
                     off_1C00653D8)
                 + 8);
  if ( LowPart == 2232247 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*(PVOID *)(v5 + 72), 4u, 4u, 0xD1u, (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids);
    }
    v6 = 0;
    Controller_ReportFatalErrorEx(v5, 2u, 4159, 0LL, 0LL, 0LL, 0LL, 0LL);
    a2->IoStatus.Status = 0;
    IofCompleteRequest(a2, 0);
  }
  else
  {
    ++a2->CurrentLocation;
    ++a2->Tail.Overlay.CurrentStackLocation;
    return (*(unsigned int (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _IRP *))(WdfFunctions_01023 + 272))(
             WdfDriverGlobals,
             a1,
             a2);
  }
  return v6;
}
