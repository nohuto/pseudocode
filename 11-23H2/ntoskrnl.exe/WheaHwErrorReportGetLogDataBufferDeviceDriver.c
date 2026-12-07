/*
 * XREFs of WheaHwErrorReportGetLogDataBufferDeviceDriver
 * Callers:
 *     WheaReportFatalHwErrorDeviceDriverEx
 *     WheaReportHwErrorDeviceDriverEx
 * Callees:
 *     WheapErrorHandleIsValid
 */

__int64 __fastcall WheaHwErrorReportGetLogDataBufferDeviceDriver(_DWORD *a1)
{
  unsigned int v1; // edx
  __int64 v2; // rcx
  _QWORD *v3; // r8

  if ( !WheapErrorHandleIsValid(a1) )
  {
    return 3221225480LL;
  }
  if ( v1 > 0x24 )
  {
    return 3221225626LL;
  }
  if ( !v3 )
  {
    return 3221225713LL;
  }
  *(_DWORD *)(v2 + 100) = v1;
  *v3 = v2 + 64;
  return 0LL;
}
