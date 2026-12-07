/*
 * XREFs of ?QueryInterface@CAppointmentHostedWindowActivationInfo@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CAppointmentHostedWindowActivationInfo@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CAppointmentHostedWindowActivationInfo::QueryInterface(__int64 a1, struct _GUID *a2, void **a3)
{
  return CAppointmentHostedWindowActivationInfo::QueryInterface(
           (CAppointmentHostedWindowActivationInfo *)(a1 - 8),
           a2,
           a3);
}
