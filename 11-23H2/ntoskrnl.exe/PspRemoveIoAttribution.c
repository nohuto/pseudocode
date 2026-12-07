/*
 * XREFs of PspRemoveIoAttribution
 * Callers:
 *     PspJobDelete
 *     PspSetJobIoAttribution
 * Callees:
 *     IoDiskIoAttributionDereference
 *     IoStopDiskIoAttributionForContext
 *     PspEnumJobsAndProcessesInJobHierarchy
 */

__int64 __fastcall PspRemoveIoAttribution(PRTL_BALANCED_NODE *Object)
{
  PRTL_BALANCED_NODE *v1; // rdi
  __int64 v4[2]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v5; // [rsp+40h] [rbp-18h]

  v1 = 0LL;
  if ( *((_DWORD *)Object + 391) )
  {
    IoStopDiskIoAttributionForContext(Object[196]);
    IoDiskIoAttributionDereference((__int64)Object[196]);
    Object[196] = 0LL;
    v1 = Object;
  }
  v5 = 0LL;
  v4[0] = 0LL;
  v4[1] = (__int64)v1;
  return PspEnumJobsAndProcessesInJobHierarchy(
           Object,
           (__int64 (__fastcall *)(__int64, __int64))PspSetJobIoAttributionJobPreCallback,
           0LL,
           (__int64 (__fastcall *)(_QWORD *, __int64))PspSetJobIoAttributionProcessCallback,
           (__int64)v4,
           5);
}
