/*
 * XREFs of _UcxControllerSetFailed @ 0x1C00012C0
 * Callers:
 *     <none>
 * Callees:
 *     UsbDevice_Disconnect @ 0x1C0001E60 (UsbDevice_Disconnect.c)
 *     StateMachineEngine_EventAdd @ 0x1C0003950 (StateMachineEngine_EventAdd.c)
 *     WPP_RECORDER_SF_q @ 0x1C000992C (WPP_RECORDER_SF_q.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

_UNKNOWN **__fastcall UcxControllerSetFailed(__int64 a1, __int64 a2)
{
  char v2; // di
  int v3; // edx
  __int64 v4; // rbx
  _UNKNOWN **result; // rax

  v2 = a2;
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a2,
         off_1C002A870);
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(v4 + 1012), 1, 0) )
  {
    result = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v3) = 4;
      return (_UNKNOWN **)WPP_RECORDER_SF_q(
                            WPP_GLOBAL_Control->DeviceExtension,
                            v3,
                            1,
                            39,
                            (__int64)&WPP_930299d70c09358e97b1031e752bd63d_Traceguids,
                            v2);
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v3) = 4;
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->DeviceExtension,
        v3,
        1,
        40,
        (__int64)&WPP_930299d70c09358e97b1031e752bd63d_Traceguids,
        v2);
    }
    UsbDevice_Disconnect(*(_QWORD *)(*(_QWORD *)(v4 + 344) + 8LL), 0LL);
    return (_UNKNOWN **)StateMachineEngine_EventAdd(v4 + 504, 3957588112LL);
  }
  return result;
}
