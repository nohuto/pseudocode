/*
 * XREFs of Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline @ 0x18018B8B8
 * Callers:
 *     CreateProcessInternalW @ 0x18006B760 (CreateProcessInternalW.c)
 *     BasepConvertWin32AttributeList @ 0x1800CBFDC (BasepConvertWin32AttributeList.c)
 *     BasepCreateTokenFromLowboxToken @ 0x18011D918 (BasepCreateTokenFromLowboxToken.c)
 *     CreateAppContainerToken @ 0x18011DBE0 (CreateAppContainerToken.c)
 *     UpdateProcThreadAttribute @ 0x18011DD20 (UpdateProcThreadAttribute.c)
 * Callees:
 *     <none>
 */

__int64 Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_DecoupleAppContainerAndIntegrityLevel__private_featureState & 0x10) != 0 )
    return Feature_DecoupleAppContainerAndIntegrityLevel__private_featureState & 1;
  else
    return Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledFallback(
             (unsigned int)Feature_DecoupleAppContainerAndIntegrityLevel__private_featureState,
             3LL);
}
