/*
 * XREFs of ?CancelPendingIrps@CSidebandDevice@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall CSidebandDevice::CancelPendingIrps(CSidebandDevice *this)
{
  char v1; // bl
  char v2; // dl
  char v3; // r8
  char v4; // dl
  __int64 v6; // [rsp+20h] [rbp-38h]

  v1 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v2 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v2 = 0;
  }
  if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v3 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v3 = 0;
  }
  if ( v2 || v3 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v2,
      v3,
      WPP_GLOBAL_Control->AutoLogContext,
      v6,
      9u,
      0xDu,
      (GUID *)&WPP_309f1687d4053247ca5427ea11d9cc71_Traceguids);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v4 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v4 = 0;
  }
  if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v1 = 0;
  }
  if ( v4 || v1 )
  {
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v4,
      v1,
      WPP_GLOBAL_Control->AutoLogContext,
      v6,
      9u,
      0xEu,
      (GUID *)&WPP_309f1687d4053247ca5427ea11d9cc71_Traceguids);
  }
  return 0LL;
}
