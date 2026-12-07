/*
 * XREFs of PinGoToFullPowerState
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_AND_TRACE_SF_qd
 */

void __fastcall PinGoToFullPowerState(PKSPIN Pin, unsigned int State)
{
  _QWORD *Context; // rdi
  int v5; // esi
  __int64 v6; // r8
  __int64 (__fastcall *v7)(PKSPIN, _QWORD, __int64); // r14
  char v8; // bl
  char v9; // dl
  __int64 v10; // [rsp+20h] [rbp-48h]

  Context = Pin->Context;
  v5 = 0;
  v6 = *(_QWORD *)(Context[18] + 128LL);
  v7 = *(__int64 (__fastcall **)(PKSPIN, _QWORD, __int64))(v6 + 40);
  v8 = 1;
  v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  LOBYTE(v6) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v9 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_qd(
      WPP_GLOBAL_Control->Logger,
      v9,
      v6,
      WPP_GLOBAL_Control->AutoLogContext,
      v10,
      2u,
      0xCu,
      (GUID *)&WPP_8cf403cd479d3afc9ed08bafed0b0283_Traceguids);
  }
  if ( !*((_BYTE *)Context + 168) )
  {
    if ( v7 )
    {
      v5 = v7(Pin, State, v6);
    }
    *((_BYTE *)Context + 168) = 1;
    if ( v5 < 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v8 = 0;
      }
      if ( v8 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_qd(
          WPP_GLOBAL_Control->Logger,
          v8,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          WPP_GLOBAL_Control->AutoLogContext,
          v10,
          2u,
          0xDu,
          (GUID *)&WPP_8cf403cd479d3afc9ed08bafed0b0283_Traceguids);
      }
    }
  }
}
