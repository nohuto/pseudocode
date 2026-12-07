/*
 * XREFs of DpiGetPartitionedInterfaceContextPointer
 * Callers:
 *     DpiFdoHandleQueryFlexibleIovInterface
 *     DpiFdoHandleQueryPartitioningDeviceInterface
 *     DpiFdoHandleQuerySrIovInterface
 * Callees:
 *     <none>
 */

__int64 __fastcall DpiGetPartitionedInterfaceContextPointer(__int64 a1, const UNICODE_STRING *a2)
{
  bool v4; // zf
  __int64 result; // rax
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\GPUPARAV");
  v4 = RtlFindUnicodeSubstring(a2, &DestinationString, 1u) == 0LL;
  result = a1 + 5416;
  if ( v4 )
  {
    return a1 + 5384;
  }
  return result;
}
