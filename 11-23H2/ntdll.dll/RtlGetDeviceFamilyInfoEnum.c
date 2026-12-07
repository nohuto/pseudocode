/*
 * XREFs of RtlGetDeviceFamilyInfoEnum
 * Callers:
 *     <none>
 * Callees:
 *     RtlpGetDeviceFamilyInfoEnum
 */

// attributes: thunk
void RtlGetDeviceFamilyInfoEnum(ULONGLONG *pullUAPInfo, DWORD *pulDeviceFamily, DWORD *pulDeviceForm)
{
  RtlpGetDeviceFamilyInfoEnum(pullUAPInfo, pulDeviceFamily, pulDeviceForm);
}
