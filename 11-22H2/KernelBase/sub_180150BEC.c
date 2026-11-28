/*
 * XREFs of sub_180150BEC @ 0x180150BEC
 * Callers:
 *     K32GetWsChanges @ 0x180150C40 (K32GetWsChanges.c)
 *     K32GetWsChangesEx @ 0x180150C70 (K32GetWsChangesEx.c)
 * Callees:
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 */

__int64 __fastcall sub_180150BEC(void *a1, PROCESSINFOCLASS a2, void *a3, ULONG a4, PULONG ReturnLength)
{
  int InformationProcess; // eax
  ULONG v7; // eax

  InformationProcess = NtQueryInformationProcess(a1, a2, a3, a4, ReturnLength);
  if ( InformationProcess >= 0 )
    return 1LL;
  v7 = RtlNtStatusToDosError(InformationProcess);
  RtlSetLastWin32Error(v7);
  return 0LL;
}
