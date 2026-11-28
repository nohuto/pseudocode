/*
 * XREFs of GetEnabledXStateFeatures @ 0x1800817C0
 * Callers:
 *     EnableProcessOptionalXStateFeatures @ 0x1801331C0 (EnableProcessOptionalXStateFeatures.c)
 *     GetThreadEnabledXStateFeatures @ 0x180133240 (GetThreadEnabledXStateFeatures.c)
 * Callees:
 *     <none>
 */

DWORD64 __stdcall GetEnabledXStateFeatures()
{
  DWORD64 EnabledExtendedFeatures; // rax
  DWORD64 v1; // rcx

  EnabledExtendedFeatures = RtlGetEnabledExtendedFeatures(0xFFFFFFFFFFFFFFFFuLL);
  v1 = 3LL;
  if ( EnabledExtendedFeatures )
    return EnabledExtendedFeatures;
  return v1;
}
