/*
 * XREFs of IsNotifyGameModeExtensionRecipientsPresentPresent
 * Callers:
 *     ?RmpCpuSetManagerApplyWorkloadAllowedMasks@@YAXPEAU_RM_CPU_SET_MANAGER@@@Z
 *     ?RmpCpuSetManagerResetValidMask@@YAJPEAU_RM_CPU_SET_MANAGER@@@Z
 *     ?RmpGameModeNotifyExtensionRecipientsPresent@@YAXPEAU_RM_GAME_MODE_CONTEXT@@E@Z
 *     ?RmpSystemNotifyGameModeExtensionStateChange@@YAXPEAXE@Z
 *     ?RmpSystemQueryPackagePartitions@@YAJPEBGPEAPEAX1PEAK@Z
 *     ?RmpSystemSetSystemAllowedCpuSets@@YAJPEA_K@Z
 *     PsmInitializeServiceExtension4
 * Callees:
 *     ApiSetQueryApiSetPresence_0
 */

BOOLEAN IsNotifyGameModeExtensionRecipientsPresentPresent()
{
  BOOLEAN result; // al
  BOOLEAN Present; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1800DBEF0 == 1 )
  {
    return 1;
  }
  if ( dword_1800DBEF0 == 2 )
  {
    return 0;
  }
  Present = 0;
  if ( ApiSetQueryApiSetPresence_0(&stru_1800A2348, &Present) < 0 )
  {
    return 0;
  }
  result = Present;
  dword_1800DBEF0 = 2 - (Present != 0);
  return result;
}
