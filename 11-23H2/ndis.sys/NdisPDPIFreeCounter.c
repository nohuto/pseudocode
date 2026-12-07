/*
 * XREFs of ?NdisPDPIFreeCounter@@YAXPEAUNDIS_PD_COUNTER_HANDLE__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??_GNDIS_PD_COUNTER@@QEAAPEAXI@Z
 *     ?ndisCleanupPDCounter@@YAXPEAUNDIS_PD_COUNTER@@@Z
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_q
 */

void __fastcall NdisPDPIFreeCounter(struct NDIS_PD_COUNTER_HANDLE__ *a1)
{
  __int64 v1; // rdi
  __int64 v3; // rsi

  v1 = *((_QWORD *)a1 + 4);
  v3 = *((_QWORD *)a1 + 6);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Du,
      0x2Cu,
      (LPGUID)&WPP_8a0939a2660a33c5680df34f1733eef3_Traceguids,
      a1);
  }
  ndisCleanupPDCounter((struct NDIS_PD_COUNTER ***)a1);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)(v1 + 80) + 48LL))(v3);
  NDIS_PD_COUNTER::`scalar deleting destructor'((UNICODE_STRING *)a1);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Du,
      0x2Du,
      (LPGUID)&WPP_8a0939a2660a33c5680df34f1733eef3_Traceguids,
      a1);
  }
}
