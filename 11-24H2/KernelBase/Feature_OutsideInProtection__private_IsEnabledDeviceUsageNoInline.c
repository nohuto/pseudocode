/*
 * XREFs of Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline @ 0x18018B940
 * Callers:
 *     CreateProcessInternalW @ 0x18006B760 (CreateProcessInternalW.c)
 *     BasepConvertWin32AttributeList @ 0x1800CBFDC (BasepConvertWin32AttributeList.c)
 *     UpdateProcThreadAttribute @ 0x18011DD20 (UpdateProcThreadAttribute.c)
 * Callees:
 *     <none>
 */

__int64 Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_OutsideInProtection__private_featureState & 0x10) != 0 )
    return Feature_OutsideInProtection__private_featureState & 1;
  else
    return Feature_OutsideInProtection__private_IsEnabledFallback(
             (unsigned int)Feature_OutsideInProtection__private_featureState,
             3LL);
}
