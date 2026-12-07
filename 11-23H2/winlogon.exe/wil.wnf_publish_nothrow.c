/*
 * XREFs of ?wnf_publish_nothrow@wil@@YAJAEBU_WNF_STATE_NAME@@@Z
 * Callers:
 *     ?HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall wil::wnf_publish_nothrow(wil *this, const struct _WNF_STATE_NAME *a2)
{
  return RtlPublishWnfStateData(WNF_SHEL_B2C_ACCESS_PHYSICAL_DEVICE, 0LL, 0LL, 0, 0LL) | 0x10000000;
}
