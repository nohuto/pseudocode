/*
 * XREFs of Feature_FsctlProcessMitigation__private_IsEnabledNoReporting @ 0x1800EABD8
 * Callers:
 *     CreateProcessInternalW @ 0x1800450D0 (CreateProcessInternalW.c)
 *     BasepConvertWin32AttributeList @ 0x180070B0C (BasepConvertWin32AttributeList.c)
 *     BasepConvertMitigationPolicyFlags @ 0x1800715A8 (BasepConvertMitigationPolicyFlags.c)
 * Callees:
 *     <none>
 */

__int64 Feature_FsctlProcessMitigation__private_IsEnabledNoReporting()
{
  __int64 v1; // [rsp+8h] [rbp+8h]

  LODWORD(v1) = Feature_FsctlProcessMitigation__private_featureState;
  if ( (Feature_FsctlProcessMitigation__private_featureState & 2) != 0 )
    return Feature_FsctlProcessMitigation__private_featureState & 1;
  else
    return Feature_FsctlProcessMitigation__private_IsEnabledFallback(v1, 0);
}
