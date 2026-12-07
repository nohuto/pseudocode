/*
 * XREFs of TelIsProcessorModeAllowed
 * Callers:
 *     TelIsOsInProcessorMode
 * Callees:
 *     <none>
 */

_BOOL8 TelIsProcessorModeAllowed()
{
  int v1; // [rsp+40h] [rbp+8h] BYREF
  ULONG v2; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0;
  v2 = 4;
  NtQueryLicenseValue(&stru_180009000, 0LL, &v1, 4u, &v2);
  return v1 == 1;
}
