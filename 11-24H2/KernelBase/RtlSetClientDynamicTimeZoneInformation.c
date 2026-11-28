/*
 * XREFs of RtlSetClientDynamicTimeZoneInformation @ 0x1800A0F78
 * Callers:
 *     SetClientDynamicTimeZoneInformation @ 0x1800A0F10 (SetClientDynamicTimeZoneInformation.c)
 *     SetClientTimeZoneInformation @ 0x18018D8D0 (SetClientTimeZoneInformation.c)
 *     SetDynamicTimeZoneInformation @ 0x18018DA50 (SetDynamicTimeZoneInformation.c)
 * Callees:
 *     CsrBasepSetClientTimeZoneInformation @ 0x1800A0FDC (CsrBasepSetClientTimeZoneInformation.c)
 *     CalcClientTimeZoneIdAndBias @ 0x1800A10E8 (CalcClientTimeZoneIdAndBias.c)
 */

__int64 __fastcall RtlSetClientDynamicTimeZoneInformation(PVOID MessageBuffer)
{
  NTSTATUS v2; // eax
  ULONG v4; // eax
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF
  int v6; // [rsp+28h] [rbp-10h]

  v5 = 0LL;
  v6 = 0;
  CalcClientTimeZoneIdAndBias(MessageBuffer, &v5);
  v2 = CsrBasepSetClientTimeZoneInformation(MessageBuffer);
  if ( v2 >= 0 )
    return 1LL;
  v4 = RtlNtStatusToDosError(v2);
  RtlSetLastWin32Error(v4);
  return 0LL;
}
