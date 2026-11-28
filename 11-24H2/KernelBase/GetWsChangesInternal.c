/*
 * XREFs of GetWsChangesInternal @ 0x18013BF64
 * Callers:
 *     K32GetWsChanges @ 0x18013C170 (K32GetWsChanges.c)
 *     K32GetWsChangesEx @ 0x18013C1A0 (K32GetWsChangesEx.c)
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 */

__int64 __fastcall GetWsChangesInternal(void *a1, PROCESSINFOCLASS a2, void *a3, ULONG a4, PULONG ReturnLength)
{
  int InformationProcess; // eax
  ULONG v7; // eax

  InformationProcess = NtQueryInformationProcess(a1, a2, a3, a4, ReturnLength);
  if ( InformationProcess >= 0 )
    return 1LL;
  v7 = RtlNtStatusToDosError(InformationProcess);
  SetLastError_0(v7);
  return 0LL;
}
