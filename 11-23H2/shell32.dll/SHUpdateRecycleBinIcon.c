/*
 * XREFs of SHUpdateRecycleBinIcon
 * Callers:
 *     ?_OnFinalInitialize@CDesktopBrowser@@IEAAX_J@Z
 *     ?_SaveIconState@CBackPropSheetPage@@IEAAJW4tagPropPageOnApply@@@Z
 * Callees:
 *     <none>
 */

__int64 SHUpdateRecycleBinIcon()
{
  __int64 v1; // [rsp+30h] [rbp-18h]

  LODWORD(v1) = 16;
  return SHQueueUserWorkItem((__int64)_UpdateRecycleBinIconThread, 0LL, 0LL, 0LL, 0LL, 0LL, v1);
}
