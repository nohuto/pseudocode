/*
 * XREFs of BasepTpIoCallback @ 0x180062770
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800EBF10 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall BasepTpIoCallback(PTP_CALLBACK_INSTANCE a1, _QWORD *a2, PVOID a3, PIO_STATUS_BLOCK a4, PTP_IO a5)
{
  ULONG v5; // eax

  v5 = 0;
  if ( a4->Status < 0 )
    v5 = RtlNtStatusToDosError(a4->Status);
  ((void (__fastcall *)(PTP_CALLBACK_INSTANCE, _QWORD, PVOID, _QWORD, ULONG_PTR, PTP_IO))*a2)(
    a1,
    a2[3],
    a3,
    v5,
    a4->Information,
    a5);
}
