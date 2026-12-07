/*
 * XREFs of PinClose
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     PinRemovePinFromList
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

__int64 __fastcall PinClose(_QWORD *a1)
{
  __int64 v1; // rbx
  char v3; // r8
  char v4; // dl
  unsigned int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-38h]

  v1 = a1[2];
  v3 = 1;
  v4 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0
    && WPP_GLOBAL_Control->Level >= 5u;
  if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v3 = 0;
  }
  if ( v4 || v3 )
  {
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v4,
      v3,
      WPP_GLOBAL_Control->AutoLogContext,
      v7,
      8u,
      0x11u,
      (GUID *)&WPP_8cf403cd479d3afc9ed08bafed0b0283_Traceguids);
  }
  --*(_DWORD *)(*(_QWORD *)(v1 + 32) + 140LL);
  v5 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(*(_QWORD *)(v1 + 144) + 128LL) + 8LL))(a1);
  PinRemovePinFromList(a1);
  return v5;
}
