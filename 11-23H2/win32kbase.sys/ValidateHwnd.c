/*
 * XREFs of ValidateHwnd
 * Callers:
 *     NtUserGetDC
 *     NtUserSetAdditionalForegroundBoostProcesses
 * Callees:
 *     ValidateHwndEx
 */

__int64 __fastcall ValidateHwnd(__int64 a1)
{
  return ValidateHwndEx(a1, 1, 0);
}
