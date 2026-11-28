/*
 * XREFs of GetThreadEnabledXStateFeatures @ 0x18012BB30
 * Callers:
 *     <none>
 * Callees:
 *     GetEnabledXStateFeatures @ 0x1800816B0 (GetEnabledXStateFeatures.c)
 */

DWORD64 GetThreadEnabledXStateFeatures(void)
{
  struct _TEB *v0; // rbx

  v0 = NtCurrentTeb();
  return ~v0->ExtendedFeatureDisableMask & GetEnabledXStateFeatures();
}
