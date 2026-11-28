/*
 * XREFs of LogStagedFeatureUsage @ 0x180062710
 * Callers:
 *     wil_StagingConfig_LogStagedFeatureUsage @ 0x1800B64E0 (wil_StagingConfig_LogStagedFeatureUsage.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall LogStagedFeatureUsage(__int64 a1, unsigned int a2, char a3)
{
  __int64 v3; // r9
  void *v4; // rdx
  __int64 result; // rax

  switch ( a3 )
  {
    case 0:
      if ( (Microsoft_Windows_FeatureConfigurationEnableBits & 8) == 0 )
        return result;
      v3 = a2;
      v4 = &AlwaysDisabledFeatureUsage;
      return McTemplateU0qq_EtwEventWriteTransfer(a1, v4, (unsigned int)a1, v3);
    case 1:
      if ( (Microsoft_Windows_FeatureConfigurationEnableBits & 0x10) == 0 )
        return result;
      v3 = a2;
      v4 = &DisabledByDefaultFeatureUsage;
      return McTemplateU0qq_EtwEventWriteTransfer(a1, v4, (unsigned int)a1, v3);
    case 2:
      if ( (Microsoft_Windows_FeatureConfigurationEnableBits & 0x20) == 0 )
        return result;
      v3 = a2;
      v4 = &EnabledByDefaultFeatureUsage;
      return McTemplateU0qq_EtwEventWriteTransfer(a1, v4, (unsigned int)a1, v3);
  }
  if ( a3 == 3 && (Microsoft_Windows_FeatureConfigurationEnableBits & 0x40) != 0 )
  {
    v3 = a2;
    v4 = &AlwaysEnabledFeatureUsage;
    return McTemplateU0qq_EtwEventWriteTransfer(a1, v4, (unsigned int)a1, v3);
  }
  return result;
}
