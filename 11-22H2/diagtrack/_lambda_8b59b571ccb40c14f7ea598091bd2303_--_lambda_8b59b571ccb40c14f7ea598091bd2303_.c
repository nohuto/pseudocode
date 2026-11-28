/*
 * XREFs of _lambda_8b59b571ccb40c14f7ea598091bd2303_::_lambda_8b59b571ccb40c14f7ea598091bd2303_ @ 0x1801F57B0
 * Callers:
 *     ?UnregisterTelemetryTenant@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEB_W@Z @ 0x180208E30 (-UnregisterTelemetryTenant@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEB_W@Z.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall lambda_8b59b571ccb40c14f7ea598091bd2303_::_lambda_8b59b571ccb40c14f7ea598091bd2303_(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  _QWORD *result; // rax

  *a1 = a2;
  result = a1;
  a1[1] = a3;
  a1[2] = a4;
  return result;
}
