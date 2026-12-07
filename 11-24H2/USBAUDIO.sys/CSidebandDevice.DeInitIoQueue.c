/*
 * XREFs of ?DeInitIoQueue@CSidebandDevice@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?StopIoQueueThread@CSidebandDevice@@AEAAJXZ
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall CSidebandDevice::DeInitIoQueue(CSidebandDevice *this)
{
  char v2; // bl
  char v3; // dl
  char v4; // r8
  unsigned int v5; // edi
  char v6; // dl
  __int64 v8; // [rsp+20h] [rbp-38h]

  v2 = 1;
  v3 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 5u;
  v4 = *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
  if ( v3 || v4 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v3,
      v4,
      WPP_GLOBAL_Control->AutoLogContext,
      v8,
      9u,
      0xFu,
      (GUID *)&WPP_309f1687d4053247ca5427ea11d9cc71_Traceguids);
  }
  v5 = CSidebandDevice::StopIoQueueThread(this);
  v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 5u;
  if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v2 = 0;
  }
  if ( v6 || v2 )
  {
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v6,
      v2,
      WPP_GLOBAL_Control->AutoLogContext,
      v8,
      9u,
      0x10u,
      (GUID *)&WPP_309f1687d4053247ca5427ea11d9cc71_Traceguids);
  }
  return v5;
}
