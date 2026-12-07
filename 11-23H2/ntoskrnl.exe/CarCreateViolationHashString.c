/*
 * XREFs of CarCreateViolationHashString
 * Callers:
 *     CarInitializeTelemetryData
 * Callees:
 *     AppendUlongAsHexadecimalW
 *     CarEtwCopyDriverName
 */

__int64 __fastcall CarCreateViolationHashString(__int64 a1, int a2, int a3)
{
  _WORD *v5; // rbx

  if ( !a1 )
  {
    return 3221225485LL;
  }
  v5 = (_WORD *)(a1 + 88);
  if ( a1 == -88 )
  {
    return 3221225485LL;
  }
  AppendUlongAsHexadecimalW(a1 + 88, a2);
  v5[8] = 95;
  AppendUlongAsHexadecimalW((__int64)(v5 + 9), a3);
  v5[17] = 95;
  return CarEtwCopyDriverName(v5 + 18, (_WORD *)(a1 + 4), 0x1EEuLL);
}
