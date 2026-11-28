/*
 * XREFs of ?QueryInterface@CAppointmentHostedWindowActivationInfo@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C0B40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CAppointmentHostedWindowActivationInfo::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CAppointmentHostedWindowActivationInfo::QueryInterface(
           (CAppointmentHostedWindowActivationInfo *)(a1 - 16),
           a2,
           a3);
}
