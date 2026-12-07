/*
 * XREFs of Controller_EvtPrePoFxUnregisterDevice
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall Controller_EvtPrePoFxUnregisterDevice(__int64 a1)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
             WdfDriverGlobals,
             a1,
             off_14006F2C0);
  *(_QWORD *)(*(_QWORD *)(result + 8) + 1144LL) = 0LL;
  return result;
}
