/*
 * XREFs of ?CsqCompleteCanceledIrp@CSidebandDevice@@AEAAXPEAU_IO_CSQ@@PEAU_IRP@@@Z
 * Callers:
 *     ?staticCsqCompleteCanceledIrp@CSidebandDevice@@SAXPEAU_IO_CSQ@@PEAU_IRP@@@Z
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall CSidebandDevice::CsqCompleteCanceledIrp(CSidebandDevice *this, struct _IO_CSQ *a2, struct _IRP *a3)
{
  char v4; // r8
  char v5; // dl
  __int64 v6; // [rsp+20h] [rbp-28h]

  a3->IoStatus.Status = STATUS_CANCELLED;
  a3->IoStatus.Information = 0LL;
  v4 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v5 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v5 = 0;
  }
  if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v4 = 0;
  }
  if ( v5 || v4 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v5,
      v4,
      WPP_GLOBAL_Control->AutoLogContext,
      v6,
      9u,
      0xA7u,
      (GUID *)&WPP_309f1687d4053247ca5427ea11d9cc71_Traceguids);
  }
  IofCompleteRequest(a3, 0);
}
