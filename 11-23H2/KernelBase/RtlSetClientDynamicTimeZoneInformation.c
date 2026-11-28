/*
 * XREFs of RtlSetClientDynamicTimeZoneInformation @ 0x18006784C
 * Callers:
 *     SetClientDynamicTimeZoneInformation @ 0x180067800 (SetClientDynamicTimeZoneInformation.c)
 *     SetClientTimeZoneInformation @ 0x180174B10 (SetClientTimeZoneInformation.c)
 *     SetDynamicTimeZoneInformation @ 0x180174C70 (SetDynamicTimeZoneInformation.c)
 * Callees:
 *     CalcClientTimeZoneIdAndBias @ 0x18006788C (CalcClientTimeZoneIdAndBias.c)
 *     CsrBasepSetClientTimeZoneInformation @ 0x18006796C (CsrBasepSetClientTimeZoneInformation.c)
 */

__int64 __fastcall RtlSetClientDynamicTimeZoneInformation(PVOID MessageBuffer)
{
  NTSTATUS v2; // eax
  ULONG v4; // eax
  _BYTE v5[24]; // [rsp+20h] [rbp-18h] BYREF

  CalcClientTimeZoneIdAndBias(MessageBuffer, v5);
  v2 = CsrBasepSetClientTimeZoneInformation(MessageBuffer);
  if ( v2 >= 0 )
    return 1LL;
  v4 = RtlNtStatusToDosError(v2);
  RtlSetLastWin32Error(v4);
  return 0LL;
}
