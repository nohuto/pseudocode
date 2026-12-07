/*
 * XREFs of PortFreeDriverParameters
 * Callers:
 *     RaidDeleteAdapter
 * Callees:
 *     <none>
 */

void __fastcall PortFreeDriverParameters(void *a1)
{
  ExFreePoolWithTag(a1, 0);
}
