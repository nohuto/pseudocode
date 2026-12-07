/*
 * XREFs of ?ivReceiveForegroundUpdate@IVForegroundSync@@YAXPEBU_IVForegroundPacket@@@Z
 * Callers:
 *     ?ivOnNonInputPacketReceived@@YA_NPEBXKKPEAX1@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 *     ApiSetEditionInternalSetCursorPos
 *     WPP_RECORDER_AND_TRACE_SF_dd
 *     WPP_RECORDER_AND_TRACE_SF_qd
 */

void __fastcall IVForegroundSync::ivReceiveForegroundUpdate(
        IVForegroundSync *this,
        const struct _IVForegroundPacket *a2,
        __int64 a3)
{
  __int64 v4; // rbx
  char v5; // dl
  __int64 v6; // rcx
  __int64 v7; // [rsp+40h] [rbp-28h]
  __int64 v8; // [rsp+48h] [rbp-20h]

  LOBYTE(a2) = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
            && WPP_GLOBAL_Control->Level >= 4u;
  LOBYTE(a3) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( (_BYTE)a2 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_qd(
      WPP_GLOBAL_Control->Logger,
      (char)a2,
      a3,
      gBaseLog,
      4u,
      0xDu,
      0x11u,
      &WPP_62b01945c15a3d817f5c67c3f84f0e84_Traceguids,
      *(_QWORD *)this,
      *((_DWORD *)this + 2));
  }
  v4 = *(_QWORD *)((char *)this + 12);
  if ( v4 != 0xFFFF8300FFFF8300uLL )
  {
    v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v8) = HIDWORD(*(_QWORD *)((char *)this + 12));
      LODWORD(v7) = *(_QWORD *)((char *)this + 12);
      WPP_RECORDER_AND_TRACE_SF_dd(
        WPP_GLOBAL_Control->Logger,
        v5,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        4u,
        0xDu,
        0x12u,
        &WPP_62b01945c15a3d817f5c67c3f84f0e84_Traceguids,
        v7,
        v8);
    }
    ApiSetEditionInternalSetCursorPos(v4, HIDWORD(v4), 2u);
  }
  v6 = 0LL;
  if ( *((_DWORD *)this + 2) != 1 )
  {
    v6 = *(_QWORD *)this;
  }
  if ( qword_1C028E558 )
  {
    qword_1C028E558(v6, a2, a3);
  }
}
