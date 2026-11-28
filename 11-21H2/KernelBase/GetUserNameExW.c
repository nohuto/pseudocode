/*
 * XREFs of GetUserNameExW @ 0x180007720
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall GetUserNameExW(EXTENDED_NAME_FORMAT NameFormat, LPWSTR lpNameBuffer, PULONG nSize)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
