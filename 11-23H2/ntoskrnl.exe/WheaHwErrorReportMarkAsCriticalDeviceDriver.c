/*
 * XREFs of WheaHwErrorReportMarkAsCriticalDeviceDriver
 * Callers:
 *     <none>
 * Callees:
 *     WheapErrorHandleIsValid
 */

__int64 __fastcall WheaHwErrorReportMarkAsCriticalDeviceDriver(_DWORD *a1)
{
  __int64 v1; // rcx

  if ( !WheapErrorHandleIsValid(a1) )
  {
    return 3221225480LL;
  }
  *(_DWORD *)(*(_QWORD *)(v1 + 40) + 12LL) |= 2u;
  return 0LL;
}
