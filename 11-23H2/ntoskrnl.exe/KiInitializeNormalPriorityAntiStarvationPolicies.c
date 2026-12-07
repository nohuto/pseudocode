/*
 * XREFs of KiInitializeNormalPriorityAntiStarvationPolicies
 * Callers:
 *     KeInitSystem
 * Callees:
 *     RtlInitUnicodeString
 *     RtlQueryImageFileKeyOption
 *     ZwClose
 *     ZwOpenKey
 */

int KiInitializeNormalPriorityAntiStarvationPolicies()
{
  int result; // eax
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  HANDLE KeyHandle; // [rsp+80h] [rbp+10h] BYREF

  KeyHandle = 0LL;
  *(&ObjectAttributes.Attributes + 1) = 0;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(
    &DestinationString,
    L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Control\\Session Manager\\kernel");
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = ZwOpenKey(&KeyHandle, KEY_QUERY_VALUE, &ObjectAttributes);
  if ( result >= 0 )
  {
    if ( RtlQueryImageFileKeyOption(
           KeyHandle,
           L"ScanLatencyTicks",
           4,
           (ULONG *)&KiNormalPriorityBoostScanLatencyTicks,
           4u,
           0LL) >= 0 )
    {
      if ( (unsigned int)KiNormalPriorityBoostScanLatencyTicks >= 7 )
      {
        if ( (unsigned int)KiNormalPriorityBoostScanLatencyTicks > 0x46 )
        {
          KiNormalPriorityBoostScanLatencyTicks = 70;
        }
      }
      else
      {
        KiNormalPriorityBoostScanLatencyTicks = 7;
      }
    }
    if ( RtlQueryImageFileKeyOption(
           KeyHandle,
           L"ReadyTimeTicks",
           4,
           (ULONG *)&KiNormalPriorityBoostReadyTimeTicks,
           4u,
           0LL) >= 0 )
    {
      if ( (unsigned int)KiNormalPriorityBoostReadyTimeTicks >= 6 )
      {
        if ( (unsigned int)KiNormalPriorityBoostReadyTimeTicks > 0x46 )
        {
          KiNormalPriorityBoostReadyTimeTicks = 70;
        }
      }
      else
      {
        KiNormalPriorityBoostReadyTimeTicks = 6;
      }
    }
    if ( RtlQueryImageFileKeyOption(
           KeyHandle,
           L"ThreadReadyCount",
           4,
           (ULONG *)&KiNormalPriorityBoostMaximumThreadReadyCount,
           4u,
           0LL) >= 0 )
    {
      if ( KiNormalPriorityBoostMaximumThreadReadyCount )
      {
        if ( (unsigned int)KiNormalPriorityBoostMaximumThreadReadyCount > 0xA )
        {
          KiNormalPriorityBoostMaximumThreadReadyCount = 10;
        }
      }
      else
      {
        KiNormalPriorityBoostMaximumThreadReadyCount = 1;
      }
    }
    result = RtlQueryImageFileKeyOption(
               KeyHandle,
               L"BoostingPeriodMultiplier",
               4,
               (ULONG *)&KiNormalPriorityBoostingPeriodMultiplier,
               4u,
               0LL);
    if ( result >= 0 )
    {
      result = KiNormalPriorityBoostingPeriodMultiplier;
      if ( KiNormalPriorityBoostingPeriodMultiplier )
      {
        if ( (unsigned int)KiNormalPriorityBoostingPeriodMultiplier > 0x14 )
        {
          KiNormalPriorityBoostingPeriodMultiplier = 20;
        }
      }
      else
      {
        KiNormalPriorityBoostingPeriodMultiplier = 1;
      }
    }
    if ( KeyHandle )
    {
      return ZwClose(KeyHandle);
    }
  }
  return result;
}
