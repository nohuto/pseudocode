/*
 * XREFs of WfpAleIsV6Condition @ 0x1C0169EA8
 * Callers:
 *     WfpAleDoesEndpointMatchEnumTemplate @ 0x1C0169828 (WfpAleDoesEndpointMatchEnumTemplate.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall WfpAleIsV6Condition(_DWORD *a1)
{
  return *a1 == 11 || *a1 == 257;
}
