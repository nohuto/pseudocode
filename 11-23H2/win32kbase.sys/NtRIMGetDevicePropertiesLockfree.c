/*
 * XREFs of NtRIMGetDevicePropertiesLockfree
 * Callers:
 *     <none>
 * Callees:
 *     RIMGetDevicePropertiesLockfree
 */

__int64 __fastcall NtRIMGetDevicePropertiesLockfree(char *a1, ULONG64 a2)
{
  return RIMGetDevicePropertiesLockfree(a1, a2, 1);
}
