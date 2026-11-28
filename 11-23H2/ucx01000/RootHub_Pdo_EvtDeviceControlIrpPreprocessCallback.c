/*
 * XREFs of RootHub_Pdo_EvtDeviceControlIrpPreprocessCallback @ 0x1C00155C0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_Dq @ 0x1C00172AC (WPP_RECORDER_SF_Dq_ea_1C00172AC.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall RootHub_Pdo_EvtDeviceControlIrpPreprocessCallback(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  int v5; // edi
  int v6; // edx
  int v7; // r8d
  int v8; // r9d
  __int64 v9; // r14
  __int64 v10; // r9
  unsigned int LowPart; // [rsp+28h] [rbp-30h]
  _IRP *v13; // [rsp+30h] [rbp-28h]

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v5 = -1073741637;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 248))(WdfDriverGlobals, a1);
  v9 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                     WdfDriverGlobals,
                     a1,
                     off_1C002A8E8)
                 + 16);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    v13 = a2;
    LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
    WPP_RECORDER_SF_Dq(WPP_GLOBAL_Control->DeviceExtension, v6, v7, v8);
  }
  switch ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart )
  {
    case 0x220464u:
      goto LABEL_12;
    case 0x220468u:
      goto LABEL_16;
    case 0x22046Cu:
LABEL_12:
      ++a2->CurrentLocation;
      ++a2->Tail.Overlay.CurrentStackLocation;
      v10 = *(_QWORD *)(v9 + 328);
      goto LABEL_13;
  }
  if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart != 2229360 )
  {
    if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart != 2229364
      && CurrentStackLocation->Parameters.Read.ByteOffset.LowPart != 2229368
      && CurrentStackLocation->Parameters.Read.ByteOffset.LowPart != 2229372
      && CurrentStackLocation->Parameters.Read.ByteOffset.LowPart != 2229376 )
    {
      goto LABEL_14;
    }
    goto LABEL_12;
  }
LABEL_16:
  ++a2->CurrentLocation;
  ++a2->Tail.Overlay.CurrentStackLocation;
  v10 = *(_QWORD *)(v9 + 1256);
LABEL_13:
  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _IRP *, __int64, int, unsigned int, _IRP *))(WdfFunctions_01015 + 3216))(
         WdfDriverGlobals,
         a1,
         a2,
         v10,
         2,
         LowPart,
         v13);
  if ( v5 < 0 )
  {
LABEL_14:
    a2->IoStatus.Status = v5;
    a2->IoStatus.Information = 0LL;
    IofCompleteRequest(a2, 0);
  }
  return (unsigned int)v5;
}
