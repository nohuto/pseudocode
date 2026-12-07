/*
 * XREFs of DCompositionNotifyCompositionTokenPresent
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyPresent@CSynchronizationManager@DirectComposition@@SAX_K_N@Z
 */

void __fastcall DCompositionNotifyCompositionTokenPresent(__int64 a1, int a2)
{
  DirectComposition::CSynchronizationManager::NotifyPresent(a1, a2 != 0);
}
