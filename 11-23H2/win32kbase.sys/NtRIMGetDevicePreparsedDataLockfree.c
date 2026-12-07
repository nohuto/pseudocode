/*
 * XREFs of NtRIMGetDevicePreparsedDataLockfree
 * Callers:
 *     <none>
 * Callees:
 *     RIMGetDevicePreparsedDataLockfree
 */

__int64 __fastcall NtRIMGetDevicePreparsedDataLockfree(char *a1, char *a2, _DWORD *a3)
{
  return RIMGetDevicePreparsedDataLockfree(a1, a2, a3, 1);
}
