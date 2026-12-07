/*
 * XREFs of ?PostMouseMoveToQ@CMouseProcessor@@AEAAXPEAUtagQ@@AEBUtagLOGICALPOINT@@@Z
 * Callers:
 *     ?PostPendingMouseMove@CMouseProcessor@@QEAAXPEAUtagQ@@@Z
 * Callees:
 *     ?EnsureMoveTime@MouseMoveTimes@CMouseProcessor@@QEAAXXZ
 *     _guard_dispatch_icall_nop
 *     ApiSetEditionPostMouseMoveToQ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall CMouseProcessor::PostMouseMoveToQ(
        LARGE_INTEGER *this,
        struct tagQ *a2,
        const struct tagLOGICALPOINT *a3)
{
  unsigned int *v6; // rsi
  char v7; // dl
  _QWORD *v8; // rbx

  if ( (*((_DWORD *)a2 + 99) & 0x20) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5600);
  }
  v6 = (unsigned int *)&this[442];
  CMouseProcessor::MouseMoveTimes::EnsureMoveTime(this + 442, (__int64)a2);
  if ( qword_1C028D490
    && (unsigned int)qword_1C028D490(*((_QWORD *)a2 + 12))
    && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 12) + 432LL) + 856LL) + 100LL) & 2) != 0 )
  {
    v8 = (_QWORD *)((char *)a2 + 420);
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
      || (v7 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v7 = 0;
    }
    if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v7,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        4u,
        6u,
        0x34u,
        (GUID *)&WPP_f645abfb8f443aa578495af70e8984ab_Traceguids);
    }
    v8 = (_QWORD *)((char *)a2 + 420);
    ApiSetEditionPostMouseMoveToQ(
      (__int64)a2,
      *(unsigned __int16 *)a3 | (*((unsigned __int16 *)a3 + 2) << 16),
      *v6,
      this[443].QuadPart,
      this[432].QuadPart,
      (__int64)a2 + 420);
  }
  *((_DWORD *)a2 + 99) &= ~0x20u;
  if ( v8 )
  {
    *v8 = 0LL;
  }
  *(_QWORD *)v6 = 0LL;
  this[443].QuadPart = 0LL;
  this[444].QuadPart = 0LL;
}
