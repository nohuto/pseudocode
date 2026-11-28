/*
 * XREFs of SHUpdateRecycleBinIcon @ 0x1800E10A0
 * Callers:
 *     ?_OnFinalInitialize@CDesktopBrowser@@IEAAX_J@Z @ 0x1800E1004 (-_OnFinalInitialize@CDesktopBrowser@@IEAAX_J@Z.c)
 *     ?_SaveIconState@CBackPropSheetPage@@IEAAJW4tagPropPageOnApply@@@Z @ 0x18061A0FC (-_SaveIconState@CBackPropSheetPage@@IEAAJW4tagPropPageOnApply@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 SHUpdateRecycleBinIcon()
{
  return SHQueueUserWorkItem(_UpdateRecycleBinIconThread, 0LL, 0LL, 0LL, 0LL, 0LL, 16);
}
