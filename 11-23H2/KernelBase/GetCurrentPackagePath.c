/*
 * XREFs of GetCurrentPackagePath @ 0x1800F5FD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LONG __stdcall GetCurrentPackagePath(UINT32 *pathLength, PWSTR path)
{
  return GetCurrentPackagePath2(0, pathLength, path);
}
