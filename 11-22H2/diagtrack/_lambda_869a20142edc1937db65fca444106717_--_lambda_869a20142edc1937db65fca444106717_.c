/*
 * XREFs of _lambda_869a20142edc1937db65fca444106717_::_lambda_869a20142edc1937db65fca444106717_ @ 0x1801F5788
 * Callers:
 *     ?RegisterTelemetryTenant@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEB_WKK@Z @ 0x180117210 (-RegisterTelemetryTenant@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEB_WKK@Z.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall lambda_869a20142edc1937db65fca444106717_::_lambda_869a20142edc1937db65fca444106717_(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  _QWORD *result; // rax

  a1[3] = a5;
  a1[4] = a6;
  result = a1;
  *a1 = a2;
  a1[1] = a3;
  a1[2] = a4;
  return result;
}
