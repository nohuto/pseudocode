/*
 * XREFs of BasepTpIoCallback @ 0x1800DF3A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall BasepTpIoCallback(PTP_CALLBACK_INSTANCE a1, _QWORD *a2, PVOID a3, PIO_STATUS_BLOCK a4, PTP_IO a5)
{
  ULONG v9; // eax

  if ( a4->Status < 0 )
    v9 = RtlNtStatusToDosError(a4->Status);
  else
    v9 = 0;
  ((void (__fastcall *)(PTP_CALLBACK_INSTANCE, _QWORD, PVOID, _QWORD, ULONG_PTR, PTP_IO))*a2)(
    a1,
    a2[3],
    a3,
    v9,
    a4->Information,
    a5);
}
