/*
 * XREFs of IsNormalizedString @ 0x1800FF020
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall IsNormalizedString(NORM_FORM NormForm, LPCWSTR lpString, int cwLength)
{
  BOOL v3; // ebx
  int v4; // eax
  ULONG v6; // eax
  BOOLEAN Normalized; // [rsp+48h] [rbp+20h] BYREF

  v3 = 0;
  Normalized = 0;
  v4 = RtlIsNormalizedString(NormForm, lpString, cwLength, &Normalized);
  if ( v4 < 0 )
  {
    v6 = RtlNtStatusToDosError(v4);
    RtlSetLastWin32Error(v6);
    if ( NtCurrentTeb()->LastErrorValue == 2 )
      RtlSetLastWin32Error(0x57u);
    return 0;
  }
  else
  {
    LOBYTE(v3) = Normalized == 1;
    return v3;
  }
}
