/*
 * XREFs of IsComCtl32Present
 * Callers:
 *     ??0BannerContainer@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ
 *     ??0CDetailsContainer@@QEAA@XZ
 *     ??0CheckboxContentElement@@QEAA@XZ
 *     ??0CheckboxElement@@QEAA@XZ
 *     ??0COperationStatusService@@AEAA@XZ
 *     ??0CStatusBarModuleInner@@QEAA@XZ
 *     ??0IndividualConflictsDialogHWNDElement@@QEAA@XZ
 * Callees:
 *     ApiSetQueryApiSetPresence_0
 */

BOOLEAN IsComCtl32Present()
{
  BOOLEAN result; // al
  BOOLEAN Present; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180825840 == 1 )
  {
    return 1;
  }
  if ( dword_180825840 == 2 )
  {
    return 0;
  }
  Present = 0;
  if ( ApiSetQueryApiSetPresence_0(&stru_1806D2AB0, &Present) < 0 )
  {
    return 0;
  }
  result = Present;
  dword_180825840 = 2 - (Present != 0);
  return result;
}
