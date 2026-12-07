/*
 * XREFs of PinProcess
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

__int64 __fastcall PinProcess(__int64 a1)
{
  __int64 v1; // rdi
  char v3; // dl
  char v4; // r8
  __int64 v6; // [rsp+20h] [rbp-38h]

  v1 = *(_QWORD *)(a1 + 16);
  v3 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0
    && WPP_GLOBAL_Control->Level >= 5u;
  v4 = *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
  if ( v3 || v4 )
  {
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v3,
      v4,
      WPP_GLOBAL_Control->AutoLogContext,
      v6,
      8u,
      0x12u,
      (GUID *)&WPP_8cf403cd479d3afc9ed08bafed0b0283_Traceguids);
  }
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)(v1 + 144) + 128LL) + 16LL))(a1);
}
