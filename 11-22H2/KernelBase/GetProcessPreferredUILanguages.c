/*
 * XREFs of GetProcessPreferredUILanguages @ 0x1800AF880
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall GetProcessPreferredUILanguages(
        DWORD dwFlags,
        PULONG pulNumLanguages,
        PZZWSTR pwszLanguagesBuffer,
        PULONG pcchLanguagesBuffer)
{
  int ProcessPreferredUILanguages; // eax
  ULONG v6; // eax

  ProcessPreferredUILanguages = RtlGetProcessPreferredUILanguages(
                                  dwFlags,
                                  pulNumLanguages,
                                  pwszLanguagesBuffer,
                                  pcchLanguagesBuffer);
  if ( ProcessPreferredUILanguages >= 0 )
    return 1;
  v6 = RtlNtStatusToDosError(ProcessPreferredUILanguages);
  RtlSetLastWin32Error(v6);
  return 0;
}
