/*
 * XREFs of FeatureServicing_40851744_EnableKey @ 0x1800BB018
 * Callers:
 *     BaseCopyStream @ 0x18001E5FC (BaseCopyStream.c)
 *     BasepCopyFileExW @ 0x180063440 (BasepCopyFileExW.c)
 *     BasepOpenRestartableFile @ 0x1800F95D8 (BasepOpenRestartableFile.c)
 *     BasepWriteRestartState @ 0x1800FA184 (BasepWriteRestartState.c)
 * Callees:
 *     Feature_Servicing_CopyFileImprovement__private_IsEnabled @ 0x1800BB04C (Feature_Servicing_CopyFileImprovement__private_IsEnabled.c)
 */

char FeatureServicing_40851744_EnableKey()
{
  int IsEnabled; // eax
  char v1; // cl

  IsEnabled = Feature_Servicing_CopyFileImprovement__private_IsEnabled();
  v1 = 0;
  if ( IsEnabled )
  {
    EnableFeatureServicing_40851744 = 1;
    return 1;
  }
  else
  {
    EnableFeatureServicing_40851744 = 0;
  }
  return v1;
}
