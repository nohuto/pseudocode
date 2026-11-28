/*
 * XREFs of WfpAlepPeerInformationAllocateWithQuota2 @ 0x1C00C0670
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpAlepPeerInformationAllocateWithQuota2(__int64 a1, __int64 a2, __int64 a3)
{
  return ExAllocatePool2(a1 | 1, a2, a3);
}
