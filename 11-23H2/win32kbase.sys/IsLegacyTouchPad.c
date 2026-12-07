/*
 * XREFs of IsLegacyTouchPad
 * Callers:
 *     ?GetDeviceData@PTPTelemetry@@CAXPEAU_UNICODE_STRING@@0PEA_N1PEAK1PEAUtagRECT@@3@Z
 *     _GetPrecisionTouchPadConfiguration
 * Callees:
 *     <none>
 */

bool __fastcall IsLegacyTouchPad(__int64 a1)
{
  bool result; // al

  result = 0;
  if ( !*(_BYTE *)(a1 + 48) )
  {
    return *(_WORD *)(a1 + 880) == 1;
  }
  return result;
}
