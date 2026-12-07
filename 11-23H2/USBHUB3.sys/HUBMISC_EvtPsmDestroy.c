/*
 * XREFs of HUBMISC_EvtPsmDestroy
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall HUBMISC_EvtPsmDestroy(__int64 a1)
{
  __int64 v1; // rbx
  _EX_TIMER *v2; // rcx
  __int64 v3; // rax

  v1 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C006A340);
  v2 = *(_EX_TIMER **)(v1 + 1312);
  if ( v2 )
  {
    ExDeleteTimer(v2, 1u, 0, 0LL);
    *(_QWORD *)(v1 + 1312) = 0LL;
  }
  imp_WppRecorderLogDelete(WPP_GLOBAL_Control, *(RECORDER_LOG *)(v1 + 1432));
  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1632))(
         WdfDriverGlobals,
         *(_QWORD *)v1);
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, const char *, __int64, const char *))(WdfFunctions_01015 + 1648))(
           WdfDriverGlobals,
           v3,
           "PSM Tag",
           7487LL,
           "onecore\\drivers\\wdm\\usb\\usb3\\hub\\src\\hubmisc.c");
}
