/*
 * XREFs of PopFreeWakeInfo
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 *     PopUnlinkWakeSources
 */

void __fastcall PopFreeWakeInfo(PVOID P)
{
  PopUnlinkWakeSources((__int64)P);
  ExFreePoolWithTag(P, ' meM');
}
