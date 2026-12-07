/*
 * XREFs of IovBuildDeviceIoControlRequest
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     KeBugCheckEx
 */

__int64 __fastcall IovBuildDeviceIoControlRequest(unsigned int a1)
{
  return ((__int64 (__fastcall *)(_QWORD))pXdvIoBuildDeviceIoControlRequest)(a1);
}
