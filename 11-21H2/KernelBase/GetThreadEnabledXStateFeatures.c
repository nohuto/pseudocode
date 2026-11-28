/*
 * XREFs of GetThreadEnabledXStateFeatures @ 0x1800FD4E0
 * Callers:
 *     <none>
 * Callees:
 *     GetEnabledXStateFeatures @ 0x18007F5F0 (GetEnabledXStateFeatures.c)
 */

DWORD64 GetThreadEnabledXStateFeatures(void)
{
  struct _TEB *v0; // rbx

  v0 = NtCurrentTeb();
  return ~v0->ExtendedFeatureDisableMask & GetEnabledXStateFeatures();
}
