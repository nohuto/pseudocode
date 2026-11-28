/*
 * XREFs of GetThreadEnabledXStateFeatures @ 0x180133240
 * Callers:
 *     <none>
 * Callees:
 *     GetEnabledXStateFeatures @ 0x1800817C0 (GetEnabledXStateFeatures.c)
 */

DWORD64 GetThreadEnabledXStateFeatures(void)
{
  struct _TEB *v0; // rbx

  v0 = NtCurrentTeb();
  return ~v0->ExtendedFeatureDisableMask & GetEnabledXStateFeatures();
}
