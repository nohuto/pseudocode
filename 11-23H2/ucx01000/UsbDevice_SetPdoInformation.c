/*
 * XREFs of UsbDevice_SetPdoInformation @ 0x1C0010D60
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UsbDevice_SetPdoInformation(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
             WdfDriverGlobals,
             a2,
             off_1C002A8C0);
  *(_QWORD *)(result + 312) = a3;
  return result;
}
