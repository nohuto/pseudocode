/*
 * XREFs of ACPIDockIrpQueryPnpDeviceState
 * Callers:
 *     <none>
 * Callees:
 *     ACPIDebugGetIrpText
 *     ACPIInternalGetDeviceExtension
 *     WPP_RECORDER_SF_qsLqss
 */

__int64 __fastcall ACPIDockIrpQueryPnpDeviceState(ULONG_PTR a1, _IRP *a2)
{
  unsigned __int8 MinorFunction; // si
  __int64 v4; // rcx
  char *IrpText; // rax
  const char *v6; // r8
  const char *v7; // r10
  char v8; // r11

  ACPIInternalGetDeviceExtension(a1);
  MinorFunction = a2->Tail.Overlay.CurrentStackLocation->MinorFunction;
  a2->IoStatus.Information |= 2uLL;
  a2->IoStatus.Status = 0;
  IofCompleteRequest(a2, 0);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    IrpText = ACPIDebugGetIrpText(v4, MinorFunction);
    WPP_RECORDER_SF_qsLqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      5u,
      0x18u,
      (LPGUID)&WPP_6625d3923c543510b1fa3235c3eeddfe_Traceguids,
      (char)a2,
      (__int64)IrpText,
      0,
      v8,
      v6,
      v7);
  }
  return 0LL;
}
