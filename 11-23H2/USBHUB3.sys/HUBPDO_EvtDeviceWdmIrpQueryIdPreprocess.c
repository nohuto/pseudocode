/*
 * XREFs of HUBPDO_EvtDeviceWdmIrpQueryIdPreprocess
 * Callers:
 *     HUBPDO_EvtDeviceWdmIrpPnPPowerPreprocess
 * Callees:
 *     _guard_dispatch_icall_nop
 *     HUBMISC_WaitForSignal
 *     HUBSM_AddEvent
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall HUBPDO_EvtDeviceWdmIrpQueryIdPreprocess(const void *a1, __int64 a2)
{
  _KEVENT *v4; // rdi
  __int64 v5; // rax
  __int64 v6; // r8
  int v7; // eax
  __int64 v8; // rax
  char v10[8]; // [rsp+28h] [rbp-20h]

  v4 = *(_KEVENT **)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, const void *, void *))(WdfFunctions_01015 + 1616))(
                       WdfDriverGlobals,
                       a1,
                       off_1C006A0F8)
                   + 24);
  if ( (v4[68].Header.SignalState & 0x4000) == 0 && !*(_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL) && !KeGetCurrentIrql() )
  {
    v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1632))(
           WdfDriverGlobals,
           *(_QWORD *)&v4->Header.Lock);
    LOBYTE(v6) = 1;
    v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, _QWORD, int, const char *))(WdfFunctions_01015 + 3504))(
           WdfDriverGlobals,
           v5,
           v6,
           0LL,
           4024,
           "onecore\\drivers\\wdm\\usb\\usb3\\hub\\src\\hubpdo.c");
    if ( v7 >= 0 )
    {
      KeClearEvent(v4 + 67);
      HUBSM_AddEvent((__int64)&v4[21], 4095);
      HUBMISC_WaitForSignal(&v4[67], "Pre Start Completion", a1);
      v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1632))(
             WdfDriverGlobals,
             *(_QWORD *)&v4->Header.Lock);
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, __int64, const char *))(WdfFunctions_01015 + 3512))(
        WdfDriverGlobals,
        v8,
        0LL,
        4046LL,
        "onecore\\drivers\\wdm\\usb\\usb3\\hub\\src\\hubpdo.c");
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v10 = v7;
      WPP_RECORDER_SF_d(
        v4->Header.WaitListHead.Flink[89].Blink,
        2u,
        5u,
        0x38u,
        &WPP_89394142541e3c268d3f106ce98d6cb5_Traceguids,
        *(_QWORD *)v10);
    }
  }
  return 0LL;
}
