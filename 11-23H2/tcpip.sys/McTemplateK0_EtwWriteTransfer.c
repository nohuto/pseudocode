/*
 * XREFs of McTemplateK0_EtwWriteTransfer
 * Callers:
 *     EQoSCheckNLAUsageOverride
 *     EQoSpCheckMinBwPolicyMixtureConflict
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EtwWriteTransfer
 */

NTSTATUS __fastcall McTemplateK0_EtwWriteTransfer(__int64 a1, const EVENT_DESCRIPTOR *a2)
{
  _EVENT_DATA_DESCRIPTOR v3; // [rsp+30h] [rbp-28h] BYREF

  return McGenEventWrite_EtwWriteTransfer(EQOS_EVENT_PROVIDER_Context, a2, 0LL, 1u, &v3);
}
