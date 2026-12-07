/*
 * XREFs of BgkpDisableConsole
 * Callers:
 *     BgkDestroy
 * Callees:
 *     ExRundownCompleted
 *     ExWaitForRundownProtectionRelease
 */

void BgkpDisableConsole()
{
  ExWaitForRundownProtectionRelease(&stru_140C0BD48);
  ExRundownCompleted(&stru_140C0BD48);
}
