/*
 * XREFs of CrmPolicyTableEntryGet
 * Callers:
 *     CrmActivityStart
 *     CrmLogActivityUpdate
 * Callees:
 *     Feature_ActivityCoordinatorCpuFanNoisePolicy__private_IsEnabledDeviceUsageNoInline
 */

char *__fastcall CrmPolicyTableEntryGet(int a1)
{
  char *v1; // rbx
  void *v3; // rax
  int Key; // [rsp+40h] [rbp+8h] BYREF

  Key = a1;
  v1 = (char *)&CrmPolicyTable + 728 * a1;
  if ( (unsigned int)Feature_ActivityCoordinatorCpuFanNoisePolicy__private_IsEnabledDeviceUsageNoInline() && Key == 70 )
  {
    return (char *)&CrmPolicyDelayedFanNoisePolicyOverride;
  }
  v3 = bsearch(&Key, &CrmPolicyTableIndexerExperimentOverride, 6uLL, 0x2D8uLL, CrmPolicyTableCompare);
  if ( v3 )
  {
    return (char *)v3;
  }
  return v1;
}
