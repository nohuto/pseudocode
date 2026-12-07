/*
 * XREFs of PinSetDeviceState
 * Callers:
 *     ?StreamStart@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?StreamSuspend@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 *     DecrementActivePinCount
 *     IncrementActivePinCount
 *     WmiLogStreamStateChange
 *     WPP_RECORDER_AND_TRACE_SF_qddd
 */

__int64 __fastcall PinSetDeviceState(struct _KSPIN *a1, unsigned int a2, unsigned int a3)
{
  _QWORD *Context; // r14
  int active; // ebx
  char v8; // dl
  __int64 v10; // [rsp+20h] [rbp-48h]
  __int64 v11; // [rsp+28h] [rbp-40h]
  __int64 v12; // [rsp+30h] [rbp-38h]
  __int64 v13; // [rsp+38h] [rbp-30h]

  Context = a1->Context;
  if ( a2 != 3 || a3 == 3 || (active = IncrementActivePinCount(a1), active >= 0) )
  {
    active = (*(__int64 (__fastcall **)(struct _KSPIN *, _QWORD, _QWORD))(*(_QWORD *)(Context[18] + 128LL) + 48LL))(
               a1,
               a3,
               a2);
    if ( active >= 0 )
    {
      if ( a3 != 3 || a2 == 3 )
      {
        goto LABEL_4;
      }
    }
    else if ( a2 != 3 || a3 == 3 )
    {
      goto LABEL_4;
    }
    active = DecrementActivePinCount((__int64)a1);
  }
LABEL_4:
  WmiLogStreamStateChange(a3, a2, active);
  v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  if ( v8 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_qddd(
      WPP_GLOBAL_Control->Logger,
      v8,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      WPP_GLOBAL_Control->AutoLogContext,
      v10,
      v11,
      v12,
      v13);
  }
  return (unsigned int)active;
}
