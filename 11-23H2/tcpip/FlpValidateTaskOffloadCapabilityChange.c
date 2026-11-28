/*
 * XREFs of FlpValidateTaskOffloadCapabilityChange @ 0x1C00E19CA
 * Callers:
 *     FlStatus @ 0x1C009D110 (FlStatus.c)
 * Callees:
 *     <none>
 */

bool __fastcall FlpValidateTaskOffloadCapabilityChange(_BYTE *a1)
{
  return a1[1] && *a1 == 0xA7;
}
