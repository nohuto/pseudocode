/*
 * XREFs of PropertyGetAudioPositionEx
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     WmiLogStreamPosition
 *     WPP_RECORDER_AND_TRACE_SF_ii
 */

__int64 __fastcall PropertyGetAudioPositionEx(_IRP *a1, __int64 a2, _QWORD *a3)
{
  unsigned int v4; // edi
  PKSPIN PinFromIrp; // rax
  _QWORD *Context; // rbx
  char v7; // dl
  char v8; // r8
  __int64 v10; // [rsp+20h] [rbp-38h]
  __int64 v11; // [rsp+28h] [rbp-30h]

  v4 = -1073741811;
  PinFromIrp = KsGetPinFromIrp(a1);
  if ( PinFromIrp )
  {
    Context = PinFromIrp->Context;
    if ( *((_BYTE *)Context + 46) )
    {
      v4 = -1073741130;
    }
    else
    {
      v4 = (*(__int64 (__fastcall **)(PKSPIN, _QWORD *))(*(_QWORD *)(Context[18] + 128LL) + 56LL))(PinFromIrp, a3);
      a3[3] = Context[10];
    }
    v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
      && WPP_GLOBAL_Control->Level >= 5u;
    v8 = *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
    if ( v7 || v8 )
    {
      WPP_RECORDER_AND_TRACE_SF_ii(
        WPP_GLOBAL_Control->Logger,
        v7,
        v8,
        WPP_GLOBAL_Control->AutoLogContext,
        v10,
        v11,
        0xAu,
        (GUID *)&WPP_b83ba1dee83736acd1729b525419a2d7_Traceguids);
    }
  }
  WmiLogStreamPosition(a3, v4);
  return v4;
}
