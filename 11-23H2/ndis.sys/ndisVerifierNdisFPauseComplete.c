/*
 * XREFs of ?ndisVerifierNdisFPauseComplete@@YAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 */

void __fastcall ndisVerifierNdisFPauseComplete(_QWORD *a1)
{
  (*((void (__fastcall **)(_QWORD *, _QWORD, void (__stdcall *)(NDIS_HANDLE)))ndisVerifierNdisDispatch + 19))(
    a1,
    a1[97],
    NdisFPauseComplete);
}
