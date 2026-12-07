/*
 * XREFs of FlpValidateTaskOffloadCapabilityChange
 * Callers:
 *     FlStatus
 * Callees:
 *     <none>
 */

bool __fastcall FlpValidateTaskOffloadCapabilityChange(_BYTE *a1)
{
  return a1[1] && *a1 == 0xA7;
}
