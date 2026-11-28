/*
 * XREFs of McTemplateK0_EtwWriteTransfer @ 0x1C016934C
 * Callers:
 *     EQoSpCheckMinBwPolicyMixtureConflict @ 0x1C0167270 (EQoSpCheckMinBwPolicyMixtureConflict.c)
 *     EQoSCheckNLAUsageOverride @ 0x1C023DF84 (EQoSCheckNLAUsageOverride.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C008E7D8 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0_EtwWriteTransfer(__int64 a1, const EVENT_DESCRIPTOR *a2)
{
  _BYTE v3[16]; // [rsp+30h] [rbp-28h] BYREF

  return McGenEventWrite_EtwWriteTransfer(EQOS_EVENT_PROVIDER_Context, a2, 0LL, 1u, (PEVENT_DATA_DESCRIPTOR)v3);
}
