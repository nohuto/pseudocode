/*
 * XREFs of Feature_CreateProcessSegmentHeapEnablement__private_IsEnabledDeviceUsageNoInline @ 0x18018B874
 * Callers:
 *     BasepConvertWin32AttributeList @ 0x1800CBFDC (BasepConvertWin32AttributeList.c)
 *     UpdateProcThreadAttribute @ 0x18011DD20 (UpdateProcThreadAttribute.c)
 * Callees:
 *     <none>
 */

__int64 Feature_CreateProcessSegmentHeapEnablement__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_CreateProcessSegmentHeapEnablement__private_featureState & 0x10) != 0 )
    return Feature_CreateProcessSegmentHeapEnablement__private_featureState & 1;
  else
    return Feature_CreateProcessSegmentHeapEnablement__private_IsEnabledFallback(
             (unsigned int)Feature_CreateProcessSegmentHeapEnablement__private_featureState,
             3LL);
}
